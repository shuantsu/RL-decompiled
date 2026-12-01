/* class_141c1b480::vf102 @ 0x1405cb6b0
 * name: class_141c1b480::vf102 (vtable); C name class_141c1b480__vf102
 * 161 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb6db (indirect)
 *   0x1405cb731 sub_1405bda80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1b480 (slot 102, overrides class_141b7eaa0::vf102) [likely]
 * vtable slots:
 *   slot 102 of 0x141c1b480 vtable_141c1b480 [code]
 * interface:
 *   signature: i32@rax class_141c1b480__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cb6b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb6b0_2) == 8, "");

struct s_1405cb6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb6b0_1) == 401, "");

struct class_141c1b480; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32 */

// 0x1405cb6b0 class_141c1b480__vf102 (161 bytes)
// likely: the result (heuristic)
int32_t class_141c1b480__vf102(struct class_141c1b480 *this, struct s_1405cb6b0_1 *a2, struct s_1405cb6b0_2 *a3, int8_t a4)
{
    if (a3 == NULL) {
        return 0;
    }
    if (VCALL(a3, 182)(a3) /* likely */ == 0) {
        return 0;
    }
    if ((this->f0xf8_32 & 0x100) == 0) {
        if ((a4 & 0x10) == 0) {
            return 0;
        }
        if ((a4 & 0x20) != 0) {
            if ((this->f0xfc_32 & 0x20000000) == 0 || (a2->f0x190_8 & 0x10) == 0) {
                return 0;
            }
            return 1;
        }
        if ((a4 & 0x40) != 0) {
            if ((uint32_t)sub_1405bda80(a3, this, a2) == 0) {
                return 0;
            }
        }
    } else if (a4 > -1) {
        return 0;
    }
    return 1;
}
