/* class_141cb6f60::vf94 @ 0x14087e7c0
 * name: class_141cb6f60::vf94 (vtable); C name class_141cb6f60__vf94
 * 468 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142501d48 g_142501d48 read 16
 *   0x142501d68 g_142501d68 read 16
 *   0x142501d88 g_142501d88 read 16
 *   0x142501df8 g_142501df8 read 8
 *   0x142501e00 g_142501e00 read 8
 *   0x142501e18 g_142501e18 read 16
 * class: class_141cb6f60 (slot 94, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 94 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 94 of 0x141cb7258 vtable_141cb7258 [code]
 *   slot 94 of 0x141cb7550 vtable_141cb7550 [code]
 *   slot 94 of 0x141cb7848 vtable_141cb7848 [code]
 *   slot 94 of 0x141cb7b48 vtable_141cb7b48 [code]
 *   slot 94 of 0x141cb7e40 vtable_141cb7e40 [code]
 * interface:
 *   signature: i64@rax class_141cb6f60__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb7258::vf93 at 0x14086dc30, through class_141cb7258::vf94
 * virtual caller (likely): class_141cb7848::vf93 at 0x14086e05a, through class_141cb7848::vf94
 * virtual caller (likely): class_141cb7b48::vf93 at 0x14086e76f, through class_141cb7b48::vf94
 * virtual caller (likely): class_141cb7e40::vf93 at 0x14086eaae, through class_141cb7e40::vf94
 */
struct class_141cb6f60; /* likely: a class, its layout is in types.h; fields used here: f0xac_8, f0xb4_8 */

struct s_14087e7c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e7c0_1) == 16, "");

// 0x14087e7c0 class_141cb6f60__vf94 (468 bytes)
// likely: the result (heuristic)
struct s_14087e7c0_1 *class_141cb6f60__vf94(struct class_141cb6f60 *this, struct s_14087e7c0_1 *a2)
{
    uint64_t v1, v2, v5, v9, v10;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v11, v12, v13, v14, v15;
    uint8_t local_18[16];

    v1 = *(uint64_u *)&g_142501df8 & 0xfffffffffffffff7;
    a2->f0x0_64 = v1;
    v2 = *(uint64_u *)&g_142501e00;
    a2->f0x8_64 = v2;
    v3 = this->f0xb4_8;
    if (v3 == 0) {
        v4 = ~*(uint128_u *)&g_142501e18;
        *(uint64_u *)local_18 = (uint64_t)v4 & v1;
        v5 = v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v6 = *(uint128_u *)&g_142501d48;
    } else if (v3 == 1) {
        v7 = ~*(uint128_u *)&g_142501e18;
        *(uint64_u *)local_18 = (uint64_t)v7 & v1;
        v5 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v6 = *(uint128_u *)&g_142501d88;
    } else {
        if (v3 == 2) {
            *(uint64_u *)local_18 = 16;
            *(uint64_u *)&local_18[8] = 0;
            v8 = ~*(uint128_u *)local_18;
            v9 = (uint64_t)v8 & v1;
            a2->f0x0_64 = v9;
            v10 = (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) & v2;
            a2->f0x8_64 = v10;
            v11 = ~*(uint128_u *)&g_142501e18;
            v12 = *(uint128_u *)&g_142501d48;
            *(uint64_u *)local_18 = v9 & (uint64_t)v11;
            *(uint64_u *)&local_18[8] = v10 & (uint64_t)v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            *(uint128_u *)a2 = *(uint128_u *)local_18 | v12;
            goto L_b9;
        }
        if (v3 != 3) goto L_b9;
        v13 = ~*(uint128_u *)&g_142501e18;
        *(uint64_u *)local_18 = (uint64_t)v13 & v1;
        v5 = v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v6 = *(uint128_u *)&g_142501d68;
    }
    *(uint64_u *)&local_18[8] = v2 & v5;
    *(uint128_u *)a2 = *(uint128_u *)local_18 | v6;
L_b9:
    if ((this->f0xac_8 & 4) == 0) {
        *(uint64_u *)local_18 = 32;
        *(uint64_u *)&local_18[8] = 0;
        v14 = ~*(uint128_u *)local_18;
        a2->f0x0_64 = a2->f0x0_64 & (uint64_t)v14;
        a2->f0x8_64 = a2->f0x8_64 & (uint64_t)v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    }
    if ((this->f0xac_8 & 2) == 0) {
        *(uint64_u *)local_18 = 64;
        *(uint64_u *)&local_18[8] = 0;
        v15 = ~*(uint128_u *)local_18;
        a2->f0x0_64 = a2->f0x0_64 & (uint64_t)v15;
        a2->f0x8_64 = a2->f0x8_64 & (uint64_t)v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    }
    return a2;
}
