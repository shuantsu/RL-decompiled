/* sub_1418f0630 @ 0x1418f0630
 * 1279 bytes, 43 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f08a5 (indirect)
 *   0x1418f0a37 (indirect)
 *   0x1418f0a50 sub_14177ace0
 *   0x1418f0a73 sub_14177ad10
 *   0x1418f0ab6 sub_1418f0630
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 *   0x14255b994 g_14255b994 read|write 4
 * interface:
 *   signature: i64@rax sub_1418f0630(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f0630_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint64_t f0x50_64; /* struct s_1418f0630_33 * */
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[4];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0630_1) == 104, "");

struct s_1418f0630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f0630_32 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0630_32) == 62, "");

struct s_1418f0630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0630_33) == 32, "");

struct s_1418f0630_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0630_34) == 24, "");

struct s_1418f0630_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0630_35) == 12, "");

// 0x1418f0630 sub_1418f0630 (1279 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f0630(uint32_t a1, struct s_1418f0630_1 *a2)
{
    uint64_t v1, v2, v30, v31, v37;
    void *v3, *v16, *v24;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59;
    struct s_1418f0630_32 *v28, *v33;
    bool v29;
    uint32_t v32, v36, v61;
    uint16_t v34;
    struct s_1418f0630_33 *v35;
    struct s_1418f0630_34 *v38;
    uint128_t v60;
    struct s_1418f0630_35 *v62;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    *(uint32_u *)&g_14255b994 = *(uint32_u *)&g_14255b994 + 1;
    v1 = a1;
    if (a2->f0x0_32 != 0) {
        return v1;
    }
    if (a1 >= a2->f0x4_32) {
        return v1;
    }
    v2 = a2->f0x8_64;
    v3 = (void *)(v2 + v1 * 40);
    if (*(uint32_u *)(v3 + 24) == 0) {
        return v2;
    }
    v4 = *(float_u *)(v3 + 12);
    v5 = *(float_u *)v3;
    v6 = a2->f0x44_f32;
    v7 = a2->f0x38_f32;
    v8 = v6 - v7;
    v9 = v4 - v5;
    v10 = v7 + v6 - (v5 + v4);
    v11 = as_f32((uint32_t)((uint128_t)as_u32(v8) & 0x7fffffff));
    if (as_f32(as_u32(v10) & 0x7fffffff) > v11 + v9) {
        return v2;
    }
    v12 = a2->f0x3c_f32;
    v13 = *(float_u *)(v3 + 16);
    v14 = a2->f0x48_f32;
    v15 = v14 - v12;
    v16 = v3 + 4;
    v17 = v13 - *(float_u *)v16;
    v18 = v12 + v14 - (v13 + *(float_u *)v16);
    v19 = as_f32((uint32_t)((uint128_t)as_u32(v15) & 0x7fffffff));
    if (as_f32(as_u32(v18) & 0x7fffffff) > v19 + v17) {
        return v2;
    }
    v20 = *(float_u *)(v3 + 20);
    v21 = a2->f0x4c_f32;
    v22 = a2->f0x40_f32;
    v23 = v21 - v22;
    v24 = v3 + 8;
    v25 = v20 - *(float_u *)v24;
    v26 = v22 + v21 - (v20 + *(float_u *)v24);
    v27 = as_f32((uint32_t)((uint128_t)as_u32(v23) & 0x7fffffff));
    if (as_f32(as_u32(v26) & 0x7fffffff) > v27 + v25) {
        return v2;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v26 * v15 - v23 * v18) & 0x7fffffff)) > v19 * v25 + v27 * v17) {
        return v2;
    }
    if (as_f32(as_u32(v23 * v10 - v26 * v8) & 0x7fffffff) > v11 * v25 + v27 * v9) {
        return v2;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v18 * v8 - v15 * v10) & 0x7fffffff)) > v11 * v17 + v19 * v9) {
        return v2;
    }
    v28 = *(ptr_u *)(v3 + 32);
    v29 = v28 == NULL;
    for (;;) {
        if (v29) {
            v30 = shadow_0 << 3;
            v31 = 1;
            for (;;) {
                v2 = sub_1418f0630((uint32_t)(v30 + v31), a2) /* likely */;
                v32 = (uint32_t)v31 + 1;
                if (v32 >= 9) {
                    return v2;
                }
                v31 = v32;
            }
        }
        v33 = (struct s_1418f0630_32 *)v28->f0x20_64;
        if ((a2->f0x34_32 & v28->f0x38_32) == 0) goto continue_b27;
        v34 = v28->f0x3c_16;
        v35 = (struct s_1418f0630_33 *)a2->f0x50_64;
        if (v34 != 0xffff) {
            v36 = v28->f0x10_32;
            if (((uint8_t)v36 & 2) == 0) {
                v28->f0x10_32 = v36 | 2;
                v37 = *(uint64_u *)&g_14255b968;
                if (v37 != 0) {
                    ((fn_t)v37)(v28->f0x8_64, v35->f0x18_64 + (uint64_t)v34 * 24) /* likely */;
                }
            }
            v38 = (struct s_1418f0630_34 *)(v35->f0x18_64 + (uint64_t)v28->f0x3c_16 * 24);
        } else {
            v38 = NULL;
        }
        v39 = a2->f0x38_f32;
        v40 = v38->f0xc_f32;
        v41 = a2->f0x44_f32;
        v42 = v40 - v38->f0x0_f32;
        v43 = v41 - v39;
        v44 = v39 + v41 - (v40 + v38->f0x0_f32);
        v45 = as_f32((uint32_t)((uint128_t)as_u32(v43) & 0x7fffffff));
        if (as_f32((uint32_t)((uint128_t)as_u32(v44) & 0x7fffffff)) > v45 + v42) goto continue_b27;
        v46 = a2->f0x3c_f32;
        v47 = v38->f0x10_f32;
        v48 = a2->f0x48_f32;
        v49 = v47 - v38->f0x4_f32;
        v50 = v48 - v46;
        v51 = v46 + v48 - (v47 + v38->f0x4_f32);
        v52 = as_f32((uint32_t)((uint128_t)as_u32(v50) & 0x7fffffff));
        if (as_f32((uint32_t)((uint128_t)as_u32(v51) & 0x7fffffff)) > v52 + v49) goto continue_b27;
        v53 = a2->f0x40_f32;
        v54 = v38->f0x14_f32;
        v55 = a2->f0x4c_f32;
        v56 = v54 - v38->f0x8_f32;
        v57 = v55 - v53;
        v58 = v53 + v55 - (v54 + v38->f0x8_f32);
        v59 = as_f32((uint32_t)((uint128_t)as_u32(v57) & 0x7fffffff));
        if (as_f32((uint32_t)((uint128_t)as_u32(v58) & 0x7fffffff)) > v59 + v56) goto continue_b27;
        if (as_f32((uint32_t)((uint128_t)as_u32(v58 * v50 - v57 * v51) & 0x7fffffff)) > v52 * v56 + v59 * v49) goto continue_b27;
        if (as_f32(as_u32(v57 * v44 - v58 * v43) & 0x7fffffff) > v45 * v56 + v59 * v42) goto continue_b27;
        v60 = (uint128_t)as_u32(v51 * v43 - v50 * v44) & 0x7fffffff;
        if (as_f32((uint32_t)v60) > v45 * v49 + v52 * v42) goto continue_b27;
        v2 = ((fn_t)a2->f0x58_64)(v28, (void *)a2 + 48, a2->f0x60_64, v60) /* likely */;
        if (((uint8_t)v2 & 1) == 0) {
            if (((uint8_t)v2 & 2) == 0) goto continue_b27;
            sub_14177ace0((void *)a2 + 36, local_c8, a2->f0x30_32);
            v61 = a2->f0x20_32;
            a2->f0x38_64 = a2->f0x18_64;
            a2->f0x40_32 = v61;
            v62 = (struct s_1418f0630_35 *)sub_14177ad10((void *)a2 + 24, local_b8, local_c8);
            a2->f0x44_64 = v62->f0x0_64;
            a2->f0x4c_32 = v62->f0x8_32;
            goto continue_b27;
        }
        a2->f0x0_32 = 1;
        return v2;
    continue_b27:
        v29 = v33 == NULL;
        v28 = v33;
    }
}
