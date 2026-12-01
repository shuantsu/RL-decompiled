/* sub_1406ef5c0 @ 0x1406ef5c0
 * 112 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ef5f0 sub_14054ace0
 *   0x1406ef609 sub_14083cee0
 *   0x1406ef620 sub_14054aae0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406ef5c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x330_64 */

struct s_1406ef5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef5c0_32) == 20, "");

// 0x1406ef5c0 sub_1406ef5c0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1406ef5c0(struct class_141c7c760 *a1)
{
    struct s_1406ef5c0_32 *v1;
    int32_t v2, v3;

    v1 = (struct s_1406ef5c0_32 *)a1->f0x330_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0x10_32 >= 1) {
            v2 = 0;
            do {
                sub_14054ace0((int64_t)v2 * 848 + v1->f0x8_64);
                v1 = (struct s_1406ef5c0_32 *)a1->f0x330_64;
                v3 = v2 + 1;
                v2 = v3;
            } while (v2 < (int32_t)v1->f0x10_32);
        }
        sub_14083cee0(v1, 0);
        a1->f0x330_64 = 0;
        sub_14054aae0((void *)a1 + 776);
    }
    return;
}
