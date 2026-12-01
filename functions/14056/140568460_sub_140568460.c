/* sub_140568460 @ 0x140568460
 * 975 bytes, 45 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405684a3 sub_140324c10
 *   0x1405684df sub_1402d9420
 *   0x14056853a _wcsicmp (import)
 *   0x14056856b sub_140324820
 *   0x1405685b8 sub_140324c10
 *   0x1405685fa sub_1402d9420
 *   0x14056866f _wcsicmp (import)
 *   0x1405686a0 sub_140324820
 *   0x1405686ee sub_140324c10
 *   0x140568748 sub_1402d9420
 *   0x1405687af _wcsicmp (import)
 *   0x1405687dc sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140568460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140568460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568460_1) == 84, "");

struct s_140568460_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568460_0) == 18, "");

struct s_140568460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568460_32) == 22, "");

struct s_140568460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568460_33) == 28, "");

struct s_140568460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140568460_34) == 58, "");

// 0x140568460 sub_140568460 (975 bytes)
// likely: that there is no result (heuristic)
void sub_140568460(struct s_140568460_0 *a1, struct s_140568460_1 *a2)
{
    struct s_140568460_32 *v1;
    int32_t v2, v5, v13, v16, v24, v27;
    uint64_t v3, v6, v7, v8, v9, v11, v14, v17, v18, v19, v20, v22, v25, v28, v29, v30, v31, v33;
    uint32_t v4, v10, v15, v21, v26, v32;
    struct s_140568460_33 *v12;
    struct s_140568460_34 *v23;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    local_28 = 0;
    local_20 = 11;
    local_1c = 11;
    v1 = (struct s_140568460_32 *)sub_140324c10(0, 22, 8) /* likely */;
    local_28 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x74006f00700053;
    *(uint64_u *)((void *)v1 + 8) = 0x6c0067006e0041;
    v1->f0x10_32 = 0x730065;
    v1->f0x14_16 = 0;
    v2 = a2->f0x50_32;
    if (v2 != 0) {
        v3 = a2->f0x48_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a2 + 64 : 0) | v3) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v2 - 1)) << 2));
        v5 = v4;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 40;
            v7 = v6 + a2->f0x8_64;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v8, v1) /* likely */ != 0) goto continue_140568548;
            if (v5 == -1) break;
            v9 = a2->f0x8_64 + v6;
            goto L_b9;
        continue_140568548:
            v10 = *(uint32_u *)(v6 + a2->f0x8_64 + 32);
            v5 = v10;
        }
    }
    v9 = 0;
L_b9:
    v11 = v9 == 0 ? 0 : v9 + 16;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v11 != 0) {
        a1->f0x0_16 = *(uint16_u *)v11;
        a1->f0x2_16 = *(uint16_u *)(v11 + 2);
        a1->f0x4_16 = *(uint16_u *)(v11 + 4);
        *(uint32_u *)(v11 + 8) = 1;
    }
    local_28 = 0;
    local_20 = 14;
    local_1c = 14;
    v12 = (struct s_140568460_33 *)sub_140324c10(0, 28, 8) /* likely */;
    local_28 = (uint64_t)v12;
    *(uint64_u *)v12 = 0x74006f00700053;
    *(uint64_u *)((void *)v12 + 8) = 0x65007200690044;
    v12->f0x10_64 = 0x6f006900740063;
    v12->f0x18_32 = 110;
    v13 = a2->f0x50_32;
    if (v13 != 0) {
        v14 = a2->f0x48_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a2 + 64 : 0) | v14) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v13 - 1)) << 2));
        v16 = v15;
        while (v16 != -1) {
            v17 = (int64_t)v16 * 40;
            v18 = v17 + a2->f0x8_64;
            if (*(uint32_u *)(v18 + 8) == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = *(uint64_u *)v18;
            }
            if ((uint32_t)_wcsicmp(v19, v12) /* likely */ != 0) goto continue_14056867d;
            if (v16 == -1) break;
            v20 = a2->f0x8_64 + v17;
            goto L_b24;
        continue_14056867d:
            v21 = *(uint32_u *)(a2->f0x8_64 + v17 + 32);
            v16 = v21;
        }
    }
    v20 = 0;
L_b24:
    v22 = v20 == 0 ? 0 : v20 + 16;
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    if (v22 != 0) {
        a1->f0x6_16 = *(uint16_u *)v22;
        a1->f0x8_16 = *(uint16_u *)(v22 + 2);
        a1->f0xa_16 = *(uint16_u *)(v22 + 4);
        *(uint32_u *)(v22 + 8) = 1;
    }
    local_28 = 0;
    local_20 = 29;
    local_1c = 29;
    v23 = (struct s_140568460_34 *)sub_140324c10(0, 58, 8) /* likely */;
    local_28 = (uint64_t)v23;
    *(uint64_u *)v23 = 0x6800670069004c;
    *(uint64_u *)((void *)v23 + 8) = 0x6c006f00430074;
    *(uint64_u *)((void *)v23 + 16) = 0x6e00410072006f;
    *(uint64_u *)((void *)v23 + 24) = 0x6c006100460064;
    *(uint64_u *)((void *)v23 + 32) = 0x660066006f006c;
    *(uint64_u *)((void *)v23 + 40) = 0x6f007000780045;
    v23->f0x30_64 = 0x74006e0065006e;
    v23->f0x38_16 = 0;
    v24 = a2->f0x50_32;
    if (v24 != 0) {
        v25 = a2->f0x48_64;
        v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)a2 + 64 : 0) | v25) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v24 - 1)) << 2));
        v27 = v26;
        while (v27 != -1) {
            v28 = (int64_t)v27 * 40;
            v29 = v28 + a2->f0x8_64;
            if (*(uint32_u *)(v29 + 8) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)v29;
            }
            if ((uint32_t)_wcsicmp(v30, v23) /* likely */ != 0) goto continue_1405687b9;
            if (v27 == -1) break;
            v31 = a2->f0x8_64 + v28;
            goto L_b38;
        continue_1405687b9:
            v32 = *(uint32_u *)(a2->f0x8_64 + v28 + 32);
            v27 = v32;
        }
    }
    v31 = 0;
L_b38:
    v33 = v31 == 0 ? 0 : v31 + 16;
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    if (v33 != 0) {
        a1->f0xc_16 = *(uint16_u *)v33;
        a1->f0xe_16 = *(uint16_u *)(v33 + 2);
        a1->f0x10_16 = *(uint16_u *)(v33 + 4);
        *(uint32_u *)(v33 + 8) = 1;
    }
    return;
}
