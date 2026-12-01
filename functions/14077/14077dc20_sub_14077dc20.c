/* sub_14077dc20 @ 0x14077dc20
 * 855 bytes, 17 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077dca5 sub_1407ceaa0
 *   0x14077dd90 sub_1407ceaa0
 *   0x14077def8 sub_1402d7bd0
 *   0x14077df1d sub_140542780
 *   0x14077df5b sub_140791400
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fdee0 g_1424fdee0 read 16
 * interface:
 *   signature: i64@rax sub_14077dc20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077dc20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14077dc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[6392];
    uint64_t f0x1920_64;
    uint8_t _pad_0x1928[8];
    uint32_t f0x1930_32;
    uint32_t f0x1934_32;
    uint8_t _pad_0x1938[8];
    uint64_t f0x1940_64; /* struct s_14077dc20_32 * */
    uint32_t f0x1948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077dc20_0) == 6476, "");

struct s_14077dc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077dc20_32) == 140, "");

struct s_1407ceaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077dc20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077dc20_33) == 24, "");

struct s_14077dc20_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077dc20_34) == 24, "");

// 0x14077dc20 sub_14077dc20 (855 bytes)
// likely: the result (heuristic)
uint64_t sub_14077dc20(struct s_14077dc20_0 *a1)
{
    uint64_t v1, v5, v24, v43, v44;
    int32_t v2, v23, v40;
    struct s_14077dc20_32 *v3;
    uint32_t v4, v45, v46;
    struct s_14077dc20_33 *v6;
    uint128_t v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v26, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v41;
    float v8, v9, v10, v27, v28, v29;
    void *v20, *v42;
    uint8_t v22;
    struct s_14077dc20_34 *v25;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint128_t local_58;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)ret_addr;
    for (;;) {
        v2 = a1->f0x1948_32;
        v3 = (struct s_14077dc20_32 *)a1->f0x1940_64;
        if (v2 < 0) {
            v4 = v2;
        } else if (v2 >= (int32_t)v3->f0x88_32) {
            v4 = v2;
        } else {
            v5 = v3->f0x80_64;
            v6 = (struct s_14077dc20_33 *)sub_1407ceaa0(*(uint64_u *)(((v5 == 0 ? (uint64_t)v3 : 0) | v5) + ((int64_t)v2 << 3)), local_a8, 1);
            *(uint32_u *)&local_e8[12] = 0;
            v7 = *(uint128_u *)local_e8;
            *(uint32_u *)&local_d8[12] = 0;
            v8 = (v6->f0xc_f32 - v6->f0x0_f32) * 0.5f;
            v9 = (v6->f0x10_f32 - v6->f0x4_f32) * 0.5f;
            v10 = (v6->f0x14_f32 - v6->f0x8_f32) * 0.5f;
            v11 = insert128(v7, as_u32(v8 + v6->f0x0_f32), 0, 32);
            v12 = insert128(*(uint128_u *)local_d8, as_u32(v8), 0, 32);
            v13 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v9 + v6->f0x4_f32), 0, 32);
            v14 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v9), 0, 32);
            v15 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v10 + v6->f0x8_f32), 0, 32);
            v16 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), as_u32(v10), 0, 32);
            v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            *(uint128_u *)local_e8 = v17;
            v19 = v_fsub32x4(v17, *(uint128_u *)a1);
            *(uint128_u *)local_d8 = v18;
            v20 = (void *)a1 + 16;
            v21 = v_fcmp_olt32x4(v_fadd32x4(v18, *(uint128_u *)v20), v19 & *(uint128_u *)&g_1424fdee0);
            v22 = ((uint8_t)((int128_t)v21 < 0) << 3) | (((uint8_t)((v21 >> 95) & 1) << 2) | (((uint8_t)((v21 >> 63) & 1) << 1) | ((v21 >> 31) & 1)));
            v4 = v2;
            v1 = v22;
            for (;;) {
                if (v22 == 0) goto break_b7;
                v23 = v4 + 1;
                if (v23 < 0 || v23 >= (int32_t)v3->f0x88_32) {
                    v4 = v23;
                    break;
                }
                v24 = v3->f0x80_64;
                v25 = (struct s_14077dc20_34 *)sub_1407ceaa0(*(uint64_u *)(((v24 == 0 ? (uint64_t)v3 : 0) | v24) + ((uint64_t)v4 << 3) + 8), local_a8, 1);
                *(uint32_u *)&local_c8[12] = 0;
                v26 = *(uint128_u *)local_c8;
                *(uint32_u *)&local_b8[12] = 0;
                v27 = (v25->f0xc_f32 - v25->f0x0_f32) * 0.5f;
                v28 = (v25->f0x10_f32 - v25->f0x4_f32) * 0.5f;
                v29 = (v25->f0x14_f32 - v25->f0x8_f32) * 0.5f;
                v30 = insert128(v26, as_u32(v27 + v25->f0x0_f32), 0, 32);
                v31 = insert128(*(uint128_u *)local_b8, as_u32(v27), 0, 32);
                v32 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), as_u32(v28 + v25->f0x4_f32), 0, 32);
                v33 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), as_u32(v28), 0, 32);
                v34 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v29 + v25->f0x8_f32), 0, 32);
                v35 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29), 0, 32);
                v36 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                *(uint128_u *)local_c8 = v36;
                v38 = v_fsub32x4(v36, *(uint128_u *)a1);
                *(uint128_u *)local_b8 = v37;
                v39 = v_fcmp_olt32x4(v_fadd32x4(v37, *(uint128_u *)v20), v38 & *(uint128_u *)&g_1424fdee0);
                v22 = ((uint8_t)((int128_t)v39 < 0) << 3) | (((uint8_t)((v39 >> 95) & 1) << 2) | (((uint8_t)((v39 >> 63) & 1) << 1) | ((v39 >> 31) & 1)));
                v4 = v23;
                v1 = v22;
            }
        }
        v40 = a1->f0x1930_32;
        if (v40 == 0) {
            *(uint64_u *)local_88 = 0;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_88;
            v41 = local_58;
            *(uint64_u *)((void *)a1 + 48) = 0;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 64) = 0;
            *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
            *(uint128_u *)((void *)a1 + 80) = v41;
        } else {
            v42 = (void *)a1 + 96;
            v43 = a1->f0x1920_64;
            v44 = ((v43 == 0 ? (uint64_t)v42 : 0) | v43) + ((int64_t)v40 << 6);
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)(v44 - 64);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v44 - 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v44 - 32);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v44 - 16);
            v45 = a1->f0x1930_32 - 1;
            a1->f0x1930_32 = v45;
            if (v45 > 99) {
                v1 = sub_1402d7bd0(v45, a1->f0x1934_32, 64);
            } else {
                v1 = 99;
            }
            if ((uint32_t)v1 != a1->f0x1934_32) {
                v46 = a1->f0x1930_32;
                a1->f0x1934_32 = v1;
                v1 = sub_140542780(v42, v46, (uint32_t)v1, 64);
            }
        }
        if (a1->f0x20_64 == 0) break;
        sub_140791400(a1);
        v1 = a1->f0x20_64;
        a1->f0x1940_64 = v1;
        a1->f0x1948_32 = 0;
    }
break_b7:
    a1->f0x1940_64 = (uint64_t)v3;
    a1->f0x1948_32 = v4;
    return v1;
}
