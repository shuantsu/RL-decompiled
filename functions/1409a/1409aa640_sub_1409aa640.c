/* sub_1409aa640 @ 0x1409aa640
 * 1533 bytes, 66 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409aa6d8 sub_14050c860
 *   0x1409aa736 (indirect)
 *   0x1409aa788 (indirect)
 *   0x1409aa7a1 (indirect)
 *   0x1409aa808 (indirect)
 *   0x1409aa85a (indirect)
 *   0x1409aa873 (indirect)
 *   0x1409aa94c (indirect)
 *   0x1409aa9c3 (indirect)
 *   0x1409aa9d9 (indirect)
 *   0x1409aaa20 (indirect)
 *   0x1409aaa76 (indirect)
 *   0x1409aaa8f (indirect)
 *   0x1409aaab1 (indirect)
 *   0x1409aab02 (indirect)
 *   0x1409aab1b (indirect)
 *   0x1409aab44 (indirect)
 *   0x1409aab93 (indirect)
 *   0x1409aabac (indirect)
 *   0x1409aabc2 sub_140324820
 *   0x1409aabd8 sub_140324820
 *   0x1409aabee sub_140324820
 *   0x1409aac0a (indirect)
 * structure: 33 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: void sub_1409aa640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a91d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409aa640_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409aa640_32 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_3) == 36, "");

struct s_1409aa640_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_2) == 44, "");

struct s_1409aa640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[12];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[54];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_0) == 140, "");

struct s_1409aa640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_32) == 12, "");

struct s_1409aa640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_33) == 16, "");

struct s_1409aa640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_34) == 32, "");

struct s_1409aa640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_35) == 48, "");

struct s_1409aa640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_36) == 84, "");

struct s_1409aa640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_37) == 40, "");

struct s_1409aa640_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aa640_38) == 32, "");

// 0x1409aa640 sub_1409aa640 (1533 bytes)
// likely: that there is no result (heuristic)
void sub_1409aa640(struct s_1409aa640_0 *a1, void *a2, struct s_1409aa640_2 *a3, struct s_1409aa640_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v7, v8, v15, v17, v19, v20, v27, v29, v34, v39, v40, v41, v47, v48, v54,
        v55, v61, v62, v63, v64;
    int32_t v4, v6, v14, v16, v18, v26, v28, v30, v38;
    void *v9, *v12, *v13, *v21, *v24, *v25, *v35, *v36, *v37, *v42, *v45, *v46, *v49, *v52, *v53, *v56,
        *v59, *v60, *v65;
    uint16_t v10, v22, v43, v50, v57;
    uint32_t v11, v23, v33, v44, v51, v58;
    struct s_1409aa640_36 *v31;
    float v32;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_c0 = 0xffffffff;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    if (a4->f0x20_32 == 0) {
        a5 = (uint64_t)&local_c0;
        v1 = (uint64_t)&local_c0;
        v2 = 1;
    } else {
        v1 = a5;
        v2 = *(uint32_u *)(a4->f0x0_64 + 8) == 0;
    }
    sub_14050c860(v1, a3, a4, v2);
    if ((int32_t)a1->f0x68_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + a1->f0x60_64;
            v6 = *(uint32_u *)v5;
            if (v6 >= (int32_t)(a3->f0x18_32 + 3) / 4) goto continue_b12;
            v7 = ((int64_t)v6 << 4) + *(uint64_u *)(a5 + 8);
            v8 = *(uint64_u *)a2;
            shadow_0 = v8;
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 208)(v9, v8) /* likely */;
                v8 = shadow_0;
            }
            local_c8 = (uint64_t)&shadow_0;
            v10 = *(uint16_u *)(v5 + 8);
            v11 = v10 > 15 ? 16 : (uint32_t)v10;
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_1424f43b0;
                VCALL(v12, 138)(v12, v8, *(uint16_u *)(v5 + 4), *(uint16_u *)(v5 + 6), v11, v7, 0xffffffff) /* likely */;
                v8 = shadow_0;
            }
            if (v8 != 0) {
                v13 = *(ptr_u *)&g_1424f43b0;
                VCALL(v13, 234)(v13, v8) /* likely */;
            }
        continue_b12:
            v14 = v4 + 1;
            v3 = v3 + 12;
            v4 = v14;
        } while (v4 < (int32_t)a1->f0x68_32);
    }
    if ((int32_t)a1->f0x78_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = v15 + a1->f0x70_64;
            v18 = *(uint32_u *)v17;
            if (v18 >= (int32_t)a3->f0x8_32) goto continue_b23;
            v19 = ((int64_t)v18 << 4) + *(uint64_u *)(a5 + 24);
            v20 = *(uint64_u *)a2;
            shadow_0 = v20;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_1424f43b0;
                VCALL(v21, 208)(v21, v20) /* likely */;
                v20 = shadow_0;
            }
            local_c8 = (uint64_t)&shadow_0;
            v22 = *(uint16_u *)(v17 + 8);
            v23 = v22 > 15 ? 16 : (uint32_t)v22;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 138)(v24, v20, *(uint16_u *)(v17 + 4), *(uint16_u *)(v17 + 6), v23, v19, 0xffffffff) /* likely */;
                v20 = shadow_0;
            }
            if (v20 != 0) {
                v25 = *(ptr_u *)&g_1424f43b0;
                VCALL(v25, 234)(v25, v20) /* likely */;
            }
        continue_b23:
            v26 = v16 + 1;
            v15 = v15 + 12;
            v16 = v26;
        } while (v16 < (int32_t)a1->f0x78_32);
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = v27 + a1->f0x80_64;
            v30 = *(uint32_u *)v29;
            if (v30 >= (int32_t)a3->f0x28_32) goto continue_b37;
            v31 = *(ptr_u *)(*(uint64_u *)(a5 + 40) + ((int64_t)v30 << 3));
            if (*(float_u *)&g_1422dc4dc >= 0.0f) {
                v32 = v31->f0x50_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - v31->f0x48_f32) * v31->f0x4c_f32, 1.0f) * v31->f0x44_f32;
            } else {
                v32 = 0.0f;
            }
            v33 = *(uint32_u *)(shadow_3 + 36);
            v34 = *(uint64_u *)shadow_1;
            shadow_0 = v34;
            if (v34 != 0) {
                v35 = *(ptr_u *)&g_1424f43b0;
                VCALL(v35, 208)(v35, v34) /* likely */;
                v34 = shadow_0;
            }
            if (*(uint16_u *)(v29 + 6) != 0) {
                v31->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                v36 = *(ptr_u *)&g_1424f43b0;
                VCALL(v36, 103)(v36, v34, *(uint16_u *)(v29 + 4), *(uint16_u *)(v29 + 8), v31->f0x30_64, v31->f0x28_64, v32, 0xbf800000, (uint32_t)v_sitof32x4((uint128_t)(v33 != 0 ? (uint32_t)3 : 0xffffffff)), v33, &shadow_0) /* likely */;
                v34 = shadow_0;
            }
            if (v34 != 0) {
                v37 = *(ptr_u *)&g_1424f43b0;
                VCALL(v37, 234)(v37, v34) /* likely */;
            }
            a3 = (struct s_1409aa640_2 *)shadow_2;
        continue_b37:
            v38 = v28 + 1;
            v27 = v27 + 12;
            v28 = v38;
        } while (v28 < (int32_t)a1->f0x88_32);
        a2 = (void *)shadow_1;
    }
    v39 = shadow_3 + 24;
    v40 = *(uint64_u *)v39;
    v41 = *(uint64_u *)a2;
    shadow_3 = v41;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_1424f43b0;
        VCALL(v42, 208)(v42, v41) /* likely */;
        v41 = shadow_3;
    }
    shadow_0 = (uint64_t)&shadow_3;
    v43 = a1->f0x10_16;
    v44 = v43 > 63 ? 64 : (uint32_t)v43;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 138)(v45, v41, a1->f0xc_16, a1->f0xe_16, v44, v40 + 160, 0xffffffff) /* likely */;
        v41 = shadow_3;
    }
    if (v41 != 0) {
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 234)(v46, v41) /* likely */;
    }
    v47 = *(uint64_u *)v39;
    v48 = *(uint64_u *)a2;
    shadow_3 = v48;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_1424f43b0;
        VCALL(v49, 208)(v49, v48) /* likely */;
        v48 = shadow_3;
    }
    shadow_0 = (uint64_t)&shadow_3;
    v50 = a1->f0x16_16;
    v51 = v50 > 63 ? 64 : (uint32_t)v50;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 138)(v52, v48, a1->f0x12_16, a1->f0x14_16, v51, v47 + 832, 0xffffffff) /* likely */;
        v48 = shadow_3;
    }
    if (v48 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 234)(v53, v48) /* likely */;
    }
    v54 = *(uint64_u *)v39 + 960;
    v55 = *(uint64_u *)a2;
    shadow_3 = v55;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 208)(v56, v55) /* likely */;
        v55 = shadow_3;
    }
    shadow_0 = (uint64_t)&shadow_3;
    v57 = a1->f0x28_16;
    v58 = v57 > 15 ? 16 : (uint32_t)v57;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_1424f43b0;
        VCALL(v59, 138)(v59, v55, a1->f0x24_16, a1->f0x26_16, v58, v54, 0xffffffff) /* likely */;
        v55 = shadow_3;
    }
    if (v55 != 0) {
        v60 = *(ptr_u *)&g_1424f43b0;
        VCALL(v60, 234)(v60, v55) /* likely */;
    }
    local_90 = 0;
    v61 = local_98;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
        local_98 = 0;
    }
    local_a0 = 0;
    v62 = local_a8;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_a8 = 0;
    }
    local_b0 = 0;
    v63 = local_b8;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
        local_b8 = 0;
    }
    v64 = *(uint64_u *)a2;
    if (v64 != 0) {
        v65 = *(ptr_u *)&g_1424f43b0;
        VCALL(v65, 234)(v65, v64) /* likely */;
    }
    return;
}
