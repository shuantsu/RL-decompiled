/* class_141b8c248::vf79 @ 0x14084b480
 * name: class_141b8c248::vf79 (vtable); C name class_141b8c248__vf79
 * 118 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8c248 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141b8c248 vtable_141b8c248 [code]
 *   slot 79 of 0x141c95878 vtable_141c95878 [code]
 *   slot 79 of 0x141d59758 vtable_141d59758 [code]
 * interface:
 *   signature: i64@rax class_141b8c248__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084b480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14084b480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b480_1) == 24, "");

struct class_141b8c248; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_14084b480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b480_32) == 48, "");

// 0x14084b480 class_141b8c248__vf79 (118 bytes)
// likely: the result (heuristic)
uint64_t class_141b8c248__vf79(struct class_141b8c248 *this, struct s_14084b480_1 *a2)
{
    struct s_14084b480_32 *v1;
    uint32_t v2, v5, v7;
    uint128_t v3, v6;
    uint64_t v4;
    uint8_t local_18[16];

    v1 = (struct s_14084b480_32 *)a2->f0x10_64;
    v2 = v1->f0x28_64;
    *(uint64_u *)local_18 = v1->f0x20_32 & 0x40;
    *(uint64_u *)&local_18[8] = 0;
    v3 = *(uint128_u *)local_18;
    v4 = (uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v4 == 0) {
        return v4;
    }
    v5 = this->f0x60_32;
    *(uint64_u *)&local_18[8] = v2 & 0x100000;
    *(uint64_u *)local_18 = 0;
    v6 = *(uint128_u *)local_18;
    if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        v7 = v5;
    } else {
        v7 = v5 >> 1;
    }
    return v7 & 1;
}
