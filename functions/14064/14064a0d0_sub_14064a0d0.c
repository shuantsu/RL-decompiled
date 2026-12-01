/* sub_14064a0d0 @ 0x14064a0d0
 * 851 bytes, 34 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb920, unwind sub_1419cb930
 * calls:
 *   0x14064a144 sub_1402d7bd0
 *   0x14064a161 sub_140324c10
 *   0x14064a196 sub_1402d7bd0
 *   0x14064a1b3 sub_140324c10
 *   0x14064a1ee sub_1402d7bd0
 *   0x14064a20b sub_140324c10
 *   0x14064a237 sub_1402d7bd0
 *   0x14064a254 sub_140324c10
 *   0x14064a289 sub_1402d7bd0
 *   0x14064a2a6 sub_140324c10
 *   0x14064a2c6 sub_140657a20
 *   0x14064a301 sub_140386ae0
 *   0x14064a323 sub_140386ae0
 *   0x14064a395 sub_140377940
 *   0x14064a3ca sub_14036c500
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * interface:
 *   signature: i64@rax sub_14064a0d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064a0d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14064a0d0_1 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64; /* pointer */
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[8];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064a0d0_0) == 128, "");

struct s_14064a0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064a0d0_1) == 924, "");

struct s_14064a0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064a0d0_32) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14064a0d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064a0d0_33) == 44, "");

// 0x14064a0d0 sub_14064a0d0 (851 bytes)
// likely: the result (heuristic)
struct s_14064a0d0_0 *sub_14064a0d0(struct s_14064a0d0_0 *a1, struct s_14064a0d0_1 *a2, int32_t a3, uint64_t a4)
{
    uint64_t v1, v6, v11, v17, v23, v28, v32;
    int32_t v2, v3, v4, v5, v7, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v24, v25, v26, v27,
        v31;
    void *v12, *v18;
    struct s_14064a0d0_32 *v29;
    struct s_14064a0d0_1 *v30;
    uint32_t v33;
    struct s_140386ae0_1 *v34;
    struct s_140386ae0_1 *v35;
    uint128_t v36, v37;
    struct s_14064a0d0_33 *v38;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    v1 = a2->f0x390_64 + (int64_t)a3 * 152;
    a1->f0x10_64 = v1;
    a1->f0x78_64 = a4;
    if ((*(uint8_t *)(v1 + 144) & 1) != 0) {
        v2 = a1->f0x70_32;
        v3 = v2 + 1;
        a1->f0x70_32 = v3;
        v4 = a1->f0x74_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 1);
            a1->f0x74_32 = v5;
            v6 = a1->f0x68_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x68_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
            }
        }
        *(uint8_t *)(v2 + a1->f0x68_64) = 3;
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 144) & 2) != 0) {
        v7 = a1->f0x70_32;
        v8 = v7 + 1;
        a1->f0x70_32 = v8;
        v9 = a1->f0x74_32;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 1);
            a1->f0x74_32 = v10;
            v11 = a1->f0x68_64;
            if (v11 != 0 || v10 >= 1) {
                a1->f0x68_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
            }
        }
        *(uint8_t *)(v7 + a1->f0x68_64) = 4;
    }
    v12 = (void *)a1->f0x10_64;
    if ((*(uint8_t *)(v12 + 144) & 8) != 0 && *(uint8_t *)(v12 + 13) == 2) {
        v13 = a1->f0x70_32;
        v14 = v13 + 1;
        a1->f0x70_32 = v14;
        v15 = a1->f0x74_32;
        if (v14 > v15) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 1);
            a1->f0x74_32 = v16;
            v17 = a1->f0x68_64;
            if (v17 != 0 || v16 >= 1) {
                a1->f0x68_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
            }
        }
        *(uint8_t *)(v13 + a1->f0x68_64) = 5;
    }
    v18 = (void *)a1->f0x10_64;
    v19 = a1->f0x60_32;
    v20 = v19 + 1;
    a1->f0x60_32 = v20;
    v21 = a1->f0x64_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 1);
        a1->f0x64_32 = v22;
        v23 = a1->f0x58_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x58_64 = sub_140324c10(v23, (uint32_t)v22, 8) /* likely */;
        }
    }
    *(uint8_t *)(v19 + a1->f0x58_64) = *(uint8_t *)(v18 + 13);
    if (*(uint8_t *)(a1->f0x10_64 + 13) == 1) {
        v24 = a1->f0x60_32;
        v25 = v24 + 1;
        a1->f0x60_32 = v25;
        v26 = a1->f0x64_32;
        if (v25 > v26) {
            v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 1);
            a1->f0x64_32 = v27;
            v28 = a1->f0x58_64;
            if (v28 != 0 || v27 >= 1) {
                a1->f0x58_64 = sub_140324c10(v28, (uint32_t)v27, 8) /* likely */;
            }
        }
        *(uint8_t *)(v24 + a1->f0x58_64) = 2;
    }
    v29 = (struct s_14064a0d0_32 *)sub_140657a20(a1->f0x0_64, &local_88, a1->f0x8_32);
    a1->f0x18_64 = v29->f0x0_64;
    a1->f0x20_32 = v29->f0x8_32;
    v30 = (struct s_14064a0d0_1 *)a1->f0x0_64;
    v31 = a1->f0x8_32;
    if (v31 < 0 || v31 >= (int32_t)v30->f0x398_32) {
        v32 = v30->f0x9c_64;
        local_88 = v32;
        v33 = v30->f0xa4_32;
    } else {
        v34 = (struct s_140386ae0_1 *)sub_140386ae0((void *)v30 + 156, local_68);
        v35 = (struct s_140386ae0_1 *)sub_140386ae0(v30->f0x390_64 + ((int64_t)v31 * 152 + 28), local_58);
        v36 = *(uint128_u *)v34;
        v37 = *(uint128_u *)v35;
        local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v37), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_shuffle32x4(v36, v36, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 5), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_shuffle32x4(v36, v36, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
        sub_140377940(&local_88, &local_78);
        v32 = local_88;
        v33 = local_80;
    }
    a1->f0x24_64 = v32;
    a1->f0x2c_32 = v33;
    v38 = (struct s_14064a0d0_33 *)sub_14036c500(local_48, (void *)a1 + 36);
    a1->f0x30_32 = v38->f0x0_32;
    a1->f0x34_32 = v38->f0x4_32;
    a1->f0x38_32 = v38->f0x8_32;
    a1->f0x3c_32 = v38->f0x10_32;
    a1->f0x40_32 = v38->f0x14_32;
    a1->f0x44_32 = v38->f0x18_32;
    a1->f0x48_32 = v38->f0x20_32;
    a1->f0x4c_32 = v38->f0x24_32;
    a1->f0x50_32 = v38->f0x28_32;
    return a1;
}
