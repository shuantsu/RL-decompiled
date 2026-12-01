/* class_1420166a8::vf2 @ 0x1414994d0
 * name: class_1420166a8::vf2 (vtable); C name class_1420166a8__vf2
 * 87 bytes, 8 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14141ce30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420166a8 (slot 2, overrides class_142014750::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i64@rax class_1420166a8__vf2(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x52_16 */

struct s_1414994d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414994d0_1) == 12, "");

struct s_1414994d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414994d0_32) == 84, "");

// 0x1414994d0 class_1420166a8__vf2 (87 bytes)
// likely: the result (heuristic)
uint64_t class_1420166a8__vf2(struct class_1420166a8 *this, struct s_1414994d0_1 *a2, uint16_t a3)
{
    uint32_t v1, v2, v3, v5;
    bool v4;
    uint64_t v6;
    uint16_t v7;

    v1 = this->f0x52_16;
    v2 = v1 & 0xffffffbf;
    v3 = ((*(uint16_u *)(this->f0x38_64 + 82) | ((v1 & 0x20) << 1)) & 0xc0) | v2;
    v4 = a2 == NULL;
    if (v4) {
        v5 = v3;
        v6 = v2;
    } else {
        v7 = a2->f0xa_16 >> 9;
        if (((uint8_t)v7 & 1) == 0) {
            v5 = v3;
            v6 = v7;
        } else {
            v5 = v3 | 0x200;
            v6 = v7;
        }
    }
    if (v5 != v1) {
        this->f0x52_16 = v5;
    }
    if (v4) {
        return v6;
    }
    return sub_14141ce30(this, a2, a3, 1);
}
