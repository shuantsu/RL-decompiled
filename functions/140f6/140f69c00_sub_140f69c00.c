/* sub_140f69c00 @ 0x140f69c00
 * 929 bytes, 38 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f69c20 sub_140edd480
 *   0x140f69c6b sub_1408d9130
 *   0x140f69ca6 sub_1402d7bd0
 *   0x140f69cc4 sub_1402d7bd0
 *   0x140f69cf4 sub_140324c10
 *   0x140f69d37 sub_1408d9130
 *   0x140f69d79 sub_140f4c950
 *   0x140f69d83 sub_1403378d0
 *   0x140f69da1 sub_140f4c950
 *   0x140f69dab sub_1403378d0
 *   0x140f69e29 sub_140324c10
 *   0x140f69e50 memcpy (import)
 *   0x140f69e8a sub_140e64f40
 *   0x140f69eb1 sub_140324820
 *   0x140f69edd sub_140f15d40
 *   0x140f69eff sub_140e3bd60
 *   0x140f69f67 sub_1403a9c70
 *   0x140f69f78 (indirect)
 *   0x140f69f7d sub_140ebe820
 * structure: 22 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read 8
 *   0x142516bd8 g_142516bd8 read 8
 * interface:
 *   signature: void sub_140f69c00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f69c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint64_t f0x2e8_64;
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[56];
    uint8_t f0x338_8;
    uint8_t _pad_0x339[135];
    uint64_t f0x3c0_64; /* struct s_140f69c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_0) == 968, "");

struct s_140f69c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1088];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint8_t _pad_0x454[868];
    uint64_t f0x7b8_64;
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[72];
    uint64_t f0x810_64;
    uint64_t f0x818_64;
    uint8_t _pad_0x820[16];
    uint64_t f0x830_64; /* pointer */
    uint32_t f0x838_32;
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_32) == 2112, "");

struct s_140f69c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1408d9130_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_33) == 336, "");

struct s_1408d9130_1; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f69c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_34) == 420, "");

struct s_140f69c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140f69c00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_35) == 664, "");

struct s_140f69c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_36) == 124, "");

struct s_140f69c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* struct s_140e3bd60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69c00_37) == 600, "");

struct s_140e3bd60_0; /* likely: accessed elsewhere (types.h) */

// 0x140f69c00 sub_140f69c00 (929 bytes)
// likely: that there is no result (heuristic)
void sub_140f69c00(struct s_140f69c00_0 *a1)
{
    struct s_140f69c00_32 *v1, *v5, *v6, *v14, *v35;
    void *v2, *v3, *v17, *v31, *v33;
    struct s_1408d9130_1 *v4;
    int32_t v7, v9, v11, v22, v24, v26, v27, v29;
    uint64_t v8, v10, v12, v16, v20, v21, v23, v30, v34, v36;
    int64_t v13;
    struct s_1408d9130_1 *v15;
    uint128_t v18;
    struct s_140f69c00_34 *v19;
    struct s_140f69c00_36 *v25;
    uint32_t v28;
    struct s_140f69c00_37 *v32;
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_140edd480(a1);
    v1 = (struct s_140f69c00_32 *)a1->f0x3c0_64;
    v2 = (void *)v1->f0x830_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x838_32 << 3);
    while (v2 != v3) {
        v4 = *(ptr_u *)(*(uint64_u *)v2 + 328);
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_140f69c00_32 *)a1->f0x3c0_64;
        if ((void *)v4 != v5) {
            sub_1408d9130(v5, v4);
        }
    continue_b5:
        v2 = v2 + 8;
    }
    v6 = (struct s_140f69c00_32 *)a1->f0x3c0_64;
    v7 = v6->f0x838_32;
    if (v7 > -1) {
        if (v7 < 1) goto L_b14;
        v6->f0x838_32 = 0;
        v8 = sub_1402d7bd0(0, v6->f0x83c_32, 8);
        if ((uint32_t)v8 == v6->f0x83c_32) goto L_b14;
    } else {
        v6->f0x838_32 = 0;
        v9 = v6->f0x83c_32;
        if (v9 > -1) goto L_b14;
        v8 = sub_1402d7bd0(0, (uint32_t)v9, 8);
    }
    v6->f0x83c_32 = v8;
    v10 = v6->f0x830_64;
    if (v10 != 0 || (int32_t)v8 >= 1) {
        v6->f0x830_64 = sub_140324c10(v10, (uint32_t)(v8 << 3), 8) /* likely */;
    }
