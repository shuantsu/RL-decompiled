/* sub_1410568d0 @ 0x1410568d0
 * 975 bytes, 33 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410569a7 sub_140faf190
 *   0x1410569b6 sub_141082e20
 *   0x1410569e8 sub_141082470
 *   0x141056aee sub_140fb96e0
 *   0x141056b4a sub_140ff0530
 *   0x141056bbc sub_141027620
 *   0x141056bdb sub_14102a990
 *   0x141056c08 sub_14102bb00
 *   0x141056c1e (indirect)
 *   0x141056c28 sub_140fb0d00
 *   0x141056c37 sub_140f9a400
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_1410568d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410568d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_0) == 276, "");

struct s_1410568d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_2) == 132, "");

struct s_1410568d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_32) == 36, "");

struct s_1410568d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* struct s_1410568d0_34 * */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[12];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_33) == 80, "");

struct s_1410568d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410568d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_34) == 16, "");

struct s_1410568d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_35) == 16, "");

struct s_141082470_0; /* likely: accessed elsewhere (types.h) */

struct s_1410568d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_36) == 12, "");

struct s_1410568d0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[544];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[16];
    uint64_t f0x2e8_64;
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410568d0_37) == 753, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x1410568d0 sub_1410568d0 (975 bytes)
// likely: the result (heuristic)
int32_t sub_1410568d0(struct s_1410568d0_0 *a1, void *a2, struct s_1410568d0_2 *a3)
{
    void *v1, *v2, *v4, *v14;
    struct s_1410568d0_32 *v3;
    uint32_t v5, v8, v11, v17, v19, v31;
    struct s_1410568d0_33 *v6;
    struct s_1410568d0_34 *v7;
    uint64_t v9, v10, v20, v21, v23, v25, v29, v32, v33;
    struct s_1410568d0_36 *v12;
    struct s_1410568d0_37 *v13;
    uint128_t v15, v16, v18, v22, v24;
    uint8_t v26, v27, v28, v30;
    struct s_140f9a400_0 *v34;
    uint32_t local_348;
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint128_t local_300;
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_2a0[8];
    uint32_t local_298;
    uint64_t local_290;
    uint8_t local_288[168];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1->f0xe8_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0xf0_32 << 3)) {
        return 1;
    }
    do {
        v2 = (void *)a1->f0x108_64;
        v3 = *(ptr_u *)v1;
        v4 = v2 + ((uint64_t)a1->f0x110_32 << 3);
        v5 = 0;
        while (v2 != v4) {
            v6 = *(ptr_u *)v2;
            if (v6->f0x48_32 == 0) goto continue_b12;
            v7 = (struct s_1410568d0_34 *)v6->f0x30_64;
            v8 = v3->f0x20_32;
            v9 = ((uint64_t)v6->f0x38_32 << 4) + (uint64_t)v7;
            if ((uint64_t)v7 == v9) goto continue_b12;
            while (v7->f0x0_32 != v8) {
                v7 = (void *)v7 + 16;
                if ((uint64_t)v7 == v9) goto continue_b12;
            }
            if (*(uint64_u *)(v7->f0x8_64 + 8) == 0) goto continue_b12;
            sub_140faf190(*(uint64_u *)&g_pGameSyncMgr, v6->f0x48_64, (void *)a3 + 16, &local_348, 0);
            if ((uint8_t)sub_141082e20(v7->f0x8_64, local_348) != 0) {
                v5 = v5 + 1;
            }
        continue_b12:
            v2 = v2 + 8;
        }
        v10 = a3->f0x78_64;
        v11 = v3->f0x20_32;
        if (v10 != v10 + ((uint64_t)a3->f0x80_32 << 3)) {
            for (;;) {
                v12 = (struct s_1410568d0_36 *)sub_141082470(*(uint64_u *)v10, v11);
                if (v12 != NULL) break;
                v10 = v10 + 8;
                if (v10 == a3->f0x78_64 + ((uint64_t)a3->f0x80_32 << 3)) goto L_b18;
            }
            v12->f0x8_32 = v5;
            if (v5 != 0) goto continue_b30;
        }
    L_b18:
        v13 = (struct s_1410568d0_37 *)shadow_1;
        local_318 = 0;
        local_338 = v13->f0x0_32;
        local_330 = v13->f0x8_64;
        local_328 = v13->f0x10_64;
        local_320 = v13->f0x18_64;
        local_304 = v13->f0x34_32;
        local_310 = v13->f0x28_64;
        local_308 = v13->f0x30_32;
        v14 = (void *)v13->f0x20_64;
        if (v14 != NULL) {
            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
        }
        v15 = *(uint128_u *)((void *)v13 + 56);
        local_318 = (uint64_t)v14;
        v16 = *(uint128_u *)((void *)v13 + 72);
        local_2b8 = v13->f0x80_32;
        local_2b4 = v13->f0x84_32;
        local_2b0 = v13->f0x88_64;
        v17 = v13->f0x90_32;
        local_300 = v15;
        local_2a8 = v17;
        v18 = *(uint128_u *)((void *)v13 + 88);
        local_2a4 = v13->f0x94_32;
        v19 = v13->f0xa0_32;
        local_2e0 = v18;
        local_298 = v19;
        v20 = v13->f0x78_64;
        v21 = v13->f0xa8_64;
        local_2f0 = v16;
        local_290 = v21;
        v22 = *(uint128_u *)((void *)v13 + 104);
        local_2c0 = v20;
        v23 = v13->f0x98_64;
        local_2d0 = v22;
        *(uint64_u *)local_2a0 = v23;
        sub_140fb96e0(local_288);
        v24 = *(uint128_u *)((void *)v13 + 728);
        v25 = v13->f0x2d0_64;
        local_1e0 = 0;
        local_60 = v24;
        local_1d8 = 0;
        local_1d0 = 0;
        local_1c8 = 0;
        local_1c0 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = v25;
        sub_140ff0530(local_288, (void *)v13 + 176);
        v26 = v13->f0x2f0_8;
        local_50 = v13->f0x2e8_64;
        v27 = local_48 & 0xf0;
        local_338 = 0;
        v28 = (v26 & 0xf) | v27;
        local_2b0 = 0;
        v29 = shadow_0 + 16;
        local_48 = v28;
        local_330 = v29;
        v30 = *(uint8_t *)local_2a0;
        local_2a8 = 0;
        if (v30 != 0 && v30 == 144 && *(uint8_t *)&local_2a0[5] != 0) {
            v31 = local_304;
            v32 = local_328;
            shadow_3 = v28 & 1;
            v33 = sub_141027620(&local_338);
            if ((uint32_t)sub_14102a990(v3, local_2a0, (uint32_t)v33, &shadow_3, v32, v31) != 1) goto L_b27;
            local_48 = (local_48 & 0xfe) | (shadow_3 & 1);
        }
        if ((uint32_t)sub_14102bb00(v3, &local_338) == 1) {
            VCALL(v3, 77)(v3, &local_338) /* likely */;
        }
    L_b27:
        sub_140fb0d00(local_288);
        v34 = (struct s_140f9a400_0 *)local_318;
        if (v34 != NULL) {
            sub_140f9a400(v34);
        }
    continue_b30:
        a1 = (struct s_1410568d0_0 *)shadow_0;
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3));
    return 1;
}
