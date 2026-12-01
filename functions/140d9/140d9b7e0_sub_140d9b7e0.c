/* sub_140d9b7e0 @ 0x140d9b7e0
 * 757 bytes, 21 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b8bb sub_1403886e0
 *   0x140d9b8fc sub_14036c520
 *   0x140d9ba3f sub_1403886e0
 *   0x140d9ba98 (indirect)
 *   0x140d9baaf sub_140da8ed0
 *   0x140d9bab7 sub_140da9020
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d9b7e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9b7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint16_t f0xac_16;
    uint8_t _pad_0xae[2];
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[2];
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[2];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[52];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[28];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b7e0_0) == 300, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140da8ed0_2; /* likely: accessed elsewhere (types.h) */

struct s_140d9b7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b7e0_32) == 12, "");

struct s_140d9b7e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b7e0_33) == 12, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9b7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b7e0_34) == 1888, "");

// 0x140d9b7e0 sub_140d9b7e0 (757 bytes)
// likely: that there is no result (heuristic)
void sub_140d9b7e0(struct s_140d9b7e0_0 *a1)
{
    uint32_t v1, v6, v7;
    float v2, v4, v5;
    struct s_14036c520_1 *v3;
    struct s_140d9b7e0_33 *v8;
    struct s_140d9b7e0_32 *v9;
    struct s_140da8ed0_2 *v10;
    struct s_14036c520_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_140d9b7e0_34 *v21;
    void *v22;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0xb8_32;
    if ((uint8_t)(v1 & 6) != 6) {
        return;
    }
    if (a1->f0x128_32 == 0) {
        return;
    }
    a1->f0xb8_32 = v1 & 0xfffffffb;
    v2 = a1->f0xa0_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = (void *)a1 + 172;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = (void *)a1 + 172;
    } else {
        v4 = a1->f0xa4_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = (void *)a1 + 172;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = (void *)a1 + 172;
        } else {
            v5 = a1->f0xa8_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = (void *)a1 + 172;
            } else if (f32_lessgreater(v5, 0.0f)) {
                v3 = (void *)a1 + 172;
            } else {
                if (a1->f0xac_16 == 0 && a1->f0xb0_16 == 0 && a1->f0xb4_16 == 0) {
                    v6 = a1->f0xf4_32;
                    v7 = a1->f0xf8_32;
                    a1->f0x100_32 = a1->f0xf0_32;
                    a1->f0x104_32 = v6;
                    a1->f0x108_32 = v7;
                    v8 = (struct s_140d9b7e0_33 *)sub_1403886e0((void *)a1 + 192, local_e8);
                    v9 = (void *)a1 + 268;
                    v10 = (void *)a1 + 256;
                    goto L_b14;
                }
                v3 = (void *)a1 + 172;
            }
        }
    }
    v11 = (struct s_14036c520_0 *)sub_14036c520(local_98, v3, (void *)a1 + 160);
    v12 = *(uint128_u *)((void *)a1 + 208);
    v13 = *(uint128_u *)((void *)a1 + 192);
    v14 = *(uint128_u *)((void *)a1 + 224);
    v15 = *(uint128_u *)v11;
    v16 = *(uint128_u *)((void *)v11 + 16);
    v17 = *(uint128_u *)((void *)v11 + 32);
    v18 = *(uint128_u *)((void *)v11 + 48);
    v19 = *(uint128_u *)&a1->f0xf0_32;
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v19));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v19));
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v19));
    v20 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v12), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v19));
    local_a8 = v20;
    a1->f0x100_32 = v20;
    a1->f0x104_32 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    a1->f0x108_32 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v8 = (struct s_140d9b7e0_33 *)sub_1403886e0(&local_d8, local_e8);
    v9 = (void *)a1 + 268;
    v10 = (void *)a1 + 256;
L_b14:
    v9->f0x0_64 = v8->f0x0_64;
    v9->f0x8_32 = v8->f0x8_32;
    v21 = *(ptr_u *)&g_1424fb810;
    if (v21 != NULL) {
        v22 = (void *)v21->f0x758_64;
        if (v22 != NULL) {
            if (VCALL(v22, 86)(v22) /* likely */ != 0) {
                sub_140da8ed0(__noarg, a1, v10, v9);
                sub_140da9020(a1);
            }
        }
    }
    return;
}