L_b14:
    v11 = *(uint32_u *)(a1->f0x3c0_64 + 1104) - 1;
    if (v11 >= 0) {
        v12 = (int64_t)v11 * 56;
        v13 = v11;
        do {
            v14 = (struct s_140f69c00_32 *)a1->f0x3c0_64;
            v15 = *(ptr_u *)(v12 + v14->f0x448_64);
            if (v15 != NULL) {
                sub_1408d9130(v14, v15);
            }
            v13 = v13 - 1;
            v12 = v12 - 56;
        } while (v13 > -1);
    }
    v16 = a1->f0x2e0_64;
    if (v16 == 0) {
        return;
    }
    *(uint64_u *)(a1->f0x3c0_64 + 1976) = v16;
    *(uint64_u *)(a1->f0x3c0_64 + 1984) = a1->f0x2e8_64;
    sub_1403378d0(sub_140f4c950(), 0);
    v17 = (void *)a1 + 828;
    v18 = *(uint128_u *)v17;
    local_58 = v18;
    if ((a1->f0x338_8 & 2) != 0) {
        v19 = (struct s_140f69c00_34 *)sub_1403378d0(sub_140f4c950(), 0);
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        if ((int32_t)v19->f0x1a0_32 >= 1) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            do {
                v25 = *(ptr_u *)(*(uint64_u *)(v19->f0x198_64 + v20) + 656);
                if ((void *)&local_68 == &v25->f0x70_64) goto continue_b30;
                v26 = v25->f0x78_32;
                if (v26 < 1) goto continue_b30;
                v27 = (uint32_t)v26 + v21;
                if (v27 > v22) {
                    *(uint32_u *)&local_60[4] = v27;
                    if (v23 != 0 || v27 >= 1) {
                        v23 = sub_140324c10(v23, (uint32_t)(v27 << 4), 8) /* likely */;
                        local_68 = v23;
                        v21 = *(uint32_u *)local_60;
                    }
                }
                memcpy(((int64_t)(int32_t)v21 << 4) + v23, v25->f0x70_64, (int64_t)(int32_t)v25->f0x78_32 << 4, v21) /* likely */;
                v28 = *(uint32_u *)local_60 + v25->f0x78_32;
                *(uint32_u *)local_60 = v28;
                v21 = v28;
                v22 = *(uint32_u *)&local_60[4];
                v23 = local_68;
            continue_b30:
                v29 = v24 + 1;
                v20 = v20 + 8;
                v24 = v29;
            } while (v24 < (int32_t)v19->f0x1a0_32);
        }
        sub_140e64f40(&local_58, &local_68, /*out rax*/ &v30);
        v31 = (void *)local_68;
        v18 = *(uint128_u *)(v31 + ((int64_t)(int32_t)((uint32_t)v30 != -1 ? (uint32_t)v30 : 0) << 4));
        *(uint64_u *)local_60 = 0;
        if (v31 != NULL) {
            sub_140324820(v31) /* likely */;
        }
        local_58 = v18;
    }
    *(uint128_u *)v17 = v18;
    *(uint128_u *)(a1->f0x3c0_64 + 2000) = v18;
    v32 = *(ptr_u *)&g_142515660;
    if (v32 == NULL) {
        v32 = (struct s_140f69c00_37 *)sub_140f15d40();
    }
    v33 = (void *)a1 + 844;
    local_48 = *(uint128_u *)v33;
    v34 = sub_140e3bd60(v32->f0x250_64, local_38, &local_48);
    *(uint128_u *)v33 = *(uint128_u *)v34;
    *(uint128_u *)(a1->f0x3c0_64 + 2016) = *(uint128_u *)v34;
    *(uint64_u *)(a1->f0x3c0_64 + 2064) = a1->f0x2f0_64;
    *(uint64_u *)(a1->f0x3c0_64 + 2072) = a1->f0x2f8_64;
    v35 = (struct s_140f69c00_32 *)a1->f0x3c0_64;
    v36 = *(uint64_u *)(v35->f0x0_64 + 536);
    ((fn_t)v36)(v35, sub_1403a9c70(v35, *(uint64_u *)&g_142516bd8, 0), 0, 0) /* likely */;
    sub_140ebe820(a1);
    return;
}
