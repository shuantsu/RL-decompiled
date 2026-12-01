/* sub_1407904c0 @ 0x1407904c0
 * 1281 bytes, 37 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd620
 * calls:
 *   0x1407904da __chkstk
 *   0x140790558 sub_1407889e0
 *   0x14079062a sub_14080a340
 *   0x1407907eb sub_140791400
 *   0x1407907f4 sub_14077dc20
 *   0x140790852 sub_1403ae8f0
 *   0x1407908a3 sub_14080a340
 *   0x1407908d5 sub_1407d7180
 *   0x1407908ec sub_14077dc20
 *   0x140790915 sub_140324820
 *   0x140790937 __security_check_cookie
 *   0x1407909b1 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407904c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d7180_3; /* likely: accessed elsewhere (types.h) */

struct s_1407904c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_0) == 12, "");

struct s_1407904c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_32) == 1376, "");

struct s_1407904c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_33) == 12, "");

struct s_1407904c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_34) == 136, "");

struct s_1407904c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d7180_0 * */
    uint8_t _pad_0x3a0[112];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_35) == 1041, "");

struct s_1407904c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407904c0_36) == 652, "");

struct s_1407d7180_0; /* likely: accessed elsewhere (types.h) */

// 0x1407904c0 sub_1407904c0 (1281 bytes)
// likely: the result (heuristic)
int32_t sub_1407904c0(struct s_1407904c0_0 *a1, uint64_t a2, uint64_t a3, struct s_1407d7180_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v8, v17, v18, v38, v56, v58, v59, v62, v63;
    float v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v43, v44, v45;
    uint8_t v9;
    int32_t v16, v42;
    void *v25, *v26, *v60;
    uint128_t v46, v47, v48, v49, v50, v51;
    uint32_t v52, v54, v61;
    struct s_1407904c0_33 *v53;
    struct s_1407904c0_34 *v55;
    struct s_1407904c0_35 *v57;
    uint64_t local_1a88;
    uint64_t local_1a80;
    uint64_t local_1a78;
    uint8_t local_1a68[32];
    uint64_t local_1a48;
    uint64_t local_1a40;
    uint128_t local_1a38;
    uint128_t local_1a28;
    uint64_t local_1a18;
    uint128_t local_1a08;
    uint128_t local_19f8;
    uint128_t local_19e8;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;

    __chkstk();
    local_1a40 = (uint64_t)a4;
    local_1a80 = a3;
    local_1a78 = a2;
    v1 = sub_1407889e0(0);
    local_1a48 = v1;
    if (v1 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x8_32 < 1) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0;
        do {
            v17 = v8 + a1->f0x0_64;
            if (v9 == 0) {
                v18 = *(uint64_u *)v17;
                *(uint64_u *)&local_1a68[12] = v18;
                v19 = *(float_u *)&local_1a68[16];
                v20 = *(float_u *)(v17 + 8);
                v9 = 1;
                v21 = as_f32((uint32_t)v18);
                v22 = as_f32((uint32_t)v18);
                v23 = v19;
                v24 = v20;
            } else {
                v25 = (void *)(v17 + 4);
                v26 = (void *)(v17 + 8);
                v21 = f32_max_x86(v10, *(float_u *)v17);
                v19 = f32_max_x86(v11, *(float_u *)v25);
                v20 = f32_max_x86(v12, *(float_u *)v26);
                v22 = f32_min_x86(v13, *(float_u *)v17);
                v23 = f32_min_x86(v14, *(float_u *)v25);
                v24 = f32_min_x86(v15, *(float_u *)v26);
            }
            v27 = *(float_u *)(sub_14080a340() + 1372);
            v28 = v27 * 0.0f;
            v29 = v27 + *(float_u *)(v17 + 8);
            v30 = v28 + *(float_u *)(v17 + 4);
            v31 = v28 + *(float_u *)v17;
            if (v9 == 0) {
                v9 = 1;
                v32 = v31;
                v33 = v30;
                v34 = v29;
                v35 = v31;
                v36 = v30;
                v37 = v29;
            } else {
                v32 = f32_min_x86(v22, v31);
                v33 = f32_min_x86(v23, v30);
                v34 = f32_min_x86(v24, v29);
                v35 = f32_max_x86(v21, v31);
                v36 = f32_max_x86(v19, v30);
                v37 = f32_max_x86(v20, v29);
            }
            v38 = v8 + a1->f0x0_64;
            v39 = *(float_u *)(v38 + 8) - 15.0f;
            v40 = *(float_u *)(v38 + 4) + -0.0f;
            v41 = *(float_u *)v38 + -0.0f;
            if (v9 == 0) {
                v9 = 1;
                v10 = v41;
                v11 = v40;
                v12 = v39;
                v13 = v41;
                v14 = v40;
                v15 = v39;
                v2 = v39;
                v4 = v40;
                v6 = v41;
            } else {
                v6 = f32_max_x86(v35, v41);
                v4 = f32_max_x86(v36, v40);
                v2 = f32_max_x86(v37, v39);
                v10 = v6;
                v11 = v4;
                v12 = v2;
                v13 = f32_min_x86(v32, v41);
                v14 = f32_min_x86(v33, v40);
                v15 = f32_min_x86(v34, v39);
            }
            v42 = v16 + 1;
            v8 = v8 + 12;
            v16 = v42;
        } while (v16 < (int32_t)a1->f0x8_32);
        v3 = v15;
        v5 = v14;
        v7 = v13;
        v1 = local_1a48;
        a4 = (struct s_1407d7180_3 *)local_1a40;
    }
    v43 = (v2 - v3) * 0.5f;
    v44 = (v4 - v5) * 0.5f;
    v45 = (v6 - v7) * 0.5f;
    *(uint32_u *)&local_1a68[28] = 0;
    *(uint32_u *)&local_1a68[12] = 0;
    local_1a88 = 0;
    v46 = insert128(*(uint128_u *)local_1a68, as_u32(v7 + v45), 0, 32);
    v47 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), as_u32(v5 + v44), 0, 32);
    v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), as_u32(v3 + v43), 0, 32);
    local_1a38 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v49 = insert128(*(uint128_u *)&local_1a68[16], as_u32(v45), 0, 32);
    v50 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), as_u32(v44), 0, 32);
    v51 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), as_u32(v43), 0, 32);
    local_1a28 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    local_1a18 = v1;
    local_1a08 = *(uint128_u *)(v1 + 224);
    local_19f8 = *(uint128_u *)(v1 + 240);
    local_19e8 = *(uint128_u *)(v1 + 256);
    local_118 = 0;
    local_108 = 0;
    local_f8 = v1;
    local_f0 = 0;
    sub_140791400(&local_1a38);
    sub_14077dc20(&local_1a38);
    v52 = a7;
    v53 = (struct s_1407904c0_33 *)a6;
    v54 = a5;
    while (local_1a18 != 0) {
        v55 = (struct s_1407904c0_34 *)local_f8;
        v56 = v55->f0x80_64;
        v57 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v56 != 0)) & (uint64_t)v55) | v56) + ((int64_t)(int32_t)local_f0 << 3));
        if ((uint32_t)sub_1403ae8f0(v57) == 0) goto continue_1407908e2;
        if (v53 != NULL) {
            v58 = v53->f0x0_64;
            v59 = v58 + ((int64_t)(int32_t)v53->f0x8_32 << 3);
            v60 = (void *)v58;
            while ((uint64_t)v60 < v59) {
                if (*(uint64_u *)v60 == (uint64_t)v57) {
                    if ((uint32_t)(((uint64_t)v60 - v58) >> 3) != -1) goto continue_1407908e2;
                    break;
                }
                v60 = v60 + 8;
            }
        }
        if (v54 == 0 || (v57->f0x410_8 & 1) == 0) {
            v61 = 0xbf800000;
        } else {
            v61 = *(uint32_u *)(sub_14080a340() + 648);
        }
        if ((uint32_t)sub_1407d7180(v57->f0x398_64, a1, &local_1a88, a4, 1, v61, v52) == 0) goto continue_1407908e2;
        *(uint64_u *)local_1a80 = local_1a88;
        *(ptr_u *)local_1a78 = v57;
        local_108 = 0;
        v62 = local_118;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
        }
        return 1;
    continue_1407908e2:
        local_f0 = local_f0 + 1;
        sub_14077dc20(&local_1a38);
    }
    local_108 = 0;
    v63 = local_118;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
    }
    *(uint64_u *)local_1a80 = 0;
    *(uint64_u *)local_1a78 = 0;
    return 0;
}
