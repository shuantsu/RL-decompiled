/* sub_141574610 @ 0x141574610
 * 107 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574625 sub_141621d70
 *   0x141574638 class_142027670::class_142027670 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a188 g_14202a188 stored
 * interface:
 *   signature: i64@rax sub_141574610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14202a188; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

// 0x141574610 sub_141574610 (107 bytes)
// likely: the result (heuristic)
void *sub_141574610(struct s_1416134c0_1 *a1, void *a2)
{
    struct class_14202a188 *v1;

    v1 = (struct class_14202a188 *)sub_141621d70(a1);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    class_142027670__ctor_2((struct class_142027670 *)v1, a1);
    v1->f0x40_8 = 0;
    v1->vt = (void *)&g_14202a188;
    *(ptr_u *)a2 = v1;
    return a2;
}
