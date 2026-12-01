/* sub_1418ac510 @ 0x1418ac510
 * 99 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac54e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418ac510(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1418ac510 sub_1418ac510 (99 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1418ac510(struct class_14209a340 *this, uint64_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = this->f0x30_64 - this->f0x28_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        v4 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v5 = *(ptr_u *)(v3 + this->f0x28_64);
            v2 = VCALL(v5, 139)(v5, a2) /* likely */;
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}
