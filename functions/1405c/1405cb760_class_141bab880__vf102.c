/* class_141bab880::vf102 @ 0x1405cb760
 * name: class_141bab880::vf102 (vtable); C name class_141bab880__vf102
 * 174 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb794 (indirect)
 *   0x1405cb7e7 sub_1405bda80
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bab880 (slot 102, overrides class_141b7eaa0::vf102; also inherited by 19 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141bab880 vtable_141bab880 [code]
 *   slot 102 of 0x141babf38 vtable_141babf38 [code]
 *   slot 102 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 102 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 102 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 102 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 102 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 102 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 102 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 102 of 0x141c72380 vtable_141c72380 [code]
 *   slot 102 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 102 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 102 of 0x141c99db8 vtable_141c99db8 [code]
 *   slot 102 of 0x141c9a550 vtable_141c9a550 [code]
 *   slot 102 of 0x141ca9d98 vtable_141ca9d98 [code]
 *   slot 102 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 * interface:
 *   signature: i32@rax class_141bab880__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab880; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0x2a0_8 */

struct s_1405cb760_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb760_2) == 8, "");

struct s_1405cb760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb760_1) == 401, "");

// 0x1405cb760 class_141bab880__vf102 (174 bytes)
// likely: the result (heuristic)
int32_t class_141bab880__vf102(struct class_141bab880 *this, struct s_1405cb760_1 *a2, struct s_1405cb760_2 *a3, uint32_t a4)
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
    if ((this->f0xf8_32 & 0x100) != 0) {
        return (a4 >> 7) & 1;
    }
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
    return 1;
}
