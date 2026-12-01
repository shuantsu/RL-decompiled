/* sub_140b291e0 @ 0x140b291e0
 * 738 bytes, 25 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29209 sub_14053f070
 *   0x140b29230 sub_140477ea0
 *   0x140b2940f sub_140542fd0
 *   0x140b29471 sub_14053ee90
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d47288 slot 11, class_141d47388 slot 11
 * vtable slots:
 *   slot 11 of 0x141d47288 vtable_141d47288 [code]
 *   slot 11 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: i64@rax sub_140b291e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b291e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b291e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b291e0_2) == 24, "");

struct s_140b291e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[35];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b291e0_0) == 264, "");

struct s_140b291e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b291e0_32) == 44, "");

// 0x140b291e0 sub_140b291e0 (738 bytes)
// likely: the result (heuristic)
void *sub_140b291e0(struct s_140b291e0_0 *a1, void *a2, struct s_140b291e0_2 *a3)
{
    uint32_t v1, v2, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v3, v24;
    struct s_140b291e0_32 *v5, *v22;
    uint64_t v6;
    uint128_t v7, v8, v23;
    uint8_t local_38[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(a1, a3) != 0) {
        v1 = *(uint32_u *)a2;
        v2 = v1 | 0x400002;
        *(uint32_u *)a2 = v2;
        v3 = (uint8_t)sub_140477ea0(a1, a3);
        if (v3 == 0) {
            v4 = v1 | 0x400042;
            *(uint32_u *)a2 = v4;
        } else if (v3 == 1) {
            v4 = v1 | 0x400082;
            *(uint32_u *)a2 = v4;
        } else if (v3 == 2) {
            v4 = v1 | 0x400102;
            *(uint32_u *)a2 = v4;
        } else if (v3 != 3) {
            v4 = v2;
        } else {
            v4 = v1 | 0x400202;
            *(uint32_u *)a2 = v4;
        }
        v5 = (struct s_140b291e0_32 *)a3->f0x10_64;
        *(uint64_u *)local_38 = 0;
        v6 = v5->f0x20_64;
        *(uint64_u *)&local_38[8] = v5->f0x28_32 & 8;
        v7 = *(uint128_u *)local_38;
        if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            *(uint64_u *)&local_38[8] = 0;
            *(uint64_u *)local_38 = v6 & 0x200000000000;
            v8 = *(uint128_u *)local_38;
            if (((uint64_t)v8 | (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                v9 = (((a1->f0xf8_32 << 10) ^ v4) & 0x400) ^ v4;
                *(uint32_u *)a2 = v9;
                v10 = (((a1->f0xf8_32 << 10) ^ v9) & 0x800) ^ v9;
                *(uint32_u *)a2 = v10;
                v11 = (((a1->f0xf8_32 << 10) ^ v10) & 0x1000) ^ v10;
                *(uint32_u *)a2 = v11;
                v12 = (((a1->f0xf8_32 << 12) ^ v11) & 0x8000) ^ v11;
                *(uint32_u *)a2 = v12;
                v13 = (((a1->f0xf8_32 << 12) ^ v12) & 0x10000) ^ v12;
                *(uint32_u *)a2 = v13;
                v14 = (((a1->f0xf8_32 << 12) ^ v13) & 0x20000) ^ v13;
                *(uint32_u *)a2 = v14;
                v15 = (((a1->f0xf8_32 << 12) ^ v14) & 0x40000) ^ v14;
                *(uint32_u *)a2 = v15;
                v16 = (((a1->f0xf8_32 << 12) ^ v15) & 0x80000) ^ v15;
                *(uint32_u *)a2 = v16;
                v17 = (((a1->f0xf8_32 << 12) ^ v16) & 0x100000) ^ v16;
                *(uint32_u *)a2 = v17;
                v18 = (((a1->f0xf8_32 << 4) ^ v17) & 0x2000) ^ v17;
                *(uint32_u *)a2 = v18;
                v19 = (((a1->f0xf8_32 << 4) ^ v18) & 0x4000) ^ v18;
                *(uint32_u *)a2 = v19;
                v20 = (((a1->f0xf8_32 << 12) ^ v19) & 0x800000) ^ v19;
                *(uint32_u *)a2 = v20;
                v21 = (((a1->f0xf8_32 << 12) ^ v20) & 0x1000000) ^ v20;
                *(uint32_u *)a2 = v21;
                *(uint32_u *)a2 = (((a1->f0xf8_32 << 12) ^ v21) & 0x2000000) ^ v21;
            }
        }
        *(uint128_u *)local_38 = *(uint128_u *)(a3->f0x10_64 + 32);
        sub_140542fd0(a1, local_38, a2);
        v22 = (struct s_140b291e0_32 *)a3->f0x10_64;
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = v22->f0x28_32 & 0x1000000;
        v23 = *(uint128_u *)local_38;
        if (((uint64_t)v23 | (uint64_t)v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x400;
        }
        if (a1->f0x100_64 == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x400;
        }
    }
    if ((uint32_t)sub_14053ee90(a1, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    v24 = a1->f0xd4_8;
    if (v24 == 1) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xf7ffffff) | 0x4000000;
        return a2;
    }
    if (v24 == 2) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfc6003ff) | 0xc000000;
    }
    return a2;
}
