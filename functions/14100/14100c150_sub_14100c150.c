/* sub_14100c150 @ 0x14100c150
 * 909 bytes, 15 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100c18b sub_14100c710
 *   0x14100c1c9 sub_14100bbd0
 *   0x14100c1f4 sub_14105c460
 *   0x14100c2cf sub_141046ec0
 *   0x14100c3b7 (indirect)
 *   0x14100c445 sub_141060990
 *   0x14100c44e sub_1410484e0
 *   0x14100c457 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100c461 sub_14100bd00
 *   0x14100c484 sub_141060990
 *   0x14100c491 sub_1410484e0
 *   0x14100c49a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100c4a9 sub_14100bd00
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 *   0x142390470 g_142390470 stored
 *   0x142518a58 g_142518a58 read|write 8
 * interface:
 *   signature: i64@rax sub_14100c150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100c150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100c150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_14100c150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c150_0) == 328, "");

struct s_14100c150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c150_32) == 188, "");

// 0x14100c150 sub_14100c150 (909 bytes)
// likely: the result (heuristic)
uint64_t sub_14100c150(struct s_14100c150_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v9, v15, v21, v27, v32;
    void *v3, *v7, *v24, *v28, *v29;
    bool v4;
    uint64_t v6, v8, v10, v19, v20, v23, v25, v33;
    uint128_t v11, v12, v16, v18, v22, v26, v30, v31, v35;
    uint8_t v13, v14, v17, v34;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint128_t local_100;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint128_t local_d0;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint8_t local_b4[8];
    uint8_t local_ac;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80;
    uint32_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint32_t local_24;

    v1 = a1->f0x130_32;
    if (v1 >= a1->f0x134_32) {
        if ((uint8_t)sub_14100c710((void *)a1 + 32) == 0) {
            return 0;
        }
    }
    if (v1 >= a1->f0x134_32) {
        return 0;
    }
    v2 = a1->f0x130_32;
    a1->f0x130_32 = v2 + 1;
    v3 = (void *)((uint64_t)v2 * 264 + a1->f0x128_64);
    v4 = v3 == NULL;
    if (!v4) {
        sub_14100bbd0(v3);
    }
    if (v4) {
        return (uint64_t)v3;
    }
    v5 = a1->f0x130_32 - 1;
    v6 = sub_14105c460((void *)a1 + 344, &g_14238fea0, (uint32_t)a2 ^ a3);
    if (v6 == 0) {
        v7 = (void *)a1->f0x128_64;
        v8 = (uint64_t)a1->f0x130_32 * 264;
        sub_141060990(v7 - 40 + v8);
        sub_1410484e0(v7 + v8 - 80);
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14100bd00(v7 - 232 + v8);
        a1->f0x130_32 = a1->f0x130_32 - 1;
        return 0;
    }
    *(uint32_u *)v6 = v5;
    v9 = *(uint32_u *)(a1->f0x140_64 + 184);
    local_128 = a2;
    v10 = *(uint64_u *)&g_142518a58 + 1;
    *(uint64_u *)&g_142518a58 = v10;
    local_100 = u128(0x3f800000, 0x0);
    local_d0 = 0x3f800000;
    local_78 = v9;
    local_120 = v10 & 0xffffffffffffff;
    *(uint128_u *)local_a8 = 0;
    local_118 = a3;
    *(uint128_u *)local_90 = 0;
    local_110 = 0;
    local_108 = 0xffffffffffffffff;
    *(uint32_u *)&local_e0[4] = 0x3f800000;
    *(uint32_u *)&local_e0[8] = 0x3f800000;
    *(uint32_u *)&local_e0[12] = 0xffffffff;
    *(uint64_u *)&local_f0[8] = 0;
    *(uint32_u *)local_e0 = 0;
    *(uint64_u *)local_f0 = 0x3f800000;
    *(uint32_u *)local_c0 = 0x3f800000;
    *(uint16_u *)&local_c0[4] = 0;
    *(uint8_t *)&local_c0[6] = 1;
    local_b8 = 0x3f800000;
    *(uint64_u *)local_b4 = 0x3f800000;
    local_ac = 50;
    local_98 = 0;
    local_80 = 0;
    sub_141046ec0(&local_70);
    v11 = local_100;
    *(uint64_u *)(v3 + 32) = 0;
    v12 = *(uint128_u *)local_f0;
    v13 = 0;
    *(uint64_u *)local_48 = 0;
    *(ptr_u *)local_a8 = (void *)&g_142390470;
    v14 = 0;
    *(uint64_u *)v3 = local_128;
    *(uint64_u *)(v3 + 8) = local_120;
    *(uint32_u *)(v3 + 16) = local_118;
    *(uint64_u *)(v3 + 24) = local_110;
    v15 = *(uint32_u *)&local_b4[4];
    *(uint128_u *)(v3 + 40) = v11;
    *(uint32_u *)(v3 + 120) = v15;
    v16 = *(uint128_u *)local_e0;
    v17 = local_ac;
    *(uint128_u *)(v3 + 56) = v12;
    *(uint8_t *)(v3 + 124) = v17;
    v18 = local_d0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint128_u *)(v3 + 72) = v16;
    local_108 = 0;
    v19 = *(uint64_u *)local_c0;
    v20 = *(uint64_u *)&local_90[8];
    *(uint128_u *)(v3 + 88) = v18;
    local_28 = 0;
    v21 = local_b8;
    *(uint64_u *)(v3 + 104) = v19;
    *(uint32_u *)(v3 + 116) = *(uint32_u *)local_b4;
    v22 = *(uint128_u *)local_a8;
    local_26 = 0;
    *(uint32_u *)(v3 + 112) = v21;
    v23 = local_98;
    *(uint128_u *)(v3 + 128) = v22;
    local_24 = 0;
    *(uint64_u *)(v3 + 144) = v23;
    v24 = v3 + 160;
    v25 = *(uint64_u *)v24;
    local_38 = 0;
    if (v25 == 0) {
        v26 = 0;
        v27 = 0;
    } else {
        v28 = v3 + 168;
        if (*(uint8_t *)v28 == 0) {
            v26 = 0;
            v27 = 0;
        } else {
            v29 = *(ptr_u *)(v3 + 152);
            VCALL(v29, 2)(v29, v25, 0, 0) /* likely */;
            v27 = local_24;
            v14 = local_26;
            v13 = local_28;
            v26 = local_38;
            *(uint8_t *)v28 = 0;
        }
    }
    v30 = local_70;
    v31 = local_60;
    *(uint64_u *)(v3 + 152) = *(uint64_u *)local_90;
    v32 = local_78;
    *(uint64_u *)v24 = v20;
    *(uint128_u *)(v3 + 184) = v30;
    *(uint32_u *)(v3 + 176) = v32;
    v33 = local_50;
    v34 = local_27;
    *(uint128_u *)(v3 + 200) = v31;
    *(uint8_t *)(v3 + 256) = v13;
    v35 = *(uint128_u *)local_48;
    *(uint8_t *)(v3 + 257) = v34;
    *(uint64_u *)(v3 + 216) = v33;
    *(uint128_u *)(v3 + 224) = v35;
    *(uint8_t *)(v3 + 258) = v14;
    *(uint128_u *)(v3 + 240) = v26;
    *(uint32_u *)(v3 + 260) = v27;
    sub_141060990(local_48);
    sub_1410484e0(&local_70);
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14100bd00(&local_108);
    return (uint64_t)v3;
}
