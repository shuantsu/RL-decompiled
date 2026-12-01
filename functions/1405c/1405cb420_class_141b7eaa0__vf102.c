/* class_141b7eaa0::vf102 @ 0x1405cb420
 * name: class_141b7eaa0::vf102 (vtable); C name class_141b7eaa0__vf102
 * 114 bytes, 12 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb478 sub_1405bda80
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7eaa0 (slot 102, introduced; also inherited by 217 classes)
 * vtable slots:
 *   slot 102 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 102 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 102 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 102 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 102 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 102 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 102 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 102 of 0x141b99500 vtable_141b99500 [code]
 *   slot 102 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 102 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 102 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 102 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 102 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 102 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 102 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 102 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32 */

struct s_1405bda80_0; /* likely: accessed elsewhere (types.h) */

struct s_1405cb420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb420_1) == 401, "");

// 0x1405cb420 class_141b7eaa0__vf102 (114 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf102(struct class_141b7eaa0 *this, struct s_1405cb420_1 *a2, struct s_1405bda80_0 *a3, uint32_t a4)
{
    bool v1;

    if ((this->f0xf8_32 & 0x100) != 0) {
        return (a4 >> 7) & 1;
    }
    if (((uint8_t)a4 & 0x10) == 0) {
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
    if (!v1) {
        return 1;
    }
    return 0;
}
