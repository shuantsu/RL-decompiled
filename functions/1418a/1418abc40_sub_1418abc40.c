/* sub_1418abc40 @ 0x1418abc40
 * 162 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418abc91 (indirect)
 *   0x1418abca0 (indirect)
 *   0x1418abca9 sub_14191d320
 *   0x1418abcb8 sub_14190ada0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418abc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct class_1420931d0; /* likely: a class, its layout is in types.h */

struct s_1418abc40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abc40_32) == 8, "");

// 0x1418abc40 sub_1418abc40 (162 bytes)
// likely: the result (heuristic)
uint64_t sub_1418abc40(struct class_14209a340 *this, struct class_1420931d0 *a2)
{
    int64_t v1;
    uint64_t v2, v3, v5;
    struct s_1418abc40_32 *v4;

    v1 = this->f0x30_64 - this->f0x28_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    v3 = (uint32_t)((uint64_t)v1 >> 3);
    do {
        v4 = *(ptr_u *)(v2 + this->f0x28_64);
        VCALL(v4, 106)(v4) /* likely */;
        VCALL(v4, 115)(v4, a2) /* likely */;
        v5 = sub_14191d320(v4);
        if ((uint8_t)v5 != 0) {
            v5 = sub_14190ada0(v4, a2);
        }
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v5;
}
