/* sub_141151ba0 @ 0x141151ba0
 * 765 bytes, 40 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141151d06 sub_14118a0c0
 *   0x141151d0d sub_14118cae0
 *   0x141151d1a sub_1411535a0
 *   0x141151d22 sub_141156280
 *   0x141151d58 sub_141188b00
 *   0x141151d60 sub_14118b3c0
 *   0x141151d6d sub_141151ea0
 *   0x141151d74 sub_141154a00
 *   0x141151daf sub_141123260
 *   0x141151de6 sub_141123260
 *   0x141151e10 sub_141123260
 *   0x141151e40 sub_141123260
 *   0x141151e67 (indirect)
 *   0x141151e69 sub_141123240
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f488b8 "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp"
 *   0x141f49108 "OODLE ERROR : corruption : comp_ptr == comp_end\n"
 *   0x141f49140 "OODLE ERROR : corruption : arrays->off16_ptr == arrays->off1..."
 *   0x141f49190 "OODLE ERROR : corruption : arrays->literals_ptr == arrays->l..."
 *   0x141f491e0 "OODLE ERROR : corruption : arrays->excesses_ptr == arrays->e..."
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_141151ba0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141154a00_0; /* likely: accessed elsewhere (types.h) */

// 0x141151ba0 sub_141151ba0 (765 bytes)
// likely: the result (heuristic)
uint64_t sub_141151ba0(uint32_t a1, void *a2, void *a3, struct s_141154a00_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v15;
    int64_t v2, v14, v23;
    uint64_t v3, v4, v17, v18, v20, v21, v22, v24, v25, v27, v28, v29;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    int32_t v16, v26;
    bool v19;
    uint64_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (void *)a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = *(uint128_u *)v1;
    *(uint32_u *)&a8 = 0xfffffff8;
    v6 = *(uint128_u *)(v1 + 16);
    v7 = *(uint128_u *)(v1 + 32);
    v8 = *(uint128_u *)(v1 + 48);
    local_b8 = v5;
    v9 = *(uint128_u *)(v1 + 64);
    *(uint128_u *)local_a8 = v6;
    v10 = *(uint128_u *)(v1 + 80);
    local_c8 = v8;
    *(uint128_u *)local_78 = v9;
    v11 = *(uint128_u *)(v1 + 96);
    *(uint128_u *)local_68 = v10;
    v12 = *(uint128_u *)(v1 + 112);
    *(uint128_u *)local_58 = v11;
    v13 = *(uint128_u *)(v1 + 128);
    *(uint128_u *)local_98 = v7;
    v14 = v2 > 65536 ? 65536 : v2;
    *(uint128_u *)local_88 = v8;
    *(uint128_u *)local_48 = v12;
    *(uint128_u *)local_38 = v13;
    a5 = (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) - (uint64_t)v8;
    v15 = (void *)a4 - v3;
    v16 = 0;
    v17 = v8;
    v18 = 0;
    do {
        v19 = v16 != 0;
        if (v19) {
            if (v2 == v14) break;
            v20 = *(uint64_u *)local_58;
            v21 = *(uint64_u *)local_48;
            *(uint64_u *)&local_48[8] = v20;
            v22 = *(uint64_u *)local_98 + v17;
            *(uint64_u *)local_38 = v20 + (v21 << 2);
            *(uint64_u *)local_98 = v22;
            *(uint64_u *)&local_38[8] = v22 + a5;
            a4 = (void *)a4 + v14;
            v23 = v2 - v14;
        } else {
            v24 = *(uint64_u *)&local_68[8];
            v25 = *(uint64_u *)&local_58[8];
            *(uint64_u *)&local_48[8] = v24;
            *(uint64_u *)local_38 = v24 + (v25 << 2);
            *(uint64_u *)&local_38[8] = *(uint64_u *)local_98 + v17;
            v23 = v14;
        }
        if (v3 != 0 || v19) {
            if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
                if (a1 != 1) {
                    v18 = sub_141154a00(a4, v23, v4, __noarg, a3, &local_b8, &a8);
                } else {
                    v18 = sub_141151ea0(a4, v23, v4, __noarg, a3, &local_b8, &a8);
                }
            } else if (a1 != 1) {
                v18 = sub_14118b3c0(a4, v23, v4, __noarg, a3, &local_b8, &a8);
            } else {
                v18 = sub_141188b00(a4, v23, v4, __noarg, a3, &local_b8, &a8);
            }
        } else if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
            if (a1 != 1) {
                v18 = sub_141156280(a4, v23, v4, v15, a3, &local_b8, &a8);
            } else {
                v18 = sub_1411535a0(a4, v23, v4, v15, a3, &local_b8, &a8);
            }
        } else if (a1 != 1) {
            v18 = sub_14118cae0(a4, v23, v4, v15, a3, &local_b8, &a8);
        } else {
            v18 = sub_14118a0c0(a4, v23, v4, v15, a3, &local_b8, &a8);
        }
        if (v18 == 0) {
            return 0xffffffffffffffff;
        }
        v26 = v16 + 1;
        v16 = v26;
        a4 = (struct s_141154a00_0 *)shadow_3;
        v17 = local_c8;
        v3 = a6;
    } while (v16 < 2);
    if (v18 == (uint64_t)a3) {
        if (*(uint64_u *)&local_78[8] == *(uint64_u *)local_68) {
            if (*(uint64_u *)&local_88[8] == *(uint64_u *)local_78) {
                if (*(uint64_u *)local_a8 == *(uint64_u *)&local_a8[8]) {
                    return 1;
                }
                sub_141123260();
                v27 = *(uint64_u *)&g_142398538;
                if (v27 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v28 = 4108;
                v29 = (uint64_t)"OODLE ERROR : corruption : arrays->excesses_ptr == arrays->excesses_end\n";
            } else {
                sub_141123260();
                v27 = *(uint64_u *)&g_142398538;
                if (v27 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v28 = 4107;
                v29 = (uint64_t)"OODLE ERROR : corruption : arrays->literals_ptr == arrays->literals_end\n";
            }
        } else {
            sub_141123260();
            v27 = *(uint64_u *)&g_142398538;
            if (v27 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v28 = 4106;
            v29 = (uint64_t)"OODLE ERROR : corruption : arrays->off16_ptr == arrays->off16_end\n";
        }
    } else {
        sub_141123260();
        v27 = *(uint64_u *)&g_142398538;
        if (v27 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v28 = 4103;
        v29 = (uint64_t)"OODLE ERROR : corruption : comp_ptr == comp_end\n";
    }
    ((fn_t)v27)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v28, v29) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
