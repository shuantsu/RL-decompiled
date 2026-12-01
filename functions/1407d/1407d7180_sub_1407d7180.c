/* sub_1407d7180 @ 0x1407d7180
 * 1358 bytes, 41 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d73d5 sub_14080a340
 *   0x1407d74a0 atexit
 *   0x1407d74d1 sub_140324c10
 *   0x1407d754f sub_1407d1620
 *   0x1407d75d6 sub_1407d4190
 *   0x1407d75f2 sub_1407d6310
 *   0x1407d7617 sub_1407c5280
 *   0x1407d7645 sub_1407d7180
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fe7c0 g_1424fe7c0 read|write|arg 8
 *   0x1424fe7c8 g_1424fe7c8 read|write 4,8
 *   0x1424fe7cc g_1424fe7cc read|write 4
 *   0x1424fe7d0 g_1424fe7d0 read|write 4
 * interface:
 *   signature: i32@rax sub_1407d7180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d7180_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_3) == 12, "");

struct s_1407d7180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_1) == 12, "");

struct s_1407d7180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_0) == 924, "");

struct s_1407d7180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_32) == 1376, "");

struct s_1407d7180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_33) == 166, "");

struct s_1407d7180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_34) == 12, "");

struct s_1407d7180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7180_35) == 32, "");

// 0x1407d7180 sub_1407d7180 (1358 bytes)
// likely: the result (heuristic)
int32_t sub_1407d7180(struct s_1407d7180_0 *a1, struct s_1407d7180_1 *a2, void *a3, struct s_1407d7180_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v9, v10, v11, v12, v13, v50, v53, v54;
    float v2, v3, v4, v5, v6, v7, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v56;
    uint64_t v8, v23, v24, v25, v26, v33, v34, v35, v52, v57, v61, v62, v65;
    uint8_t v14;
    int32_t v21, v48, v51, v55, v58, v59, v66;
    void *v22, *v63;
    struct s_1407d7180_32 *v47;
    struct s_1407d7180_33 *v60;
    struct s_1407d7180_35 *v64;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_ec[8];
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a5;
    if ((int32_t)a2->f0x8_32 < 1) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = 0;
        v9 = 0;
        v2 = 0.0f;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0.0f;
        v21 = 0;
        do {
            v22 = (void *)a2->f0x0_64;
            if (v1 == 0) {
                v23 = v8 + (uint64_t)v22;
                v24 = *(uint64_u *)v23;
                local_e4 = *(uint32_u *)(v23 + 8);
                *(uint64_u *)local_ec = v24;
                v25 = (uint64_t)local_ec;
                v15 = as_f32(v11);
                v16 = as_f32(v12);
                v17 = as_f32(v13);
            } else if (a1->f0x2bc_32 != 0) {
                v26 = v8 + (uint64_t)v22;
                v27 = *(float_u *)(v26 + 4);
                v28 = *(float_u *)v26;
                v29 = *(float_u *)(v26 + 8);
                v30 = v27 * a1->f0x378_f32 + v28 * a1->f0x368_f32 + v29 * a1->f0x388_f32;
                v31 = v27 * a1->f0x374_f32 + v28 * a1->f0x364_f32 + v29 * a1->f0x384_f32;
                *(float_u *)local_f8 = v27 * a1->f0x370_f32 + v28 * a1->f0x360_f32 + v29 * a1->f0x380_f32 + a1->f0x390_f32;
                v32 = v31 + a1->f0x394_f32;
                local_f0 = as_u32(v30 + a1->f0x398_f32);
                *(float_u *)&local_f8[4] = v32;
                v25 = (uint64_t)local_f8;
                v15 = as_f32(v10);
                v16 = as_f32(v9);
                v17 = v2;
            } else {
                v33 = v8 + (uint64_t)v22;
                v34 = *(uint64_u *)v33;
                local_f0 = *(uint32_u *)(v33 + 8);
                *(uint64_u *)local_f8 = v34;
                v25 = (uint64_t)local_f8;
            }
            v35 = *(uint64_u *)v25;
            v36 = *(float_u *)(v25 + 8);
            *(uint64_u *)local_e0 = v35;
            v37 = *(float_u *)&local_e0[4];
            v38 = as_f32((uint32_t)v35) + 0.0f;
            v39 = v38;
            v40 = v37 + 0.0f;
            v41 = v36 - 10.0f;
            if (v14 == 0) {
                v42 = v40;
                v43 = v41;
                v44 = v39;
                v45 = v40;
                v46 = v41;
                v14 = 1;
            } else {
                v39 = f32_min_x86(v18, v38);
                v42 = f32_min_x86(v19, v40);
                v43 = f32_min_x86(v20, v41);
                v44 = f32_max_x86(v15, v38);
                v45 = f32_max_x86(v16, v40);
                v46 = f32_max_x86(v17, v41);
            }
            v47 = (struct s_1407d7180_32 *)sub_14080a340();
            v4 = f32_max_x86(f32_max_x86(v44, as_f32((uint32_t)v35)), v38);
            v10 = as_u32(v4);
            v48 = v21 + 1;
            v6 = f32_max_x86(f32_max_x86(v45, v37), v40);
            v9 = as_u32(v6);
            v5 = f32_min_x86(f32_min_x86(v39, as_f32((uint32_t)v35)), v38);
            v7 = f32_min_x86(f32_min_x86(v42, v37), v40);
            v49 = v36 + v47->f0x55c_f32;
            v2 = f32_max_x86(f32_max_x86(v46, v36), v49);
            v3 = f32_min_x86(f32_min_x86(v43, v36), v49);
            v8 = v8 + 12;
            v11 = v10;
            v12 = v9;
            v13 = as_u32(v2);
            v15 = as_f32(v10);
            v16 = as_f32(v9);
            v17 = v2;
            v18 = v5;
            v19 = v7;
            v20 = v3;
            v21 = v48;
        } while (v21 < (int32_t)a2->f0x8_32);
    }
    v50 = *(uint32_u *)&g_1424fe7d0;
    shadow_1 = as_u32((v2 - v3) * 0.5f);
    if (((uint8_t)v50 & 1) == 0) {
        *(uint32_u *)&g_1424fe7d0 = v50 | 1;
        *(uint64_u *)&g_1424fe7c0 = 0;
        *(uint64_u *)&g_1424fe7c8 = 0;
        atexit(sub_141a10cc0);
    }
    v51 = *(uint32_u *)&g_1424fe7cc;
    *(uint32_u *)&g_1424fe7c8 = 0;
    if (v51 <= -1 && v51 != 0) {
        v52 = *(uint64_u *)&g_1424fe7c0;
        *(uint32_u *)&g_1424fe7cc = 0;
        if (v52 != 0) {
            *(uint64_u *)&g_1424fe7c0 = sub_140324c10(v52, 0, 8) /* likely */;
        }
    }
    v53 = a7;
    v54 = shadow_1;
    *(float_u *)local_ec = (v4 + v5) * 0.5f;
    *(float_u *)&local_ec[4] = (v6 + v7) * 0.5f;
    local_e4 = as_u32((v2 + v3) * 0.5f);
    *(float_u *)local_f8 = (v4 - v5) * 0.5f;
    *(float_u *)&local_f8[4] = (v6 - v7) * 0.5f;
    local_f0 = v54;
    sub_1407d1620(a1, local_ec, local_f8, &g_1424fe7c0, 0, 1, v53, 0, 0);
    v55 = *(uint32_u *)&g_1424fe7c8;
    if (v55 < 1) {
        *(uint64_u *)a3 = 0;
        return 0;
    }
    v56 = as_f32(a6);
    v57 = 0;
    v58 = 0;
    v59 = v55;
    do {
        v60 = *(ptr_u *)(v57 + *(uint64_u *)&g_1424fe7c0);
        if (a4 != NULL) {
            v61 = a4->f0x0_64;
            v62 = v61 + ((int64_t)(int32_t)a4->f0x8_32 << 3);
            v63 = (void *)v61;
            while ((uint64_t)v63 < v62) {
                if (*(uint64_u *)v63 == (uint64_t)v60) {
                    if ((uint32_t)(((uint64_t)v63 - v61) >> 3) != -1) goto continue_b34;
                    break;
                }
                v63 = v63 + 8;
            }
        }
        if (!(-1.0f >= v56)) {
            if (!(*(float_u *)(sub_1407d4190(v60, local_e0, 1) + 8) > v56)) goto continue_b34;
        }
        if ((uint32_t)sub_1407d6310(v60, a2, v1, 0.0) != 0) {
            if (v60->f0xa4_16 == 0) {
                *(ptr_u *)a3 = v60;
            } else {
                v64 = (struct s_1407d7180_35 *)sub_1407c5280(v60->f0x0_64 + 432, v60->f0x8_16);
                if (v64 != NULL) {
                    v65 = v64->f0x18_64;
                } else {
                    v65 = 0;
                }
                if ((uint32_t)sub_1407d7180(v65, a2, a3, a4, v1, v56, 0) /* likely */ == 0) {
                    v59 = *(uint32_u *)&g_1424fe7c8;
                    goto continue_b34;
                }
            }
            return 1;
        }
        v59 = *(uint32_u *)&g_1424fe7c8;
    continue_b34:
        v66 = v58 + 1;
        v57 = v57 + 8;
        v58 = v66;
    } while (v58 < v59);
    *(uint64_u *)a3 = 0;
    return 0;
}
