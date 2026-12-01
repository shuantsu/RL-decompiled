/* class_1420a2590::vf5 @ 0x14190acd0
 * name: class_1420a2590::vf5 (vtable); C name class_1420a2590__vf5
 * 192 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190acf0 (indirect)
 *   0x14190acfe (indirect)
 *   0x14190ad10 (indirect)
 *   0x14190ad1e sub_141943710
 *   0x14190ad74 sub_141753c30
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a2590::vf3 at 0x14190ac53, through class_1420a2590::vf5
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x448_64, f0x450_64, f0x458_64, f0x558_64 */

struct s_14190acd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190acd0_32) == 32, "");

// 0x14190acd0 class_1420a2590__vf5 (192 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf5(struct class_1420a2590 *this, void *a2)
{
    uint64_t v1, v4, v5, v8;
    struct s_14190acd0_32 *v2;
    int64_t v3, v7;
    uint32_t v6;

    if (this->f0x558_64 != 0) {
        if (VCALL(a2, 6)(a2) /* likely */ != 0) {
            v1 = VCALL(a2, 19)(a2) /* likely */;
            if ((v1 >> 15) & 1) {
                return v1;
            }
            v2 = (struct s_14190acd0_32 *)VCALL(a2, 6)(a2) /* likely */;
            v1 = sub_141943710(this->f0x558_64, v2->f0x18_64);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
        }
    }
    v3 = this->f0x450_64 - this->f0x448_64;
    if ((uint32_t)((uint64_t)v3 >> 3) != 0) {
        v4 = this->f0x448_64;
        v5 = 0;
        v1 = v3 >> 3;
        do {
            if (*(uint64_u *)(v4 + (v5 << 3)) == (uint64_t)a2) {
                return v1;
            }
            v6 = (uint32_t)v5 + 1;
            v7 = this->f0x450_64 - v4;
            v5 = v6;
            v1 = v7 >> 3;
        } while (v6 < (uint32_t)((uint64_t)v7 >> 3));
    }
    v8 = this->f0x450_64;
    if (this->f0x458_64 <= v8) {
        sub_141753c30((void *)this + 1096, (uint32_t)(((int64_t)(v8 - this->f0x448_64) >> 3 << 1) + 2));
    }
    v1 = this->f0x450_64;
    *(ptr_u *)v1 = a2;
    this->f0x450_64 = this->f0x450_64 + 8;
    return v1;
}
