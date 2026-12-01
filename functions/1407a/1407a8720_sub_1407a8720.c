/* sub_1407a8720 @ 0x1407a8720
 * 919 bytes, 17 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a8a3e sub_1402d7bd0
 *   0x1407a8a63 sub_140542780
 *   0x1407a8a9b sub_140791400
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fe1e0 g_1424fe1e0 read 16
 * interface:
 *   signature: i64@rax sub_1407a8720(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077dc20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1407a8720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[6392];
    uint64_t f0x1920_64;
    uint8_t _pad_0x1928[8];
    uint32_t f0x1930_32;
    uint32_t f0x1934_32;
    uint8_t _pad_0x1938[8];
    uint64_t f0x1940_64; /* struct s_1407a8720_32 * */
    uint32_t f0x1948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8720_0) == 6476, "");

struct s_1407a8720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8720_32) == 140, "");

struct s_1407a8720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8720_33) == 112, "");

struct s_1407a8720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8720_34) == 112, "");

// 0x1407a8720 sub_1407a8720 (919 bytes)
// likely: the result (heuristic)
uint64_t sub_1407a8720(struct s_1407a8720_0 *a1)
{
    uint64_t v1, v6, v10, v46, v47;
    int32_t v2, v5, v27, v43;
    struct s_1407a8720_32 *v3;
    uint32_t v4, v48, v49;
    uint128_t v7, v8, v9, v11, v16, v17, v18, v19, v21, v22, v23, v24, v25, v29, v33, v34, v35, v36, v38,
        v39, v40, v41, v42, v44;
    struct s_1407a8720_33 *v12;
    float v13, v14, v15, v20, v30, v31, v32, v37;
    uint8_t v26;
    struct s_1407a8720_34 *v28;
    void *v45;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_a8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)ret_addr;
    for (;;) {
        v2 = a1->f0x1948_32;
        v3 = (struct s_1407a8720_32 *)a1->f0x1940_64;
        if (v2 < 0) {
            v4 = v2;
        } else {
            v5 = v3->f0x88_32;
            if (v2 >= v5) {
                v4 = v2;
            } else {
                v6 = v3->f0x80_64;
                v7 = *(uint128_u *)((void *)a1 + 16);
                v8 = *(uint128_u *)a1;
                v9 = *(uint128_u *)&g_1424fe1e0;
                v10 = (v6 == 0 ? (uint64_t)v3 : 0) | v6;
                *(uint32_u *)&local_118[12] = 0;
                v11 = *(uint128_u *)local_118;
                *(uint32_u *)&local_108[12] = 0;
                v12 = *(ptr_u *)(v10 + ((int64_t)v2 << 3));
                v13 = v12->f0x64_f32;
                v14 = v12->f0x68_f32;
                v15 = v12->f0x6c_f32;
                v16 = insert128(v11, as_u32((v13 + v12->f0x58_f32) * 0.5f), 0, 32);
                v17 = insert128(*(uint128_u *)local_108, as_u32((v13 - v12->f0x58_f32) * 0.5f), 0, 32);
                v18 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), as_u32((v14 + v12->f0x5c_f32) * 0.5f), 0, 32);
                v19 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), as_u32((v14 - v12->f0x5c_f32) * 0.5f), 0, 32);
                v20 = (v15 - v12->f0x60_f32) * 0.5f;
                v21 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32((v15 + v12->f0x60_f32) * 0.5f), 0, 32);
                v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                *(uint128_u *)local_118 = v22;
                v23 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v20), 0, 32);
                v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                *(uint128_u *)local_108 = v24;
                v25 = v_fcmp_olt32x4(v_fadd32x4(v7, v24), v_fsub32x4(v22, v8) & v9);
                v26 = ((uint8_t)((int128_t)v25 < 0) << 3) | (((uint8_t)((v25 >> 95) & 1) << 2) | (((uint8_t)((v25 >> 63) & 1) << 1) | ((v25 >> 31) & 1)));
                v4 = v2;
                v1 = v26;
                for (;;) {
                    if (v26 == 0) goto break_b7;
                    v1 = v4;
                    v27 = v4 + 1;
                    if (v27 < 0 || v27 >= v5) {
                        v4 = v27;
                        break;
                    }
                    v28 = *(ptr_u *)(v10 + (v1 << 3) + 8);
                    *(uint32_u *)&local_f8[12] = 0;
                    v29 = *(uint128_u *)local_f8;
                    *(uint32_u *)&local_e8[12] = 0;
                    v30 = v28->f0x64_f32;
                    v31 = v28->f0x68_f32;
                    v32 = v28->f0x6c_f32;
                    v33 = insert128(v29, as_u32((v30 + v28->f0x58_f32) * 0.5f), 0, 32);
                    v34 = insert128(*(uint128_u *)local_e8, as_u32((v30 - v28->f0x58_f32) * 0.5f), 0, 32);
                    v35 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32((v31 + v28->f0x5c_f32) * 0.5f), 0, 32);
                    v36 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32((v31 - v28->f0x5c_f32) * 0.5f), 0, 32);
                    v37 = (v32 - v28->f0x60_f32) * 0.5f;
                    v38 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32((v32 + v28->f0x60_f32) * 0.5f), 0, 32);
                    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                    *(uint128_u *)local_f8 = v39;
                    v40 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32(v37), 0, 32);
                    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    *(uint128_u *)local_e8 = v41;
                    v42 = v_fcmp_olt32x4(v_fadd32x4(v7, v41), v_fsub32x4(v39, v8) & v9);
                    v26 = ((uint8_t)((int128_t)v42 < 0) << 3) | (((uint8_t)((v42 >> 95) & 1) << 2) | (((uint8_t)((v42 >> 63) & 1) << 1) | ((v42 >> 31) & 1)));
                    v4 = v27;
                    v1 = v26;
                }
            }
        }
        v43 = a1->f0x1930_32;
        if (v43 == 0) {
            *(uint64_u *)local_d8 = 0;
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)local_d8;
            v44 = local_a8;
            *(uint64_u *)((void *)a1 + 48) = 0;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 64) = 0;
            *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
            *(uint128_u *)((void *)a1 + 80) = v44;
        } else {
            v45 = (void *)a1 + 96;
            v46 = a1->f0x1920_64;
            v47 = ((v46 == 0 ? (uint64_t)v45 : 0) | v46) + ((int64_t)v43 << 6);
            *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)(v47 - 64);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v47 - 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v47 - 32);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v47 - 16);
            v48 = a1->f0x1930_32 - 1;
            a1->f0x1930_32 = v48;
            if (v48 > 99) {
                v1 = sub_1402d7bd0(v48, a1->f0x1934_32, 64);
            } else {
                v1 = 99;
            }
            if ((uint32_t)v1 != a1->f0x1934_32) {
                v49 = a1->f0x1930_32;
                a1->f0x1934_32 = v1;
                v1 = sub_140542780(v45, v49, (uint32_t)v1, 64);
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
