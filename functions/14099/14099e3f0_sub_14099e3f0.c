/* sub_14099e3f0 @ 0x14099e3f0
 * 1948 bytes, 34 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099e4cb (indirect)
 *   0x14099e4f1 (indirect)
 *   0x14099e4f9 (indirect)
 *   0x14099e50a sub_1403ad960
 *   0x14099e530 sub_1403963c0
 *   0x14099e543 sub_140324820
 *   0x14099e554 (indirect)
 *   0x14099e57c (indirect)
 *   0x14099e5a1 sub_1409a73e0
 *   0x14099e716 sub_1409012e0
 *   0x14099e9e2 sub_140983f60
 *   0x14099ea6f (indirect)
 *   0x14099ea78 sub_1409862b0
 *   0x14099ea89 (indirect)
 *   0x14099eaab (indirect)
 *   0x14099eb08 (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cf7380 u"SetAttachClothVertsToBaseBody : Cloth and body not in same s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14099e3f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099e3f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14099e3f0_32 * */
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_14099e3f0_35 * */
    uint8_t _pad_0x288[628];
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_0) == 1448, "");

struct s_14099e3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14099e3f0_33 * */
    uint8_t _pad_0xe8[232];
    uint64_t f0x1d0_64; /* pointer */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_32) == 480, "");

struct s_14099e3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_33) == 528, "");

struct s_14099e3f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099e3f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[80];
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_35) == 736, "");

struct s_14099e3f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[140];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_36) == 204, "");

struct s_14099e3f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e3f0_37) == 12, "");

