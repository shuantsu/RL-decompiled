/* sub_14152d9f0 @ 0x14152d9f0
 * 114 bytes, 10 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152da06 sub_14135f690
 *   0x14152da26 (indirect)
 *   0x14152da51 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152d9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201cf28; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

// 0x14152d9f0 sub_14152d9f0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_14152d9f0(struct class_14201cf28 *a1, struct s_14135f690_0 *a2)
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4;

    if (a2 == NULL) {
        v1 = (void *)a1->f0x68_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v2 - 1;
            if (v2 == 1) {
                v3 = *(ptr_u *)&g_14251f348;
                VCALL(v3, 12)(v3, v1) /* likely */;
            }
        }
        a1->f0x68_64 = 0;
        return;
    }
    v4 = sub_14135f690(a2);
    v5 = (void *)a1->f0x68_64;
    if (v5 != NULL) {
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    }
    a1->f0x68_64 = v4;
    return;
}
