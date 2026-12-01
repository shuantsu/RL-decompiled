/* sub_141989af0 @ 0x141989af0
 * 2080 bytes, 29 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141989b02 __chkstk
 *   0x141989bb0 (indirect)
 *   0x14198a00c (indirect)
 *   0x14198a04c sub_1419aad30
 *   0x14198a082 (indirect)
 *   0x14198a0a7 sub_14198a340
 *   0x14198a0cf sub_1419a9320
 *   0x14198a0f7 sub_1419a9f50
 *   0x14198a11f sub_1419a9c60
 *   0x14198a147 sub_1419a9a60
 *   0x14198a1a7 sub_1419853d0
 *   0x14198a204 sub_1419ab240
 *   0x14198a232 sub_1419ab640
 *   0x14198a242 (indirect)
 *   0x14198a25f sub_14198ace0
 *   0x14198a2b8 __security_check_cookie
 * structure: 11 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141989af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141989af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141989af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_0) == 60, "");

struct s_141989af0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141989af0_34 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_1) == 68, "");

struct s_14198a340_1; /* likely: accessed elsewhere (types.h) */

struct s_141989af0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_32) == 33, "");

struct s_141989af0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_33) == 56, "");

struct s_141989af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14198a340_3 * */
    uint64_t f0x20_64; /* struct s_141989af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_34) == 40, "");

struct s_141989af0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141989af0_35) == 8, "");

struct s_14198a340_3; /* likely: accessed elsewhere (types.h) */

struct s_1419ab240_1; /* likely: accessed elsewhere (types.h) */

