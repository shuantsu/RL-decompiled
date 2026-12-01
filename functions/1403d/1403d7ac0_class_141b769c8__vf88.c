/* class_141b769c8::vf88 @ 0x1403d7ac0
 * name: class_141b769c8::vf88 (vtable); C name class_141b769c8__vf88
 * 175 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7ae2 (indirect)
 *   0x1403d7b2f (indirect)
 *   0x1403d7b62 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b769c8 (slot 88, overrides class_141a8bc00::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: i32@rax class_141b769c8__vf88(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d7ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7ac0_1) == 48, "");

struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403d7ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7ac0_32) == 124, "");

// 0x1403d7ac0 class_141b769c8__vf88 (175 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t class_141b769c8__vf88(struct class_141b769c8 *this, struct s_1403d7ac0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_1403d7ac0_32 *v2;
    uint32_t v3, v4, v5, v6, v7;

    if (a2->f0x2c_32 != 0 && (int32_t)a2->f0x10_32 >= 12) {
        VCALL(a2, 3)(a2, a4, 8) /* likely */;
        return 1;
    }
    v1 = *(uint64_u *)(a2->f0x0_64 + 24);
    v2 = (struct s_1403d7ac0_32 *)this->f0xc8_64;
    if (v2 == NULL) {
        ((fn_t)v1)(a2, a4, 8) /* likely */;
        return 1;
    }
    v3 = v2->f0x78_32;
    if (v3 != 1) {
        v4 = (uint32_t)(v3 == 1 ? (uint64_t)v2 : (uint64_t)(31 - clz32(v3 - 1))) << 26;
        v5 = (int32_t)(0x7c000000 - v4) >> 31;
        if (v3 == 2) {
            v6 = 32;
            ((fn_t)v1)(a2, a4, (32 - v6) & ~v5) /* likely */;
            return 1;
        }
        v7 = v3 - 2;
        v2 = (struct s_1403d7ac0_32 *)(uint64_t)v4;
    } else {
        v7 = v3 - 2;
        v5 = 0xffffffff;
    }
    v6 = 31 - (uint32_t)(v7 == 0 ? (uint64_t)v2 : (uint64_t)(31 - clz32(v7)));
    ((fn_t)v1)(a2, a4, (32 - v6) & ~v5) /* likely */;
    return 1;
}
