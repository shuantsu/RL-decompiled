/* sub_1400596c0 @ 0x1400596c0
 * 1116 bytes, 23 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140059734 sub_140059b77
 *   0x14005973f sub_140059b70
 *   0x14005974a sub_140059b70
 *   0x140059755 sub_140059b70
 *   0x140059760 sub_140059b70
 *   0x14005976b sub_140059b70
 *   0x140059776 sub_140059b70
 *   0x140059781 sub_140059b70
 *   0x14005978c sub_140059b70
 *   0x140059797 sub_140059b70
 *   0x1400598cd sub_140059b97
 *   0x1400598d8 sub_140059bd0
 *   0x1400598e3 sub_140059b90
 *   0x1400598ee sub_140059bd0
 *   0x1400598f9 sub_140059b90
 *   0x140059904 sub_140059bd0
 *   0x14005990f sub_140059b90
 *   0x14005991a sub_140059bd0
 *   0x1400599e9 sub_140059bf7
 *   0x1400599f4 sub_140059c10
 *   0x1400599ff sub_140059bf0
 *   0x140059a0a sub_140059c10
 *   0x140059a15 sub_140059bf0
 *   0x140059a20 sub_140059c10
 *   0x140059a2b sub_140059bf0
 *   0x140059a36 sub_140059c10
 *   0x140059a41 sub_140059bf0
 *   0x140059a4c sub_140059c10
 *   0x140059a57 sub_140059bf0
 *   0x140059a62 sub_140059c10
 *   0x140059a6d sub_140059bf0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_1400596c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400596c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400596c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400596c0_0) == 24, "");

struct s_1400596c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400596c0_32) == 116, "");

struct s_1400596c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400596c0_33) == 84, "");

struct s_1400596c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400596c0_34) == 52, "");

struct s_1400596c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400596c0_35) == 20, "");

// 0x1400596c0 sub_1400596c0 (1116 bytes)
// likely: the result (heuristic)
uint64_t sub_1400596c0(struct s_1400596c0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v4, v5, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v25, v26,
        v27, v28, v29, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51;
    uint32_t v2, v7, v24, v33;
    struct s_1400596c0_32 *v3, *v34;
    void *v6;
    uint64_t v13;
    struct s_1400596c0_35 *v21;
    struct s_1400596c0_34 *v30;
    struct s_1400596c0_33 *v52;

    if (a1 == NULL || a3 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = *(uint128_u *)a1;
    v2 = *(uint32_u *)&g_14255ce34 & 0x10000800;
    v3 = a3 + 16;
    if (a2 == 256) {
        v4 = *(uint128_u *)&a1->f0x10_64;
        if (v2 == 0x10000000) {
            *(uint128_u *)a3 = v1;
            *(uint128_u *)v3 = v4;
            v5 = u128(0x100000001, 0x100000001);
            v6 = a3 + 32;
            v7 = 7;
            v8 = v4;
            for (;;) {
                v9 = v_shuffle8x16(v1, v1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v10 = v_shuffle8x16(v9, v9, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v1 = v_shuffle8x16(v10, v10, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v1 ^ v9 ^ v10) ^ aesenclast(pshufb(v4, u128(0xc0f0e0d0c0f0e0d, 0xc0f0e0d0c0f0e0d)), v5);
                *(uint128_u *)v6 = v1;
                if (v7 == 1) break;
                v11 = v_shuffle8x16(v8, v8, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v12 = v_shuffle8x16(v11, v11, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v4 = aesenclast(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 0) ^ (v_shuffle8x16(v12, v12, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v8 ^ v11 ^ v12));
                *(uint128_u *)(v6 + 16) = v4;
                v5 = v_shl32x4(v5, 1);
                v6 = v6 + 32;
                v7 = v7 - 1;
                v8 = v4;
            }
            *(uint32_u *)(v6 + 16) = 13;
            v13 = 0;
        } else {
            *(uint128_u *)a3 = v1;
            *(uint128_u *)v3 = v4;
            v14 = sub_140059bf7(v1, aeskeygenassist(v4, 1));
            sub_140059c10(v14);
            v15 = sub_140059bf0(v14, aeskeygenassist(__clobbered_xmm2, 2), __noarg);
            sub_140059c10(v15);
            v16 = sub_140059bf0(v15, aeskeygenassist(__clobbered_xmm2, 4), __noarg);
            sub_140059c10(v16);
            v17 = sub_140059bf0(v16, aeskeygenassist(__clobbered_xmm2, 8), __noarg);
            sub_140059c10(v17);
            v18 = sub_140059bf0(v17, aeskeygenassist(__clobbered_xmm2, 16), __noarg);
            sub_140059c10(v18);
            v19 = sub_140059bf0(v18, aeskeygenassist(__clobbered_xmm2, 32), __noarg);
            sub_140059c10(v19);
            v20 = sub_140059bf0(v19, aeskeygenassist(__clobbered_xmm2, 64), __noarg, /*out rax*/ &v21);
            *(uint128_u *)v21 = v20;
            v21->f0x10_32 = 13;
            v13 = 0;
        }
    } else if (a2 == 192) {
        v22 = a1->f0x10_64;
        if (v2 == 0x10000000) {
            *(uint128_u *)a3 = v1;
            v23 = u128(0x100000001, 0x100000001);
            v24 = 8;
            for (;;) {
                v3->f0x0_64 = v22;
                v25 = aesenclast(pshufb(v22, u128(0x407060504070605, 0x407060504070605)), v23);
                v26 = v_shuffle8x16(v1, v1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v27 = v_shuffle8x16(v26, v26, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v28 = v_shuffle8x16(v27, v27, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v1 ^ v26 ^ v27);
                v1 = v28 ^ v25;
                *(uint128_u *)((void *)v3 + 8) = v1;
                if (v24 != 1) {
                    v22 = v25 ^ (v_shuffle32x4(v28, v28, 3, 3, 3, 3) ^ v22 ^ v_shuffle8x16(v22, v22, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11));
                    v3 = (void *)v3 + 24;
                    v23 = v_shl32x4(v23, 1);
                    v24 = v24 - 1;
                } else {
                    break;
                }
            }
            v3->f0x38_32 = 11;
            v13 = 0;
        } else {
            *(uint128_u *)a3 = v1;
            v29 = sub_140059bd0(sub_140059b90(sub_140059bd0(sub_140059b90(sub_140059bd0(sub_140059b90(sub_140059bd0(sub_140059b97(v1, aeskeygenassist(v22, 1)), aeskeygenassist(__clobbered_xmm2, 2), __noarg), aeskeygenassist(__clobbered_xmm2, 4)), aeskeygenassist(__clobbered_xmm2, 8), __noarg), aeskeygenassist(__clobbered_xmm2, 16)), aeskeygenassist(__clobbered_xmm2, 32), __noarg), aeskeygenassist(__clobbered_xmm2, 64)), aeskeygenassist(__clobbered_xmm2, 128), __noarg, /*out rax*/ &v30);
            *(uint128_u *)v30 = v29;
            v30->f0x30_32 = 11;
            v13 = 0;
        }
    } else if (a2 != 128) {
        v13 = 0xfffffffffffffffe;
    } else if (v2 == 0x10000000) {
        *(uint128_u *)a3 = v1;
        v31 = u128(0x100000001, 0x100000001);
        v32 = v1;
        v33 = 8;
        for (;;) {
            v34 = (void *)v3 + 16;
            v35 = v_shuffle8x16(v32, v32, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v36 = v_shuffle8x16(v35, v35, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v1 = aesenclast(pshufb(v1, u128(0xc0f0e0d0c0f0e0d, 0xc0f0e0d0c0f0e0d)), v31) ^ (v_shuffle8x16(v36, v36, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v32 ^ v35 ^ v36));
            *(uint128_u *)v3 = v1;
            if (v33 != 1) {
                v31 = v_shl32x4(v31, 1);
                v3 = v34;
                v32 = v1;
                v33 = v33 - 1;
            } else {
                break;
            }
        }
        v37 = v_shuffle8x16(v1, v1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v38 = v_shuffle8x16(v37, v37, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v39 = aesenclast(pshufb(v1, u128(0xc0f0e0d0c0f0e0d, 0xc0f0e0d0c0f0e0d)), u128(0x1b0000001b, 0x1b0000001b)) ^ (v_shuffle8x16(v38, v38, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v1 ^ v37 ^ v38));
        *(uint128_u *)v34 = v39;
        v40 = v_shuffle8x16(v39, v39, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v41 = v_shuffle8x16(v40, v40, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        *(uint128_u *)((void *)v3 + 32) = aesenclast(pshufb(v39, u128(0xc0f0e0d0c0f0e0d, 0xc0f0e0d0c0f0e0d)), u128(0x3600000036, 0x3600000036)) ^ (v_shuffle8x16(v41, v41, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ (v39 ^ v40 ^ v41));
        v3->f0x70_32 = 9;
        v13 = 0;
    } else {
        *(uint128_u *)a3 = v1;
        v42 = sub_140059b77(v1, aeskeygenassist(v1, 1));
        v43 = sub_140059b70(v42, aeskeygenassist(v42, 2));
        v44 = sub_140059b70(v43, aeskeygenassist(v43, 4));
        v45 = sub_140059b70(v44, aeskeygenassist(v44, 8));
        v46 = sub_140059b70(v45, aeskeygenassist(v45, 16));
        v47 = sub_140059b70(v46, aeskeygenassist(v46, 32));
        v48 = sub_140059b70(v47, aeskeygenassist(v47, 64));
        v49 = sub_140059b70(v48, aeskeygenassist(v48, 128));
        v50 = sub_140059b70(v49, aeskeygenassist(v49, 27));
        v51 = sub_140059b70(v50, aeskeygenassist(v50, 54), /*out rax*/ &v52);
        *(uint128_u *)v52 = v51;
        v52->f0x50_32 = 9;
        v13 = 0;
    }
    return v13;
}
