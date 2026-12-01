/* sub_14033a060 @ 0x14033a060
 * 98 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033a080 sub_14030ec60
 *   0x14033a089 sub_1403ab660
 *   0x14033a09b sub_14030ec60
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14033a060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

// 0x14033a060 sub_14033a060 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_14033a060(void *a1, struct class_141b5e8a8 *a2, void *a3)
{
    uint64_t v1, v2;

    a2->f0x80_64 = a1 == a2 ? 0 : (uint64_t)a1;
    a2->f0x1f0_64 = (uint64_t)a3;
    a2->f0x50_64 = sub_14030ec60() /* likely */;
    v1 = sub_1403ab660();
    if ((uint32_t)v1 != 0) {
        v2 = a2->f0x50_64;
        v1 = sub_14030ec60() /* likely */;
        if (v2 == v1) {
            return a2->vt->vf35(a2) /* likely */;
        }
    }
    return v1;
}
