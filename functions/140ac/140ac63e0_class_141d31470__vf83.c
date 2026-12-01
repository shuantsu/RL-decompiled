/* class_141d31470::vf83 @ 0x140ac63e0
 * name: class_141d31470::vf83 (vtable); C name class_141d31470__vf83
 * 278 bytes, 20 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac6437 sub_140324c10
 *   0x140ac6466 sub_140324c10
 *   0x140ac6497 sub_1402d7bd0
 *   0x140ac64b4 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d31470 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d31470 vtable_141d31470 [code]
 * interface:
 *   signature: i32@rax class_141d31470__vf83(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac63e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac63e0_2) == 48, "");

struct class_141d31470; /* likely: a class, its layout is in types.h; fields used here: f0x180_32 */

// 0x140ac63e0 class_141d31470__vf83 (278 bytes)
// likely: the result (heuristic)
int32_t class_141d31470__vf83(struct class_141d31470 *this, uint64_t a2, struct s_140ac63e0_2 *a3)
{
    int32_t v1, v3, v5, v6, v7, v8, v9, v11;
    uint64_t v2, v4, v10;

    if (a3 == NULL) {
        return 0xffffffff;
    }
    *(uint128_u *)a3 = 0;
    *(uint128_u *)&a3->f0x10_64 = 0;
    *(uint128_u *)&a3->f0x20_64 = 0;
    *(uint128_u *)((void *)a3 + 48) = 0;
    v1 = this->f0x180_32;
    if (a3->f0x1c_32 != (uint32_t)v1) {
        a3->f0x1c_32 = v1;
        v2 = a3->f0x10_64;
        if (v2 != 0 || v1 >= 1) {
            a3->f0x10_64 = sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        }
    }
    v3 = this->f0x180_32;
    a3->f0x28_32 = 0;
    if (a3->f0x2c_32 != (uint32_t)v3) {
        a3->f0x2c_32 = v3;
        v4 = a3->f0x20_64;
        if (v4 != 0 || v3 >= 1) {
            a3->f0x20_64 = sub_140324c10(v4, (uint32_t)v3, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x180_32 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = a3->f0x18_32;
        v7 = a3->f0x1c_32;
        v8 = v6 + 1;
        a3->f0x18_32 = v8;
        if (v8 <= v7) goto continue_b15;
        v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 1);
        a3->f0x1c_32 = v9;
        v10 = a3->f0x10_64;
        if (v10 != 0 || v9 >= 1) {
            a3->f0x10_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
        }
    continue_b15:
        *(uint8_t *)(v6 + a3->f0x10_64) = v5;
        v11 = v5 + 1;
        v5 = v11;
    } while (v5 < (int32_t)this->f0x180_32);
    return 0;
}
