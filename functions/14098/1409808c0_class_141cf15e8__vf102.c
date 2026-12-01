/* class_141cf15e8::vf102 @ 0x1409808c0
 * name: class_141cf15e8::vf102 (vtable); C name class_141cf15e8__vf102
 * 86 bytes, 9 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140980903 sub_1405bda80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cf15e8 (slot 102, overrides class_141b7eaa0::vf102; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141cf15e8 vtable_141cf15e8 [code]
 *   slot 102 of 0x141cf1c80 vtable_141cf1c80 [code]
 *   slot 102 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: i32@rax class_141cf15e8__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405bda80_0; /* likely: accessed elsewhere (types.h) */

struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32 */

struct s_1409808c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409808c0_1) == 401, "");

// 0x1409808c0 class_141cf15e8__vf102 (86 bytes)
// likely: the result (heuristic)
int32_t class_141cf15e8__vf102(struct class_141cf15e8 *this, struct s_1409808c0_1 *a2, struct s_1405bda80_0 *a3, uint8_t a4)
{
    if ((a4 & 2) == 0) {
        return 0;
    }
    if ((a4 & 0x20) == 0) {
        if ((a4 & 0x40) != 0) {
            if (a3 == NULL) {
                return 0;
            }
            if ((uint32_t)sub_1405bda80(a3, this, a2) == 0) {
                return 0;
            }
        }
    } else if ((this->f0xfc_32 & 0x20000000) == 0 || (a2->f0x190_8 & 0x10) == 0) {
        return 0;
    }
    return 1;
}
