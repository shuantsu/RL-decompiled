/* sub_1406efa20 @ 0x1406efa20
 * 742 bytes, 42 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406efa6c sub_140324c10
 *   0x1406efa8b sub_1406018a0
 *   0x1406efacb sub_1403ad960
 *   0x1406efaf1 sub_1403963c0
 *   0x1406efb06 sub_140324820
 *   0x1406efb24 sub_1406018a0
 *   0x1406efb78 sub_1402d7bd0
 *   0x1406efba0 sub_140324c10
 *   0x1406efbc0 memset (import)
 *   0x1406efc51 sub_1406e34c0
 * structure: 24 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c78ea0 u"FSMA::ResetHealth : No FSM! (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1406efa20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406efa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[368];
    uint64_t f0x270_64; /* struct s_1406efa20_32 * */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[4];
    union { uint32_t f0x294_32; float f0x294_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efa20_0) == 664, "");

struct s_1406efa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406efa20_33 * */
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efa20_32) == 796, "");

struct s_1406efa20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406efa20_34 * */
    uint8_t _pad_0x58[516];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
    union { uint32_t f0x260_32; float f0x260_f32; };
    union { uint32_t f0x264_32; float f0x264_f32; };
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[108];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efa20_33) == 732, "");

struct s_1406efa20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406efa20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efa20_34) == 136, "");

struct s_1406efa20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efa20_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406efa20 sub_1406efa20 (742 bytes)
// likely: that there is no result (heuristic)
void sub_1406efa20(struct s_1406efa20_0 *a1)
{
    uint64_t v1, v3, v6, v7, v9, v10, v12, v15, v16, v18;
    struct s_1406efa20_33 *v2, *v8;
    struct s_1406efa20_34 *v4, *v11;
    struct s_1406efa20_35 *v5;
    uint32_t v13, v17;
    int32_t v14, v28;
    struct s_1406efa20_32 *v19;
    float v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;

    a1->f0x288_32 = 0;
    if (a1->f0x28c_32 != 0) {
        a1->f0x28c_32 = 0;
        v1 = a1->f0x280_64;
        if (v1 != 0) {
            a1->f0x280_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = *(ptr_u *)(a1->f0x270_64 + 648);
    if (v2 != NULL) {
        v3 = sub_1406018a0();
        if (v3 == 0) goto L_b16;
        v4 = (struct s_1406efa20_34 *)v2->f0x50_64;
        while (v4 != NULL) {
            if ((uint64_t)v4 == v3) goto L_b16;
            v4 = (struct s_1406efa20_34 *)v4->f0x80_64;
        }
    }
    if ((a1->f0xfc_32 & 0x40000) == 0) {
        v5 = (struct s_1406efa20_35 *)sub_1403ad960(a1, local_38, 0);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSMA::ResetHealth : No FSM! (%s)", v6) /* likely */;
        *(uint64_u *)local_30 = 0;
        v7 = *(uint64_u *)local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        return;
    }
    v2 = NULL;
L_b16:
    v8 = *(ptr_u *)(a1->f0x270_64 + 648);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = sub_1406018a0();
        if (v10 == 0) {
            v9 = v8->f0x2d8_32;
        } else {
            v11 = (struct s_1406efa20_34 *)v8->f0x50_64;
            if (v11 == NULL) {
                v9 = 0;
            } else {
                while ((uint64_t)v11 != v10) {
                    v11 = (struct s_1406efa20_34 *)v11->f0x80_64;
                    if (v11 == NULL) {
                        v9 = 0;
                        goto L_b23;
                    }
                }
                v9 = v8->f0x2d8_32;
            }
        }
    }
L_b23:
    v12 = (int32_t)a1->f0x288_32;
    v13 = v12 + v9;
    a1->f0x288_32 = v13;
    v14 = a1->f0x28c_32;
    if ((int32_t)v13 > v14) {
        v15 = sub_1402d7bd0(v13, (uint32_t)v14, 4);
        a1->f0x28c_32 = v15;
        v16 = a1->f0x280_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x280_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    }
    memset(a1->f0x280_64 + (v12 << 2), 0, (int64_t)(int32_t)v9 << 2) /* likely */;
    if ((int32_t)a1->f0x288_32 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = (struct s_1406efa20_32 *)a1->f0x270_64;
        if ((int32_t)v17 < 0 || (int32_t)v17 >= (int32_t)v19->f0x318_32) goto continue_b40;
        if (*(uint8_t *)(v18 + v19->f0x310_64) == 0) goto continue_b40;
        if (v2->f0x268_32 == 0) {
            sub_1406e34c0(v19, local_38, v17);
            v20 = *(float_u *)&local_30[4] - *(float_u *)local_38;
            v21 = as_f32(local_28) - *(float_u *)&local_38[4];
            v22 = as_f32(local_24) - *(float_u *)local_30;
            v23 = v2->f0x260_f32;
            v24 = f32_max_x86(f32_max_x86(v21 * v20, v22 * v20), v22 * v21) * (v2->f0x25c_f32 * a1->f0x294_f32) * 0.001f;
            if (v23 > v24) {
                v25 = v23;
            } else {
                v25 = f32_min_x86(v24, v2->f0x264_f32);
            }
        } else {
            v26 = v2->f0x260_f32;
            v27 = a1->f0x294_f32;
            if (v26 > v27) {
                v25 = v26;
            } else {
                v25 = f32_min_x86(v27, v2->f0x264_f32);
            }
        }
        *(uint32_u *)(a1->f0x280_64 + (v18 << 2)) = f32_to_i32_trunc(v25);
    continue_b40:
        v28 = v17 + 1;
        if (v28 >= (int32_t)a1->f0x288_32) {
            return;
        }
        v17 = v28;
        v18 = v18 + 1;
    }
}
