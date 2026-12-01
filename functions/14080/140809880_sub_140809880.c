/* sub_140809880 @ 0x140809880
 * 868 bytes, 31 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809961 sub_140813900
 *   0x140809ad9 sub_1402d7bd0
 *   0x140809afa sub_140324c10
 *   0x140809b3e sub_140324820
 *   0x140809b8f sub_1402d7bd0
 *   0x140809bb0 sub_140324c10
 *   0x140809bd3 memmove (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc0d0 g_1422dc0d0 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i8@rax sub_140809880(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809880_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_2) == 12, "");

struct s_140809880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_32) == 16, "");

struct s_140809880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_33) == 448, "");

struct s_140813900_0; /* likely: accessed elsewhere (types.h) */

struct s_140809880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140809880_35 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_34) == 57, "");

struct s_140809880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[223];
    union { uint32_t f0x348_32; float f0x348_f32; };
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint8_t _pad_0x350[32];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_35) == 884, "");

struct s_140809880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809880_36) == 156, "");

// 0x140809880 sub_140809880 (868 bytes)
// likely: the result (heuristic)
int8_t sub_140809880(uint64_t a1, uint64_t a2, struct s_140809880_2 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140809880_32 *v1;
    float v2, v3, v4, v5, v6, v12, v13, v14, v15, v16, v17, v23, v24, v25;
    int32_t v7, v9, v18, v26, v27, v32, v33, v34, v35, v38;
    uint64_t v8, v20, v21, v28, v29, v30, v31, v36, v37, v40;
    struct s_140809880_34 *v10;
    struct s_140809880_35 *v11;
    void *v19;
    struct s_140809880_36 *v22;
    bool v39;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_140809880_32 *)a5;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x0_f32;
    local_88 = as_u32(v4 - as_f32((uint32_t)a4));
    local_84 = as_u32(v3 - as_f32((uint32_t)a4));
    local_80 = as_u32(v2 - as_f32((uint32_t)a4));
    local_7c = as_u32(v4 + as_f32((uint32_t)a4));
    local_78 = as_u32(v3 + as_f32((uint32_t)a4));
    local_74 = as_u32(v2 + as_f32((uint32_t)a4));
    local_70 = 1;
    sub_140813900(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), a3, insert128(a4, as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a4)), 0, 32), &local_88, &local_98, &g_1422dc0d0);
    if (*(int32_u *)local_90 >= 1) {
        v5 = as_f32((uint32_t)(a8 >> 32));
        v6 = as_f32((uint32_t)a8);
        v7 = a7;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + local_98);
            if ((v10->f0x38_8 & 1) == 0) goto continue_b22;
            v11 = (struct s_140809880_35 *)v10->f0x30_64;
            if (v11 == NULL) goto continue_b22;
            if ((v7 >= 0 && v11->f0x370_32 != (uint32_t)v7) || (a6 != 0 && (v11->f0x268_8 & 0x10) != 0) || (v5 > 0.0f && v5 > v11->f0x34c_f32) || (v6 > 0.0f && v6 > v11->f0x348_f32)) goto continue_b22;
            v12 = a3->f0x8_f32;
            v13 = v11->f0x98_f32 - v12;
            v14 = a3->f0x4_f32;
            v15 = v11->f0x94_f32 - v14;
            v16 = a3->f0x0_f32;
            v17 = v11->f0x90_f32 - v16;
            v18 = v1->f0x8_32;
            if (v18 >= 1) {
                v19 = (void *)v1->f0x0_64;
                v20 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)v19;
                    v23 = v22->f0x98_f32 - v12;
                    v24 = v22->f0x94_f32 - v14;
                    v25 = v22->f0x90_f32 - v16;
                    if (!(v25 * v25 + v24 * v24 + v23 * v23 >= v17 * v17 + v15 * v15 + v13 * v13)) goto continue_140809ab4;
                    v26 = v18 + 1;
                    v1->f0x8_32 = v26;
                    v27 = v1->f0xc_32;
                    if (v26 > v27) {
                        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
                        v1->f0xc_32 = v28;
                        v29 = v1->f0x0_64;
                        if (v29 != 0 || (int32_t)v28 >= 1) {
                            v1->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                        }
                    }
                    v30 = v1->f0x0_64;
                    v31 = v21 << 3;
                    memmove(v30 + ((int64_t)(int32_t)(v20 + 1) << 3), v30 + v31, (int64_t)(int32_t)(v18 - (uint32_t)v20) << 3, v30) /* likely */;
                    *(ptr_u *)(v1->f0x0_64 + v31) = v11;
                    goto L_b21;
                continue_140809ab4:
                    v32 = (uint32_t)v20 + 1;
                    v19 = v19 + 8;
                    v20 = (uint32_t)v32;
                    v21 = v21 + 1;
                } while (v32 < v18);
            }
            v33 = v1->f0x8_32;
            v34 = v33 + 1;
            v1->f0x8_32 = v34;
            v35 = v1->f0xc_32;
            if (v34 > v35) {
                v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
                v1->f0xc_32 = v36;
                v37 = v1->f0x0_64;
                if (v37 != 0 || (int32_t)v36 >= 1) {
                    v1->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v1->f0x0_64 + ((int64_t)v33 << 3)) = v11;
        L_b21:
            a3 = (struct s_140809880_2 *)shadow_2;
        continue_b22:
            v38 = v9 + 1;
            v8 = v8 + 8;
            v9 = v38;
        } while (v9 < *(int32_u *)local_90);
    }
    v39 = (int32_t)v1->f0x8_32 > 0;
    *(uint64_u *)local_90 = 0;
    v40 = local_98;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return v39;
}
