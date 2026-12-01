/* sub_1409b0100 @ 0x1409b0100
 * 527 bytes, 30 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b01e6 sub_1402d86e0
 *   0x1409b022e (indirect)
 *   0x1409b0241 (indirect)
 *   0x1409b025b sub_14060cd00
 *   0x1409b026c sub_1402d86e0
 *   0x1409b02ef sub_14030ce40
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fffa0 g_1424fffa0 read 8
 *   0x1424fffd8 g_1424fffd8 addr
 *   0x1424fffe0 g_1424fffe0 read 8
 *   0x1424fffe8 g_1424fffe8 read 8
 * interface:
 *   signature: void sub_1409b0100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b0100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[12];
    uint64_t f0x278_64; /* struct s_1409b0100_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_0) == 640, "");

struct s_1409b0100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_32) == 44, "");

struct s_1409b0100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_33) == 28, "");

struct s_1409b0100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_34) == 16, "");

struct s_1409b0100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_35) == 16, "");

struct s_1409b0100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0100_36) == 76, "");

// 0x1409b0100 sub_1409b0100 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1409b0100(struct s_1409b0100_0 *a1)
{
    int32_t v1, v2, v6, v10, v18, v20;
    uint64_t v3, v11;
    uint32_t v4, v8, v17, v19;
    void *v5, *v7, *v14, *v15;
    struct s_1409b0100_32 *v9;
    struct s_1409b0100_34 *v12;
    struct s_1409b0100_35 *v13;
    struct s_1409b0100_36 *v16;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x278_64 == 0) {
        return;
    }
    v1 = a1->f0x268_32;
    v2 = *(uint64_u *)&g_1424fffe8;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_1424fffe0;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_1424fffd8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&g_1424fffa0;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 24;
        if (*(uint32_u *)v7 == (uint32_t)v1) break;
        v8 = *(uint32_u *)(v7 + 16);
        if (v8 == -1) {
            return;
        }
        v6 = v8;
    }
    if (v7 == NULL) {
        return;
    }
    v9 = *(ptr_u *)(v7 + 8);
    if (v9 == NULL) {
        return;
    }
    local_58 = (uint64_t)v9;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)v9 + 16;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (v9->f0x28_32 == 0) {
        v10 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v10 = local_3c;
    }
    local_30 = (uint64_t)v9;
    local_28 = (uint64_t)v9;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)(local_48 + 24)) break;
        v11 = v10;
        v12 = *(ptr_u *)(*(uint64_u *)local_58 + v11 * 24 + 8);
        v13 = (struct s_1409b0100_35 *)a1->f0x278_64;
        v14 = (void *)v12->f0x8_64;
        if (VCALL(v14, 6)(v14, v11 * 3) /* likely */ == 0) {
            v15 = (void *)v13->f0x8_64;
            VCALL(v15, 9)(v15, v12->f0x8_64) /* likely */;
            local_68 = (uint64_t)v13;
            local_60 = 0;
            sub_14060cd00((void *)v12 + 16, shadow_0, &local_68, 0);
        }
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v10 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v16 = (struct s_1409b0100_36 *)local_28;
    v17 = v16->f0x8_32 - v16->f0x34_32;
    if (v17 < 4) {
        v18 = 1;
    } else {
        v19 = v17 >> 1;
        v18 = (uint32_t)1 << ((uint8_t)((32 - clz32(v19 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v19 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v17 < 1) {
        return;
    }
    v20 = v16->f0x48_32;
    if (v20 != 0) {
        if (v20 >= v18 && v20 <= v18) {
            return;
        }
    }
    v16->f0x48_32 = v18;
    sub_14030ce40(v16);
    return;
}
