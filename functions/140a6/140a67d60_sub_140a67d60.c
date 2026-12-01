/* sub_140a67d60 @ 0x140a67d60
 * 1847 bytes, 29 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a67da9 sub_14041a910
 *   0x140a67dba sub_1405778a0
 *   0x140a67e0d sub_14041a910
 *   0x140a67e1e sub_1405778a0
 *   0x140a67e77 (indirect)
 *   0x140a68322 sub_1405778a0
 *   0x140a68373 (indirect)
 *   0x140a683bc sub_1405778a0
 *   0x140a6840d (indirect)
 *   0x140a6842b (indirect)
 *   0x140a68477 sub_1409c0100
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a67d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a67d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint8_t _pad_0x124[12];
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_0) == 316, "");

struct s_140a67d60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_2) == 337, "");

struct s_140a67d60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a67d60_34 * */
    uint8_t _pad_0x18[1272];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_1) == 1300, "");

struct s_140a67d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_32) == 200, "");

struct s_140a67d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_33) == 296, "");

struct s_140a67d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67d60_34) == 60, "");

// 0x140a67d60 sub_140a67d60 (1847 bytes)
// likely: that there is no result (heuristic)
void sub_140a67d60(struct s_140a67d60_0 *a1, struct s_140a67d60_1 *a2, struct s_140a67d60_2 *a3, float a4)
{
    uint64_t v1, v2, v3, v4, v52;
    void *v5, *v41, *v47, *v49;
    uint32_t v6, v40, v43, v46, v50, v51;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38;
    float v8;
    uint8_t v36, v42, v44;
    uint16_t v39, v45;
    struct s_140a67d60_34 *v48;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    if (a1->f0x11a_16 == 0) {
        if (a1->f0x120_16 == 0 || *(uint32_u *)&g_1424f69b4 == 0) goto L_b13;
        v1 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 288);
        if (v1 == 0) goto L_b13;
        v2 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        if (a1->f0x120_16 == 0) goto L_b13;
        v3 = a1->f0x11e_16;
        v4 = a1->f0x122_16;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 192);
        v2 = sub_14041a910();
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        if (a1->f0x11a_16 == 0) goto L_b13;
        v3 = a1->f0x118_16;
        v4 = a1->f0x11c_16;
    }
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 107)(v5, a1->f0x60_64, v3, v4, v2, v1, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
L_b13:
    if (a1->f0x134_16 == 0) {
        v6 = as_u32(a4);
    } else {
        v7 = *(uint128_u *)((void *)a3 + 64);
        v8 = 1.0f / a3->f0x114_f32;
        *(uint64_u *)&local_f8[12] = 0;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[4] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[12] = 0;
        v9 = *(uint128_u *)&local_f8[16];
        v10 = *(uint128_u *)local_d8;
        v11 = insert128(*(uint128_u *)local_f8, as_u32(1.0f / a3->f0x110_f32), 0, 32);
        v12 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), as_u32(v8), 0, 32);
        v13 = insert128(v_shuffle32x4(v10, v10, 2, 0, 5, 7), as_u32(1.0f / a3->f0x118_f32), 0, 32);
        v14 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
        v15 = *(uint128_u *)((void *)a3 + 80);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        *(uint128_u *)&local_f8[16] = v14;
        *(uint128_u *)local_f8 = v11;
        *(uint128_u *)local_d8 = v16;
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        v18 = *(uint128_u *)((void *)a3 + 96);
        v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        v20 = *(uint128_u *)((void *)a3 + 112);
        v21 = *(uint128_u *)((void *)a2 + 928);
        v22 = *(uint128_u *)((void *)a2 + 944);
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[12] = 0;
        v23 = *(uint128_u *)((void *)a2 + 912);
        v24 = *(uint128_u *)((void *)a2 + 896);
        v25 = v_fmul32x4(0, v24);
        v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v14), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v16)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        v27 = v_fmul32x4(0, v23);
        v28 = v_fmul32x4(0, v21);
        v29 = v_fmul32x4(0, v22);
        v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24), v27), v28), v29);
        v31 = *(uint128_u *)local_c8;
        v32 = insert128(v_shuffle32x4(v31, v31, 2, 0, 5, 7), as_u32(as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f), 0, 32);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        *(uint128_u *)local_c8 = v33;
        v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v25, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23)), v28), v29);
        v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v25, v27), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v21)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22));
        v36 = a1->f0x20_8 & 1;
        v37 = local_138;
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v24), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v23)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v22));
        *(uint128_u *)local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v26));
        *(uint128_u *)&local_f8[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v26));
        *(uint128_u *)local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v26));
        *(uint128_u *)local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v37), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v26));
        if (v36 == 0) {
            sub_1405778a0(a1);
        }
        v39 = a1->f0x134_16;
        v40 = v39 > 63 ? 64 : (uint32_t)v39;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_1424f43b0;
            VCALL(v41, 134)(v41, a1->f0x60_64, a1->f0x130_16, a1->f0x132_16, v40, local_f8, 0xffffffff) /* likely */;
        }
        v6 = shadow_3;
    }
    v42 = a3->f0x150_8;
    if (v42 == 3 || ((v42 - 5) & 0xfd) == 0) {
        v43 = 0x3f800000;
    } else {
        v43 = 0;
    }
    v44 = a1->f0x20_8 & 1;
    shadow_0 = v43;
    shadow_0_4 = v6;
    if (v44 == 0) {
        sub_1405778a0(a1);
    }
    v45 = a1->f0x13a_16;
    v46 = v45 > 7 ? 8 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 134)(v47, a1->f0x60_64, a1->f0x136_16, a1->f0x138_16, v46, &shadow_0, 0xffffffff) /* likely */;
    }
    v48 = (struct s_140a67d60_34 *)a2->f0x10_64;
    v49 = (void *)a3->f0x120_64;
    v50 = v48->f0x38_32;
    v51 = v48->f0x30_32;
    v52 = VCALL(v49, 0)(v49) /* likely */;
    local_128 = a3->f0x120_64;
    local_118 = v51;
    local_114 = v50;
    local_120 = v52;
    local_110 = (uint64_t)a2;
    local_108 = 1;
    local_104 = 1;
    sub_1409c0100((void *)a1 + 320, a1, &local_128, 0);
    return;
}
