/* class_141c10478::vf102 @ 0x1405cb5d0
 * name: class_141c10478::vf102 (vtable); C name class_141c10478__vf102
 * 217 bytes, 20 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb608 (indirect)
 *   0x1405cb631 (indirect)
 *   0x1405cb69c sub_1405bda80
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c10478 (slot 102, overrides class_141bab880::vf102; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141c10478 vtable_141c10478 [code]
 *   slot 102 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 102 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i32@rax class_141c10478__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0x2a0_8 */

struct s_1405cb5d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb5d0_2) == 8, "");

struct s_1405cb5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb5d0_1) == 401, "");

// 0x1405cb5d0 class_141c10478__vf102 (217 bytes)
// likely: the result (heuristic)
int32_t class_141c10478__vf102(struct class_141c10478 *this, struct s_1405cb5d0_1 *a2, struct s_1405cb5d0_2 *a3, uint16_t a4)
{
    bool v1;

    if ((this->f0x2a0_8 & 4) != 0) {
        if (a3 == NULL) {
            return 0;
        }
        if (VCALL(a3, 182)(a3) /* likely */ == 0) {
            return 0;
        }
    }
    if ((a4 >> 15) & 1) {
        return 1;
    }
    if ((this->f0x2a0_8 & 4) != 0) {
        if (a3 == NULL) {
            return 0;
        }
        if (VCALL(a3, 182)(a3) /* likely */ == 0) {
            return 0;
        }
    }
    if ((this->f0xf8_32 & 0x100) == 0) {
        if (((uint8_t)a4 & 8) == 0) {
            return 0;
        }
        if (((uint8_t)a4 & 0x20) == 0) {
            if (((uint8_t)a4 & 0x40) == 0) {
                return 1;
            }
            if (a3 == NULL) {
                return 0;
            }
            v1 = (uint32_t)sub_1405bda80(a3, this, a2) == 0;
        } else {
            if ((this->f0xfc_32 & 0x20000000) == 0) {
                return 0;
            }
            v1 = (a2->f0x190_8 & 0x10) == 0;
        }
        if (v1) {
            return 0;
        }
    } else if ((int8_t)a4 > -1) {
        return 0;
    }
    return 1;
}
