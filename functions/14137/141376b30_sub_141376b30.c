/* sub_141376b30 @ 0x141376b30
 * 108 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376b55 (indirect)
 *   0x141376b89 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141376b30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x30_64 */

// 0x141376b30 sub_141376b30 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141376b30(struct class_14200c410 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = a1->f0x20_32;
    if (v1 == 1) {
        v2 = a1->f0x28_32;
        v3 = a1->f0x24_32;
        if (v2 != v3) {
            v4 = (void *)a1->f0x10_64;
            a1->f0x30_64 = VCALL(v4, 15)(v4, (int64_t)(int32_t)(v3 - v2), 1) /* likely */;
        }
        a1->f0x24_64 = 0;
    } else if (v1 == 2) {
        v5 = (void *)a1->f0x10_64;
        v6 = VCALL(v5, 9)(v5, a1->f0x18_64, a1->f0x24_32) /* likely */;
        a1->f0x30_64 = a1->f0x30_64 + (int32_t)v6;
        a1->f0x24_32 = 0;
        return;
    }
    return;
}
