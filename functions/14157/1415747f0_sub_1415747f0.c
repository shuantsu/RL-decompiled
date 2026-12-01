/* sub_1415747f0 @ 0x1415747f0
 * 128 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574808 sub_141621d70
 *   0x14157481b class_142027670::class_142027670 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_1415747f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x1415747f0 sub_1415747f0 (128 bytes)
// likely: the result (heuristic)
void *sub_1415747f0(void *a1, struct s_1416134c0_1 *a2)
{
    struct class_142029dc8 *v1;

    v1 = (struct class_142029dc8 *)sub_141621d70(a2);
    if (v1 == NULL) {
        *(ptr_u *)a1 = v1;
        return a1;
    }
    class_142027670__ctor_2((struct class_142027670 *)v1, a2);
    *(ptr_u *)a1 = v1;
    v1->vt = (void *)&g_142029dc8;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    return a1;
}
