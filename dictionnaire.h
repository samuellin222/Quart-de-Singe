/** @file dictionnaire.h
*  @brief Dictionnaire de mots chargé en mémoire et recherche d'un mot.
 */
#pragma once

/**
 * @brief Représente un dictionnaire de mots (en majuscules, triés par ordre alphabétique).
 */
typedef struct {
    char** mots;  ///< Tableau (alloué dynamiquement) des mots, dans l'ordre du fichier.
    int nb_mots;  ///< Nombre de mots stockés dans le tableau.
} Dictionnaire;

/**
 * @brief Charge en mémoire les mots d'un fichier texte. Seuls les mots d'au moins
 * MIN_LONGUEUR_MOT lettres sont conservés.
 * @param[out] d Le dictionnaire à remplir.
 * @param[in] fichier Le nom du fichier (un mot par ligne, en majuscules,
 * trié par ordre alphabétique).
 * @return 1 si le chargement a réussi, 0 sinon (fichier introuvable ou mémoire insuffisante).
 *         En cas d'échec, le dictionnaire ne doit pas être utilisé.
 * @post De la mémoire est allouée dynamiquement : elle doit être libérée par
 *       libererDictionnaire.
 */
int chargerDictionnaire(Dictionnaire* d, const char* fichier);

/**
 * @brief Libère la mémoire occupée par un dictionnaire.
 * @param[in,out] d Le dictionnaire.
 * @post Le dictionnaire est vide et ne doit plus être employé sans être rechargé.
 */
void libererDictionnaire(Dictionnaire* d);

/**
 * @brief Indique si un mot appartient au dictionnaire (recherche dichotomique).
 * @param[in] d Le dictionnaire.
 * @param[in] mot Le mot recherché, en majuscules.
 * @return 1 si le mot existe, 0 sinon.
 * @pre Le dictionnaire a été chargé et ses mots sont triés par ordre alphabétique.
 */
int existeDictionnaire(const Dictionnaire* d, const char* mot);

/**
 * @brief Indique si un mot appartient au dictionnaire (recherche séquentielle).
 * Cette version sert de référence pour comparer les performances.
 * @param[in] d Le dictionnaire.
 * @param[in] mot Le mot recherché, en majuscules.
 * @return 1 si le mot existe, 0 sinon.
 * @pre Le dictionnaire a été chargé.
 */
int existeSequentiel(const Dictionnaire* d, const char* mot);

/** @brief Renvoie l'indice du premier mot commençant par un préfixe donné.
 *  @param[in] d Le dictionnaire.
 *  @param[in] prefixe Le préfixe recherché.
 *  @return L'indice du premier mot correspondant, ou -1 si aucun mot ne commence par ce préfixe.
 *  @pre Le dictionnaire a été chargé et ses mots sont triés par ordre alphabétique.
 */
int indexDépartPrefixe(const Dictionnaire* d, const char* prefixe);

/**
 * @brief Renvoie le nombre de mots commençant par un préfixe donné.
 * @param[in] d Le dictionnaire.
 * @param[in] prefixe Le préfixe recherché.
 * @param[in] indexDepart L'indice de départ pour la recherche.
 * @param[out] resultats Un tableau pour stocker les mots trouvés (vide au départ).
 * @return Le nombre de mots trouvés.
 * @pre Le dictionnaire a été chargé et ses mots sont triés par ordre alphabétique.
 */
int nbMotsPrefixe(const Dictionnaire* d, const char* prefixe, int indexDepart, const char** resultats);

/**
 * @brief Récupere la taille de dictionnaire, qui est le nombre de mots dans un dictionnaire.
 * @param[in] d Le dictionnaire.
 * @return La taille.
 * @pre d doit être un pointeur valide.
 */
int taille(const Dictionnaire *d);
/**
 * @brief Récupère un pointeur constant vers un mot du dictionnaire.
 *
 * @param[in] d Le dictionnaire.
 * @param[in] indice L'indice du mot à récupérer.
 *
 * @return Un pointeur constant vers le mot correspondant,
 *         ou NULL si l'indice est invalide.
 *
 * @pre d doit être un pointeur valide.
 * @pre indice doit être compris entre 0 et taille(d) - 1.
 */
const char* obtenir(const Dictionnaire *d, int indice);
