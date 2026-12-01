/* sub_14092af10 @ 0x14092af10
 * 1413 bytes, 50 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092af95 atexit
 *   0x14092afee sub_140324960
 *   0x14092b035 sub_140324c10
 *   0x14092b072 sub_1402d7bd0
 *   0x14092b098 sub_140324c10
 *   0x14092b107 memcpy (import)
 *   0x14092b142 memcpy (import)
 *   0x14092b29d sub_14083a7e0
 *   0x14092b2b1 sub_14083a7e0
 *   0x14092b3b8 sub_1403963c0
 *   0x14092b431 (indirect)
 *   0x14092b440 memcpy (import)
 *   0x14092b448 sub_140324820
 *   0x14092b45b (indirect)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ce5ef0 u"MorphLODModel (%d) references vertices higher than the verte..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dcc30 g_1422dcc30 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffbf0 g_1424ffbf0 read|write 8,16
 *   0x1424ffbf8 g_1424ffbf8 write 4
 *   0x1424ffbfc g_1424ffbfc write 4
 *   0x1424ffc00 g_1424ffc00 read|write 4
 *   0x1424ffc08 g_1424ffc08 read|write 8
 *   0x1424ffc10 g_1424ffc10 read|write 4,8
 *   0x1424ffc14 g_1424ffc14 read|write 4
 * interface:
 *   signature: void sub_14092af10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092af10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_1) == 12, "");

struct s_14092af10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14092af10_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_0) == 68, "");

struct s_14092af10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_32) == 312, "");

struct s_14092af10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_33) == 88, "");

struct s_14092af10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_34) == 104, "");

struct s_14092af10_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_35) == 12, "");

struct s_14092af10_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092af10_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14092af10 sub_14092af10 (1413 bytes)
// likely: that there is no result (heuristic)
void sub_14092af10(struct s_14092af10_0 *a1, struct s_14092af10_1 *a2)
{
    uint32_t v1, v2, v3, v6, v8, v19, v20, v21, v22, v23, v24, v25, v26, v37, v40, v60;
    uint64_t v4, v10, v11, v12, v16, v17, v18, v27, v29, v30, v31, v35, v36, v65;
    struct s_14092af10_33 *v5;
    void *v7, *v28, *v33, *v38, *v39, *v45, *v48, *v49, *v64, *v66;
    int64_t v9, v15;
    int32_t v13, v14, v54, v56, v58, v61, v62, v63;
    float v32, v34, v41, v42, v43, v44, v46, v47, v52, v53;
    struct s_14092af10_35 *v50;
    struct s_14092af10_36 *v51;
    uint8_t v55, v57, v59;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint8_t local_9c[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424ffc00;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 1;
        *(uint32_u *)&g_1424ffc00 = v3;
        v4 = *(uint64_u *)&g_1423e7980;
        *(uint32_u *)&g_1424ffbf8 = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&g_1424ffbfc = *(uint32_u *)&g_1422dcc30;
        *(uint64_u *)&g_1424ffbf0 = v4;
        v2 = v3;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_1424ffc00 = v2 | 2;
        *(uint64_u *)&g_1424ffc08 = 0;
        *(uint64_u *)&g_1424ffc10 = 0;
        atexit(sub_141a11750);
    }
    if (a1->f0x38_64 == 0) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 304) + ((int64_t)(int32_t)a1->f0x8_32 << 3));
    local_c0 = (uint64_t)v5;
    v6 = v5->f0x54_32 << 4;
    local_d8 = v6;
    v7 = (void *)sub_140324960(v6, 8) /* likely */;
    v8 = *(uint32_u *)&g_1424ffc10;
    if (v8 != 0) {
        v9 = v8;
    } else {
        *(uint32_u *)&g_1424ffc10 = 0;
        if (*(uint32_u *)&g_1424ffc14 == 2048) {
            v9 = 0;
            v10 = 2048;
        } else {
            v11 = *(uint64_u *)&g_1424ffc08;
            *(uint32_u *)&g_1424ffc14 = 2048;
            v12 = sub_140324c10(v11, 0x8000, 8) /* likely */;
            v9 = *(uint32_u *)&g_1424ffc10;
            *(uint64_u *)&g_1424ffc08 = v12;
            v10 = 2048;
        }
        do {
            v13 = *(uint32_u *)&g_1424ffc14;
            v14 = (uint32_t)v9 + 1;
            *(uint32_u *)&g_1424ffc10 = v14;
            if (v14 <= v13) {
                v15 = (uint32_t)v14;
            } else {
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 16);
                v17 = *(uint64_u *)&g_1424ffc08;
                *(uint32_u *)&g_1424ffc14 = v16;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    *(uint64_u *)&g_1424ffc08 = sub_140324c10(v17, (uint32_t)v16 << 4, 8) /* likely */;
                }
                v15 = *(uint32_u *)&g_1424ffc10;
            }
            v18 = ((int64_t)(int32_t)v9 << 4) + *(uint64_u *)&g_1424ffc08;
            if (v18 == 0) {
                v9 = v15;
            } else {
                *(uint128_u *)v18 = *(uint128_u *)&g_1424ffbf0;
                v9 = *(uint32_u *)&g_1424ffc10;
            }
            v10 = v10 - 1;
        } while (v10 != 0);
        a1 = (struct s_14092af10_0 *)shadow_0;
    }
    v19 = v5->f0x54_32;
    if ((uint32_t)(v9 - 1) >= v19) {
        v20 = 0;
        v21 = v19;
    } else {
        v22 = 0;
        for (;;) {
            memcpy(v7 + ((uint64_t)v22 << 4), *(uint64_u *)&g_1424ffc08, (int64_t)(int32_t)v9 << 4, v9) /* likely */;
            v23 = *(uint32_u *)&g_1424ffc10;
            v24 = v22 + v23;
            v25 = v5->f0x54_32;
            if (v23 - 1 + v24 < v25) {
                v9 = v23;
                v22 = v24;
            } else {
                v20 = v24;
                v21 = v25;
                v9 = v23;
                break;
            }
        }
    }
    if (v20 < v21) {
        memcpy(v7 + ((uint64_t)v20 << 4), *(uint64_u *)&g_1424ffc08, (uint64_t)(v21 - v20) << 4, v9) /* likely */;
    }
    shadow_2 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v26 = v6;
    } else {
        local_d0 = 0;
        v27 = 0;
        do {
            v28 = (void *)a2->f0x0_64;
            v29 = (int32_t)a1->f0x8_32;
            v30 = v27 << 4;
            local_c8 = v30;
            local_b8 = (uint64_t)v28;
            shadow_3 = 0;
            v31 = v30 + (uint64_t)v28;
            v32 = f32_min_x86(*(float_u *)(v31 + 8), 1.0f);
            v33 = *(ptr_u *)(*(uint64_u *)v31 + 96);
            local_b0 = (uint64_t)v33;
            v34 = 1.0f / (v32 + 1.0f);
            v35 = v29 * 24;
            if (*(int32_u *)(v33 + v35 + 8) < 1) goto continue_b45;
            v36 = 0;
            v37 = 0;
            for (;;) {
                v38 = *(ptr_u *)(v33 + v35);
                v39 = v38 + v36;
                v40 = *(uint32_u *)(v39 + 16);
                if (v40 < v5->f0x54_32) {
                    v41 = *(float_u *)(v28 + v30 + 8);
                    v42 = *(float_u *)(v39 + 4);
                    v43 = *(float_u *)(v39 + 8);
                    v44 = v41 * *(float_u *)v39;
                    if (v27 != 0) {
                        v45 = v7 + ((uint64_t)v40 << 4);
                        *(float_u *)v45 = v44 + *(float_u *)v45;
                        v46 = v41 * v42 + *(float_u *)(v45 + 4);
                        v47 = v41 * v43 + *(float_u *)(v45 + 8);
                    } else {
                        *(float_u *)(v7 + ((uint64_t)v40 << 4)) = v44;
                        v46 = v41 * v42;
                        v47 = v41 * v43;
                    }
                    v48 = v7 + ((uint64_t)v40 << 4);
                    *(float_u *)(v48 + 4) = v46;
                    v49 = v48 + 12;
                    *(float_u *)(v48 + 8) = v47;
                    v50 = (struct s_14092af10_35 *)sub_14083a7e0(v49, local_a8);
                    v51 = (struct s_14092af10_36 *)sub_14083a7e0(v38 + (v36 + 12), local_9c);
                    v52 = (v32 * v51->f0x4_f32 + v50->f0x4_f32) * v34;
                    v53 = (v32 * v51->f0x8_f32 + v50->f0x8_f32) * v34;
                    v54 = f32_to_i32_trunc((v32 * v51->f0x0_f32 + v50->f0x0_f32) * v34 * 127.5f + 127.5f);
                    if (v54 > -1) {
                        v55 = v54 < 255 ? v54 : 255;
                    } else {
                        v55 = 0;
                    }
                    *(uint8_t *)v49 = v55;
                    v56 = f32_to_i32_trunc(v52 * 127.5f + 127.5f);
                    if (v56 > -1) {
                        v57 = v56 < 255 ? v56 : 255;
                    } else {
                        v57 = 0;
                    }
                    *(uint8_t *)(v48 + 13) = v57;
                    v58 = f32_to_i32_trunc(v53 * 127.5f + 127.5f);
                    if (v58 > -1) {
                        v59 = v58 < 255 ? v58 : 255;
                    } else {
                        v59 = 0;
                    }
                    v60 = shadow_3;
                    v5 = (struct s_14092af10_33 *)local_c0;
                    v27 = local_d0;
                    v28 = (void *)local_b8;
                    *(uint8_t *)(v48 + 14) = v59;
                    *(uint8_t *)(v48 + 15) = 128;
                } else {
                    shadow_3 = 1;
                    v60 = 1;
                }
                v33 = (void *)local_b0;
                v61 = v37 + 1;
                v62 = *(uint32_u *)(v33 + v35 + 8);
                if (v61 >= v62) break;
                v36 = v36 + 20;
                v30 = local_c8;
                v37 = v61;
            }
            a1 = (struct s_14092af10_0 *)shadow_0;
            if (v60 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"MorphLODModel (%d) references vertices higher than the vertex count (%d) at this SkeletalMeshLOD (%d) NumVertices (%d) - Mesh render may appear to have corrupt blend", shadow_2, (uint32_t)v62, a1->f0x8_32, v5->f0x54_32) /* likely */;
            }
        continue_b45:
            v27 = v27 + 1;
            a2 = (struct s_14092af10_1 *)shadow_1;
            v63 = shadow_2 + 1;
            shadow_2 = v63;
            local_d0 = v27;
        } while (v63 < (int32_t)a2->f0x8_32);
        v26 = local_d8;
    }
    v64 = *(ptr_u *)&g_1424f43b0;
    v65 = v26;
    memcpy(VCALL(v64, 29)(v64, a1->f0x38_64, 0, v65, 0) /* likely */, v7, v65) /* likely */;
    sub_140324820(v7) /* likely */;
    v66 = *(ptr_u *)&g_1424f43b0;
    VCALL(v66, 30)(v66, a1->f0x38_64) /* likely */;
    a1->f0x40_32 = 1;
    return;
}
