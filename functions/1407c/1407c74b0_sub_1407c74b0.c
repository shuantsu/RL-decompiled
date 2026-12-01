/* sub_1407c74b0 @ 0x1407c74b0
 * 1340 bytes, 30 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c76ae sub_1407c4650
 *   0x1407c787e sub_1407c4650
 *   0x1407c7996 sqrt (import)
 *   0x1407c79a2 sub_14080a340
 *   0x1407c79bf sub_14080a340
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407c74b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c74b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_3) == 12, "");

struct s_1407c74b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_2) == 12, "");

struct s_1407c74b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_1) == 12, "");

struct s_1407c74b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_0) == 12, "");

struct s_1407c74b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_32) == 12, "");

struct s_1407c74b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c74b0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_33) == 28, "");

struct s_1407c74b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_34) == 104, "");

struct s_1407c74b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c74b0_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_35) == 28, "");

struct s_1407c74b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_36) == 104, "");

struct s_1407c74b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1428];
    union { uint32_t f0x594_32; float f0x594_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_37) == 1432, "");

struct s_1407c74b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c74b0_38) == 1388, "");

// 0x1407c74b0 sub_1407c74b0 (1340 bytes)
// likely: the result (heuristic)
int32_t sub_1407c74b0(struct s_1407c74b0_0 *a1, struct s_1407c74b0_1 *a2, struct s_1407c74b0_2 *a3, struct s_1407c74b0_3 *a4, uint64_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v14, v36, v37, v57, v58, v59, v60, v61;
    struct s_1407c74b0_32 *v3;
    uint32_t v10, v13, v16, v17, v38, v40, v41, v42, v44;
    uint64_t v15, v21, v26, v28, v32, v39, v43, v48, v50, v54;
    void *v18, *v19, *v20, *v25, *v29, *v30, *v47, *v51, *v52;
    int32_t v22, v24, v27, v31, v33, v34, v35, v46, v49, v53, v55, v56;
    struct s_1407c74b0_33 *v23;
    struct s_1407c74b0_35 *v45;
    uint128_t v62, v63;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x4_f32;
    v2 = a1->f0x4_f32;
    v3 = (struct s_1407c74b0_32 *)a5;
    v4 = a1->f0x0_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x4_f32;
    local_d8 = a4->f0x0_64;
    v7 = v4 + 0.0f;
    v8 = a4->f0x8_f32;
    v9 = v2 + 0.0f;
    v10 = a4->f0x8_32;
    *(float_u *)local_f8 = a2->f0x0_f32 + 0.0f;
    local_d0 = v10;
    v11 = v8 + a2->f0x8_f32;
    v12 = v8 + a1->f0x8_f32;
    v13 = a2->f0x8_32;
    v14 = v8 + a3->f0x8_f32;
    *(float_u *)&local_f8[4] = v1 + 0.0f;
    local_f0 = as_u32(v11);
    v15 = a2->f0x0_64;
    local_110 = v15;
    *(float_u *)local_e8 = v7;
    *(float_u *)&local_e8[4] = v9;
    local_e0 = as_u32(v12);
    shadow_0 = 0x41200000;
    local_108 = v13;
    if ((int32_t)v3->f0x8_32 < 1) {
        v16 = v13;
        v17 = 0;
        v18 = (void *)a2 + 4;
        v19 = (void *)a2 + 4;
        v20 = (void *)a3 + 4;
    } else {
        v21 = 0;
        v17 = 0;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + v3->f0x0_64);
            v24 = v23->f0x18_32;
            v25 = (void *)((uint64_t)*(uint16_u *)v23->f0x10_64 * 56 + *(uint64_u *)(v23->f0x0_64 + 96));
            if (v24 < 2) goto continue_b6;
            v26 = 1;
            v27 = v24;
            v28 = 2;
            do {
                v29 = (void *)v23->f0x10_64;
                v30 = *(ptr_u *)(v23->f0x0_64 + 96);
                v31 = v26 + 1;
                local_118 = v31;
                v32 = sub_1407c4650(v25, v30 + (uint64_t)*(uint16_u *)(v29 + v28) * 56, v30 + (uint64_t)*(uint16_u *)(v29 + ((int64_t)(v31 % v27) << 1)) * 56, local_e8, local_f8, &local_d8, &local_110, &shadow_0);
                v33 = v23->f0x18_32;
                v34 = local_118;
                v17 = (uint32_t)v32 != 0 ? 1 : v17;
                v26 = (uint32_t)v34;
                v27 = v33;
                v28 = v28 + 2;
            } while (v34 < v27);
            v3 = (struct s_1407c74b0_32 *)a5;
        continue_b6:
            v35 = v22 + 1;
            v21 = v21 + 8;
            v22 = v35;
        } while (v22 < (int32_t)v3->f0x8_32);
        a2 = (struct s_1407c74b0_1 *)shadow_1;
        a3 = (struct s_1407c74b0_2 *)shadow_2;
        v15 = local_110;
        v16 = local_108;
        v18 = (void *)a2 + 4;
        a4 = *(ptr_u *)shadow_3;
        v19 = (void *)a2 + 4;
        v20 = (void *)a3 + 4;
    }
    a2->f0x0_64 = v15;
    a2->f0x8_32 = v16;
    if (v17 != 0) {
        v36 = *(float_u *)v18 - 0.0f;
        a2->f0x0_f32 = a2->f0x0_f32 - 0.0f;
        v37 = a2->f0x8_f32 - v8;
        *(float_u *)v18 = v36;
        a2->f0x8_f32 = v37;
    }
    v38 = a4->f0x8_32;
    local_d8 = a4->f0x0_64;
    *(float_u *)local_f8 = v7;
    *(float_u *)&local_f8[4] = v9;
    v39 = a3->f0x0_64;
    local_d0 = v38;
    v40 = a3->f0x8_32;
    local_e0 = as_u32(v14);
    local_f0 = as_u32(v12);
    *(float_u *)local_e8 = v5 + 0.0f;
    *(float_u *)&local_e8[4] = v6 + 0.0f;
    local_110 = v39;
    shadow_0 = 0x41200000;
    local_108 = v40;
    *(uint32_u *)shadow_3 = 0;
    if ((int32_t)v3->f0x8_32 < 1) {
        v41 = 0;
        v42 = v40;
    } else {
        v43 = 0;
        v41 = 0;
        v44 = 0;
        for (;;) {
            v45 = *(ptr_u *)(v3->f0x0_64 + v43);
            v46 = v45->f0x18_32;
            v47 = (void *)((uint64_t)*(uint16_u *)v45->f0x10_64 * 56 + *(uint64_u *)(v45->f0x0_64 + 96));
            if (v46 >= 2) {
                v48 = 1;
                v49 = v46;
                v50 = 2;
                do {
                    v51 = (void *)v45->f0x10_64;
                    v52 = *(ptr_u *)(v45->f0x0_64 + 96);
                    v53 = v48 + 1;
                    v54 = sub_1407c4650(v47, v52 + (uint64_t)*(uint16_u *)(v51 + v50) * 56, v52 + (uint64_t)*(uint16_u *)(v51 + ((int64_t)(v53 % v49) << 1)) * 56, local_f8, local_e8, &local_d8, &local_110, &shadow_0);
                    v55 = v45->f0x18_32;
                    v41 = (uint32_t)v54 != 0 ? 1 : v41;
                    v48 = (uint32_t)v53;
                    v49 = v55;
                    v50 = v50 + 2;
                } while (v53 < v49);
                v44 = *(uint32_u *)shadow_3;
                v3 = (struct s_1407c74b0_32 *)a5;
            }
            v56 = v44 + 1;
            *(uint32_u *)shadow_3 = v56;
            if (v56 >= (int32_t)v3->f0x8_32) break;
            v43 = v43 + 8;
            v44 = v56;
        }
        a2 = (struct s_1407c74b0_1 *)shadow_1;
        a3 = (struct s_1407c74b0_2 *)shadow_2;
        v39 = local_110;
        v42 = local_108;
        v19 = (void *)a2 + 4;
        v20 = (void *)a3 + 4;
    }
    a3->f0x0_64 = v39;
    a3->f0x8_32 = v42;
    if (v41 != 0) {
        v57 = a3->f0x4_f32 - 0.0f;
        a3->f0x0_f32 = a3->f0x0_f32 - 0.0f;
        v58 = a3->f0x8_f32 - v8;
        a3->f0x4_f32 = v57;
        a3->f0x8_f32 = v58;
    }
    v59 = *(float_u *)v19 - *(float_u *)v20;
    v60 = a2->f0x0_f32 - a3->f0x0_f32;
    v61 = a2->f0x8_f32 - a3->f0x8_f32;
    v62 = v_fconvert32to64x2((uint64_t)as_u32(v59 * v59 + v60 * v60));
    if (0.0 > as_f64((uint64_t)v62)) {
        v63 = sqrt(v19, v20, v62, a2) /* likely */;
    } else {
        v63 = v_fsqrt64x2(v62);
    }
    if (!((float)as_f64((uint64_t)v63) > *(float_u *)(sub_14080a340() + 1428))) {
        if (!(as_f32(as_u32(v61) & 0x7fffffff) > *(float_u *)(sub_14080a340() + 1384))) {
            return 0;
        }
    }
    return 1;
}