// 0x141989af0 sub_141989af0 (2080 bytes)
// likely: that there is no result (heuristic)
void sub_141989af0(struct s_141989af0_0 *a1, struct s_141989af0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14198a340_1 *v1;
    struct s_141989af0_32 *v2;
    struct s_141989af0_33 *v3;
    void *v4, *v34, *v70, *v71;
    uint64_t v5, v6, v35, v36, v69;
    float v7, v8, v9, v15, v16, v19, v20, v21, v22, v23, v28, v29, v30, v31, v32, v33, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint32_t v10, v11, v12, v13, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v74;
    struct s_141989af0_34 *v14;
    struct s_141989af0_35 *v17;
    uint8_t v18, v59, v75;
    bool v24;
    uint128_t v25, v26, v27;
    struct s_14198a340_3 *v73;
    uint32_t local_9778;
    uint8_t local_9748;
    uint8_t local_9747;
    uint32_t local_9744;
    uint32_t local_9740;
    uint64_t local_9738;
    uint64_t local_9730;
    uint32_t local_9728;
    uint32_t local_9724;
    uint32_t local_9720;
    uint32_t local_971c;
    uint32_t local_9718;
    uint32_t local_9714;
    uint32_t local_9710;
    uint64_t local_9708;
    uint8_t local_96f8[24];
    uint8_t local_96e0[38376];

    __chkstk();
    v1 = (struct s_14198a340_1 *)a5;
    v2 = (struct s_141989af0_32 *)a7;
    v3 = (struct s_141989af0_33 *)a8;
    local_9708 = a6;
    v4 = (void *)a2->f0x0_64;
    v5 = a4;
    local_9738 = (uint64_t)a3;
    v6 = VTCALL(v4, 8)(a2) /* likely */;
    v7 = v3->f0x10_f32;
    v8 = v3->f0xc_f32;
    v9 = v3->f0x14_f32;
    v10 = v3->f0xc_32;
    v11 = v3->f0x10_32;
    v12 = v3->f0x14_32;
    v13 = v3->f0x8_32;
    v14 = (struct s_141989af0_34 *)a2->f0x20_64;
    v15 = v3->f0x18_f32;
    v16 = as_f32(v3->f0x0_32 ^ 0x80000000);
    v17 = (struct s_141989af0_35 *)v14->f0x20_64;
    v18 = (uint8_t)(a2->f0x40_32 >> 2) & 1;
    v19 = as_f32(v3->f0x4_32 ^ 0x80000000);
    local_9747 = v6;
    v20 = as_f32(v13 ^ 0x80000000);
    local_9748 = 0;
    local_9730 = (uint64_t)v14;
    v21 = v8 * v16 + v7 * v19 + v9 * v20;
    v22 = (v7 * v20 - v9 * v19) * v15 * 2.0f;
    v23 = (v15 + v15) * v15 - 1.0f;
    local_971c = v10 ^ 0x80000000;
    local_9718 = v11 ^ 0x80000000;
    local_9714 = v12 ^ 0x80000000;
    local_9710 = as_u32(v15);
    local_9728 = as_u32(v16 * v23 - v22 + v8 * v21 * 2.0f);
    local_9724 = as_u32(v19 * v23 - (v9 * v16 - v8 * v20) * v15 * 2.0f + v7 * v21 * 2.0f);
    local_9720 = as_u32(v20 * v23 - (v8 * v19 - v7 * v16) * v15 * 2.0f + v9 * v21 * 2.0f);
    v24 = a4 == 0;
    if (v24) {
        v25 = (uint128_t)as_u32(v15);
        v26 = (uint128_t)as_u32(v22);
        v27 = 0x3f800000;
    } else {
        v28 = v3->f0x34_f32;
        v29 = v3->f0xc_f32;
        v30 = v3->f0x10_f32;
        v31 = v3->f0x14_f32;
        v32 = v28 * 2.0f * v28 - 1.0f;
        local_9744 = as_u32(v29);
        local_9740 = as_u32(v30);
        v33 = v15 * 2.0f * v15 - 1.0f;
        v34 = (void *)v1 + 72;
        v35 = (uint64_t)local_96e0;
        v36 = v5;
        do {
            v37 = *(float_u *)(v34 - 4);
            v38 = *(float_u *)(v34 - 8);
            v39 = *(float_u *)v34;
            v40 = v3->f0x10_f32;
            *(uint32_u *)(v35 - 12) = *(uint32_u *)(v34 - 28);
            *(uint32_u *)(v35 + 4) = *(uint32_u *)(v34 - 60) & 2;
            v41 = v29 * v38 + v30 * v37 + v31 * v39;
            v42 = v3->f0xc_f32;
            v43 = v3->f0x0_f32;
            v44 = *(float_u *)(v34 - 16);
            v45 = *(float_u *)(v34 - 24);
            v46 = v3->f0x4_f32 + (v30 * v41 * 2.0f + (v37 * v33 + (v31 * v38 - v42 * v39) * v15 * 2.0f));
            v47 = v45 * v3->f0x28_f32;
            *(float_u *)v35 = v3->f0x8_f32 + (v31 * v41 * 2.0f + (v39 * v33 + (v42 * v37 - v3->f0x10_f32 * v38) * v15 * 2.0f));
            *(float_u *)(v35 - 4) = v46;
            v48 = v44 * v3->f0x30_f32;
            v49 = *(float_u *)(v34 - 20);
            v50 = v47 + v49 * v3->f0x2c_f32;
            *(float_u *)(v35 - 8) = v43 + (v29 * v41 * 2.0f + (v38 * v33 + (v40 * v39 - v31 * v37) * v15 * 2.0f));
            v51 = v50 + v48;
            v52 = v3->f0x30_f32;
            v53 = (v44 * v3->f0x2c_f32 - v49 * v52) * v28 * 2.0f;
            v54 = v3->f0x24_f32;
            v55 = v3->f0x1c_f32 + (v51 * v3->f0x28_f32 * 2.0f + (v45 * v32 + v53));
            v29 = as_f32(local_9744);
            v56 = v51 * v52 * 2.0f + (v44 * v32 + (v49 * v3->f0x28_f32 - v45 * v3->f0x2c_f32) * v28 * 2.0f);
            v57 = v3->f0x20_f32 + (v51 * v3->f0x2c_f32 * 2.0f + (v49 * v32 + (v45 * v52 - v44 * v3->f0x28_f32) * v28 * 2.0f));
            v30 = as_f32(local_9740);
            *(float_u *)(v35 - 24) = v55;
            *(float_u *)(v35 - 20) = v57;
            *(float_u *)(v35 - 16) = v54 + v56;
            *(uint32_u *)(v35 + 52) = 0;
            v34 = v34 + 176;
            v35 = v35 + 128;
            v36 = v36 - 1;
        } while (v36 != 0);
        v25 = (uint128_t)as_u32(v57);
        v26 = (uint128_t)as_u32(v55);
        v27 = (uint128_t)as_u32(v53);
    }
    v58 = (uint32_t)VCALL(v17, 34)(v17, v25, v26, v27) /* likely */ - 1;
    if (v58 > 7) {
        v59 = 0;
    } else {
        switch ((int64_t)(int32_t)v58) {
        case 0:
            sub_1419aad30(local_96f8, a4, v17, a1->f0x2c_32, a1->f0x30_32);
            v59 = 0;
            break;
        case 1:
            sub_1419a9320(local_96f8, a4, v17, a1->f0x2c_32, a1->f0x30_32);
            v59 = 0;
            break;
        case 2:
            sub_1419a9f50(local_96f8, a4, v17, a1->f0x2c_32, a1->f0x30_32);
            v59 = 0;
            break;
        case 3:
            v59 = 0;
            break;
        case 4:
            v60 = a1->f0x2c_32;
            local_9778 = a1->f0x30_32;
            sub_1419a9c60(local_96f8, a4, v17, v60);
            v59 = 0;
            break;
        case 5:
            v61 = a1->f0x2c_32;
            local_9778 = a1->f0x30_32;
            sub_1419a9a60(local_96f8, a4, v17, v61);
            v59 = 0;
            break;
        case 6:
            if (v2->f0x20_8 == 0) {
                v62 = (a4 << 1) | (a4 & 0x7fffffff);
                v63 = v62 | (v62 >> 2);
                v64 = v63 | (v63 >> 4);
                v65 = v64 | (v64 >> 8);
                v66 = ((v65 >> 16) | v65) + 1;
                v67 = v66 > 511 ? 512 : v66;
                sub_1419853d0(local_9738, a4, v2->f0x18_64, v2->f0x8_64, v67, 0);
                v2->f0x10_32 = v67;
                v14 = (struct s_141989af0_34 *)local_9730;
                v2->f0x0_32 = a4;
                v2->f0x20_8 = 1;
            }
            sub_1419ab240(local_96f8, local_9708, v2, v17, v3, a1->f0x1c_32, a1->f0x38_32, a1->f0x2c_32, a1->f0x30_32);
            local_9748 = 1;
            v59 = 1;
            break;
        case 7:
            v68 = a1->f0x2c_32;
            local_9778 = a1->f0x30_32;
            sub_1419ab640(local_96f8, a4, v17, v68);
            local_9748 = 1;
            v59 = 1;
            break;
        default:
            __unreachable();
        }
    }
    if (v24) {
        return;
    }
    v69 = (uint64_t)local_96f8;
    v70 = (void *)(local_9738 + 46);
    do {
        v71 = (void *)v17->f0x0_64;
        if (v59 != 0) {
            v72 = (uint32_t)VTCALL(v71, 37)(v17) /* likely */;
            sub_14198ace0(a1, v1, v69, &local_9728, v72, v18);
        } else {
            v73 = (struct s_14198a340_3 *)v14->f0x18_64;
            v74 = (uint32_t)VTCALL(v71, 37)(v17) /* likely */;
            sub_14198a340(a1, v1, v69, v73, &local_9728, v74, v18);
        }
        v75 = *(uint32_u *)(v69 + 28);
        if ((v75 & 0x1c) == 0) goto continue_14198a28a;
        if (local_9747 != 0) {
            *(uint16_u *)v70 = *(uint16_u *)v70 | 4;
        }
        if ((v75 & 0xc) == 0) goto continue_14198a28a;
        if (v18 == 0) {
            *(uint16_u *)v70 = *(uint16_u *)v70 | 2;
        } else {
            *(uint16_u *)v70 = *(uint16_u *)v70 | 1;
        }
    continue_14198a28a:
        v59 = local_9748;
        v14 = (struct s_141989af0_34 *)local_9730;
        v69 = v69 + 128;
        v1 = (void *)v1 + 176;
        v70 = v70 + 64;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