// 0x14099e3f0 sub_14099e3f0 (1948 bytes)
// likely: that there is no result (heuristic)
void sub_14099e3f0(struct s_14099e3f0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v29, *v35, *v36, *v37, *v40, *v41, *v42;
    struct s_14099e3f0_35 *v2, *v25;
    int32_t v3, v5, v26, v49;
    uint32_t v4;
    struct s_14099e3f0_32 *v6;
    struct s_14099e3f0_33 *v7;
    uint64_t v9, v11, v12, v27, v28, v30, v31, v38, v51, v52;
    struct s_14099e3f0_36 *v14;
    float v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v32, v33, v34, v39, v43, v44, v46, v47, v48;
    struct s_14099e3f0_37 *v45;
    struct s_14099e3f0_34 *v50;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint32_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_108[36];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x5a0_64;
    if (v1 == NULL) {
        if (a2 == 0) {
            a1->f0x4fc_32 = a1->f0x4fc_32 & 0xffffff7f;
        }
    } else if (a2 == 0) {
        v2 = (struct s_14099e3f0_35 *)a1->f0x280_64;
        v3 = v2->f0x2dc_32;
        if (v3 < (int32_t)v2->f0x288_32) {
            v4 = v3;
            do {
                VCALL(v1, 35)(v1, v4) /* likely */;
                v5 = v4 + 1;
                v4 = v5;
            } while ((int32_t)v4 < *(int32_u *)(a1->f0x280_64 + 648));
        }
        a1->f0x4fc_32 = a1->f0x4fc_32 & 0xffffff7f;
    } else {
        v6 = (struct s_14099e3f0_32 *)a1->f0x90_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_14099e3f0_33 *)v6->f0xe0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = (void *)v6->f0x1d0_64;
        if (v8 != NULL) {
            if (v6->f0x1d8_64 != 0) {
                v9 = v6->f0x1d8_64;
                goto L_b9;
            }
        }
        v8 = (void *)v7->f0x208_64;
        if (v8 == NULL) {
            return;
        }
        *(uint64_u *)shadow_0 = 0;
        v9 = 0;
    L_b9:
        v10 = (void *)VCALL(v8, 141)(v8, v9) /* likely */;
        if (v10 == NULL) {
            return;
        }
        v11 = *(uint64_u *)(*(uint64_u *)v1 + 808);
        v12 = VCALL(v10, 1)(v10) /* likely */;
        if (v12 == ((fn_t)v11)(v1) /* likely */) {
            v13 = *(ptr_u *)VCALL(v10, 20)(v10) /* likely */;
            local_120 = (uint64_t)v13;
            v14 = *(ptr_u *)*(uint64_u *)(a1->f0x280_64 + 304);
            VCALL(v13, 16)(v13, local_108) /* likely */;
            *(uint64_u *)local_160 = 0x3f800000;
            *(uint64_u *)&local_160[8] = 0;
            *(uint64_u *)local_150 = 0x3f800000;
            *(uint64_u *)&local_150[8] = 0;
            local_140 = 0x3f800000;
            sub_1409a73e0(local_108, local_160);
            v15 = as_f32(local_e4) * -1.0f;
            v16 = as_f32(local_e0) * -1.0f;
            v17 = as_f32(local_dc) * -1.0f;
            v18 = *(float_u *)&local_160[4];
            v19 = *(float_u *)local_160;
            v20 = *(float_u *)&local_160[8];
            v21 = *(float_u *)local_150;
            v22 = *(float_u *)&local_160[12];
            v23 = *(float_u *)&local_150[4];
            v24 = v16 * *(float_u *)&local_150[12] + v15 * *(float_u *)&local_150[8] + v17 * as_f32(local_140);
            v25 = (struct s_14099e3f0_35 *)a1->f0x280_64;
            v26 = v25->f0x2dc_32;
            *(uint32_u *)shadow_0 = v26;
            if (v26 >= (int32_t)v25->f0x288_32) {
                a1->f0x4fc_32 = a1->f0x4fc_32 | 0x80;
                return;
            }
            v27 = (int64_t)v26 << 2;
            local_188 = v27;
            local_1b0 = (uint64_t)&a1->f0xd4_32;
            local_1a8 = (uint64_t)&a1->f0xf4_32;
            local_1a0 = (uint64_t)&a1->f0x104_32;
            local_198 = (uint64_t)&a1->f0xe8_32;
            local_190 = (uint64_t)&a1->f0xd8_32;
            local_1c8 = (uint64_t)&a1->f0xf8_32;
            local_1c0 = (uint64_t)&a1->f0x108_32;
            do {
                sub_1409012e0(v14, *(uint32_u *)(v25->f0x280_64 + v27), &shadow_3, &shadow_2, &local_1b8);
                v28 = (int32_t)shadow_3;
                v29 = (void *)v14->f0x10_64;
                *(uint64_u *)local_1d8 = 0;
                local_1d0 = 0;
                if (local_1b8 == 0) {
                    v30 = (*(uint32_u *)(v29 + v28 * 72) + shadow_2) * v14->f0xc8_32 + v14->f0xc0_64;
                    v31 = *(uint64_u *)(v30 + 16);
                    *(uint64_u *)local_118 = v31;
                    v32 = *(float_u *)local_118;
                    v33 = *(float_u *)(v30 + 24);
                    *(float_u *)local_1d8 = as_f32((uint32_t)(v31 >> 32)) * a1->f0xe0_f32 + v32 * a1->f0xd0_f32 + v33 * a1->f0xf0_f32 + a1->f0x100_f32;
                    v34 = v32 * a1->f0xd4_f32 + as_f32((uint32_t)(v31 >> 32)) * a1->f0xe4_f32 + v33 * a1->f0xf4_f32 + a1->f0x104_f32;
                    local_1d0 = as_u32(as_f32((uint32_t)(v31 >> 32)) * a1->f0xe8_f32 + v32 * a1->f0xd8_f32 + v33 * a1->f0xf8_f32 + a1->f0x108_f32);
                    local_1b0 = (uint64_t)&a1->f0xd4_32;
                    local_1a8 = (uint64_t)&a1->f0xf4_32;
                    local_1a0 = (uint64_t)&a1->f0x104_32;
                    local_198 = (uint64_t)&a1->f0xe8_32;
                    v35 = (void *)a1 + 212;
                    v36 = (void *)a1 + 244;
                } else {
                    v37 = v29 + v28 * 72;
                    v38 = (*(uint32_u *)(v37 + 56) + *(uint32_u *)v37 + shadow_2) * v14->f0xc8_32 + v14->f0xc0_64;
                    v39 = *(float_u *)(v38 + 24);
                    *(uint64_u *)local_180 = *(uint64_u *)(v38 + 16);
                    if (v14->f0xa4_32 != 0) {
                        local_1c8 = (uint64_t)&a1->f0xf8_32;
                        local_1c0 = (uint64_t)&a1->f0x108_32;
                        v40 = (void *)a1 + 212;
                        v35 = (void *)a1 + 244;
                        v36 = (void *)a1 + 260;
                        v41 = (void *)a1 + 216;
                        v42 = (void *)a1 + 232;
                    } else {
                        v40 = (void *)local_1b0;
                        v35 = (void *)local_1a8;
                        v36 = (void *)local_1a0;
                        v41 = (void *)local_190;
                        v42 = (void *)local_198;
                    }
                    v43 = *(float_u *)local_180;
                    v44 = *(float_u *)&local_180[4];
                    *(float_u *)local_1d8 = v43 * a1->f0xd0_f32 + v44 * a1->f0xe0_f32 + v39 * a1->f0xf0_f32 + a1->f0x100_f32;
                    v34 = v44 * a1->f0xe4_f32 + v43 * *(float_u *)v40 + v39 * *(float_u *)v35 + *(float_u *)v36;
                    local_1d0 = as_u32(v43 * *(float_u *)v41 + v44 * *(float_u *)v42 + v39 * *(float_u *)local_1c8 + *(float_u *)local_1c0);
                    local_1b0 = (uint64_t)&a1->f0xd4_32;
                    local_1a8 = (uint64_t)&a1->f0xf4_32;
                    local_1a0 = (uint64_t)&a1->f0x104_32;
                    local_198 = (uint64_t)&a1->f0xe8_32;
                }
                local_190 = (uint64_t)&a1->f0xd8_32;
                local_1c8 = (uint64_t)&a1->f0xf8_32;
                local_1c0 = (uint64_t)&a1->f0x108_32;
                *(float_u *)&local_1d8[4] = v34;
                v45 = (struct s_14099e3f0_37 *)sub_140983f60(&local_130, local_1d8);
                v46 = v45->f0x8_f32;
                v47 = v45->f0x0_f32;
                v48 = v45->f0x4_f32;
                local_170 = as_u32(v48 * v18 + v47 * v19 + v46 * v20 + (v16 * v18 + v15 * v19 + v17 * v20));
                local_16c = as_u32(v48 * v21 + v47 * v22 + v46 * v23 + (v16 * v21 + v15 * v22 + v17 * v23));
                local_168 = as_u32(v48 * *(float_u *)&local_150[12] + v47 * *(float_u *)&local_150[8] + v46 * as_f32(local_140) + v24);
                sub_1409862b0(VCALL(v1, 101)(v1, local_1d8, v35, v36) /* likely */);
                VCALL(v1, 35)(v1, *(uint32_u *)shadow_0) /* likely */;
                VCALL(v1, 33)(v1, *(uint32_u *)shadow_0, local_120, &local_170, 0) /* likely */;
                v49 = *(uint32_u *)shadow_0 + 1;
                *(uint32_u *)shadow_0 = v49;
                v27 = local_188 + 4;
                local_188 = v27;
                v25 = (struct s_14099e3f0_35 *)a1->f0x280_64;
            } while (v49 < (int32_t)v25->f0x288_32);
            a1->f0x4fc_32 = a1->f0x4fc_32 | 0x80;
        } else {
            v50 = (struct s_14099e3f0_34 *)sub_1403ad960(a1, &local_130, 0);
            if (v50->f0x8_32 == 0) {
                v51 = (uint64_t)&g_141a682c0;
            } else {
                v51 = v50->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetAttachClothVertsToBaseBody : Cloth and body not in same scene (%s)", v51) /* likely */;
            local_128 = 0;
            v52 = local_130;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
            }
        }
    }
    return;
}
