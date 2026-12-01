/* sub_140f67df0 @ 0x140f67df0
 * 1505 bytes, 30 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f680ed sub_1403a9c70
 *   0x140f68100 (indirect)
 *   0x140f683b5 sub_140f0d1f0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x142516cd0 g_142516cd0 read 8
 * interface:
 *   signature: void sub_140f67df0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f67df0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1688];
            uint32_t f0x6a0_32;
            union { uint32_t f0x6a4_32; float f0x6a4_f32; };
            union { uint32_t f0x6a8_32; float f0x6a8_f32; };
            union { uint32_t f0x6ac_32; float f0x6ac_f32; };
            union { uint32_t f0x6b0_32; float f0x6b0_f32; };
            union { uint32_t f0x6b4_32; float f0x6b4_f32; };
            union { uint32_t f0x6b8_32; float f0x6b8_f32; };
            union { uint32_t f0x6bc_32; float f0x6bc_f32; };
            union { uint32_t f0x6c0_32; float f0x6c0_f32; };
            union { uint32_t f0x6c4_32; float f0x6c4_f32; };
            uint8_t _pad_0x6c8[56];
            uint64_t f0x700_64; /* struct s_140f67df0_36 * */
            uint64_t f0x708_64; /* pointer */
            uint32_t f0x710_32;
            uint8_t _pad_0x714[20];
            uint32_t f0x728_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1728];
            uint64_t f0x6c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67df0_0) == 1836, "");

struct s_140f67df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67df0_32) == 252, "");

struct s_140f67df0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67df0_33) == 12, "");

struct s_140f67df0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f67df0_34) == 12, "");

struct s_140f67df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67df0_35) == 492, "");

struct s_140f67df0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f67df0_36) == 153, "");

// 0x140f67df0 sub_140f67df0 (1505 bytes)
// likely: that there is no result (heuristic)
void sub_140f67df0(struct s_140f67df0_0 *a1)
{
    uint64_t v1, v4, v23, v47, v49, v72;
    uint32_t v2;
    int32_t v3, v61, v74, v76, v77;
    uint128_t v5, v7, v46, v48, v50, v51, v52, v53, v54;
    void *v6, *v9, *v10, *v12, *v13, *v14, *v15, *v17, *v19, *v25, *v27, *v29, *v31, *v32, *v34, *v43,
        *v44, *v45;
    float v8, v11, v16, v18, v20, v21, v22, v24, v26, v28, v30, v33, v35, v36, v37, v38, v39, v40, v41,
        v42, v56, v57, v58, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73;
    struct s_140f67df0_32 *v55;
    struct s_140f67df0_33 *v59;
    struct s_140f67df0_34 *v60;
    struct s_140f67df0_36 *v75;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_98;

    *(uint128_u *)&a1->f0x6a0_32 = 0;
    local_98 = 0;
    *(uint128_u *)&a1->f0x6b0_32 = 0;
    a1->f0x6c0_64 = local_98;
    if ((int32_t)a1->f0x710_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1 + a1->f0x708_64;
            v5 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v4 + 120)))), 0, 32);
            v6 = (void *)(v4 + 72);
            v7 = v_shuffle32x4(v5, v5, 0, 0, 4, 4);
            v8 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v4 + 124)));
            *(uint128_u *)v6 = v_fmul32x4(*(uint128_u *)v6, v7);
            v9 = (void *)(v4 + 92);
            v10 = (void *)(v4 + 88);
            v11 = as_f32((uint32_t)v7) * *(float_u *)v10;
            *(float_u *)v9 = as_f32((uint32_t)v7) * *(float_u *)v9;
            *(float_u *)v10 = v11;
            v12 = (void *)(v4 + 48);
            *(float_u *)v12 = v8 * *(float_u *)v12;
            v13 = (void *)(v4 + 52);
            *(float_u *)v13 = v8 * *(float_u *)v13;
            v14 = (void *)(v4 + 56);
            *(float_u *)v14 = v8 * *(float_u *)v14;
            v15 = (void *)(v4 + 60);
            v16 = *(float_u *)v15;
            v17 = (void *)(v4 + 64);
            v18 = *(float_u *)v17;
            v19 = (void *)(v4 + 68);
            v20 = *(float_u *)v19;
            v21 = v18 * v18 + v16 * v16 + v20 * v20;
            if (f32_unordered(v21, 1.0f) || f32_lessgreater(v21, 1.0f)) {
                if (!(1e-8f > v21)) {
                    v22 = 1.0f / f32_sqrt(v21);
                    v23 = ((uint64_t)as_u32(v18 * v22) << 32) | as_u32(v16 * v22);
                    v24 = v20 * v22;
                } else {
                    v23 = 0;
                    v24 = 0.0f;
                }
            } else {
                v23 = *(uint64_u *)v15;
                v24 = *(float_u *)v19;
            }
            *(uint64_u *)v15 = v23;
            *(float_u *)v19 = v24;
            v25 = (void *)(v4 + 24);
            v26 = v8 * *(float_u *)v25;
            v27 = (void *)(v4 + 28);
            v28 = v8 * *(float_u *)v27;
            v29 = (void *)(v4 + 32);
            v30 = v8 * *(float_u *)v29;
            *(float_u *)v25 = v26;
            *(float_u *)v27 = v28;
            *(float_u *)v29 = v30;
            v31 = (void *)(v4 + 36);
            v32 = (void *)(v4 + 40);
            v33 = v8 * *(float_u *)v32;
            v34 = (void *)(v4 + 44);
            v35 = v8 * *(float_u *)v34;
            *(float_u *)v31 = v8 * *(float_u *)v31;
            *(float_u *)v32 = v33;
            *(float_u *)v34 = v35;
            v36 = *(float_u *)v15;
            v37 = *(float_u *)v17;
            v38 = *(float_u *)v19;
            v39 = v37 * v28 + v36 * v26 + v38 * v30;
            v40 = v39 * v37;
            v41 = v39 * v36;
            v42 = v39 * v38;
            v43 = (void *)(v4 + 96);
            *(float_u *)v43 = v41;
            *(float_u *)(v4 + 100) = v40;
            *(float_u *)(v4 + 104) = v42;
            *(float_u *)(v4 + 108) = v26 - v41;
            v44 = (void *)(v4 + 112);
            *(float_u *)v44 = v28 - v40;
            *(float_u *)(v4 + 116) = v30 - v42;
            v45 = (void *)a1->f0x0_64;
            v46 = *(uint128_u *)(v4 + 16);
            v47 = *(uint64_u *)&g_142516cd0;
            local_138 = *(uint128_u *)v4;
            v48 = *(uint128_u *)v29;
            v49 = *(uint64_u *)(v45 + 536);
            local_128 = v46;
            v50 = *(uint128_u *)v12;
            local_118 = v48;
            v51 = *(uint128_u *)v17;
            local_108 = v50;
            v52 = *(uint128_u *)(v4 + 80);
            local_f8 = v51;
            v53 = *(uint128_u *)v43;
            local_e8 = v52;
            v54 = *(uint128_u *)v44;
            local_d8 = v53;
            local_c8 = v54;
            ((fn_t)v49)(a1, sub_1403a9c70(a1, v47, 0), &local_138, 0) /* likely */;
            v55 = *(ptr_u *)v4;
            if (v55 == NULL || (v55->f0xf8_32 & 0x100) != 0) {
                a1->f0x6a4_f32 = a1->f0x6a4_f32 + *(float_u *)v12;
                v56 = a1->f0x6ac_f32;
                a1->f0x6a8_f32 = *(float_u *)v13 + a1->f0x6a8_f32;
                a1->f0x6ac_f32 = v56 + *(float_u *)v14;
                v57 = a1->f0x6c0_f32;
                a1->f0x6bc_f32 = a1->f0x6bc_f32 + *(float_u *)v15;
                a1->f0x6c0_f32 = v57 + *(float_u *)v17;
                a1->f0x6c4_f32 = *(float_u *)v19 + a1->f0x6c4_f32;
                a1->f0x6b0_f32 = *(float_u *)v25 + a1->f0x6b0_f32;
                v58 = a1->f0x6b8_f32;
                a1->f0x6b4_f32 = *(float_u *)v27 + a1->f0x6b4_f32;
                a1->f0x6b8_f32 = v58 + *(float_u *)v29;
                a1->f0x6a0_32 = a1->f0x6a0_32 | 1;
                v2 = v2 + 1;
                v59 = (void *)a1 + 1700;
                v60 = (void *)a1 + 1724;
            } else {
                v59 = (void *)a1 + 1700;
                v60 = (void *)a1 + 1724;
            }
            v61 = v3 + 1;
            v1 = v1 + 128;
            v3 = v61;
        } while (v3 < (int32_t)a1->f0x710_32);
        if ((int32_t)v2 >= 2) {
            v62 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
            v63 = v62 * v59->f0x4_f32;
            v59->f0x0_f32 = v62 * v59->f0x0_f32;
            v64 = v62 * v59->f0x8_f32;
            v59->f0x4_f32 = v63;
            v59->f0x8_f32 = v64;
            v65 = v62 * a1->f0x6b4_f32;
            v66 = v62 * a1->f0x6b0_f32;
            a1->f0x6b8_f32 = v62 * a1->f0x6b8_f32;
            a1->f0x6b4_f32 = v65;
            a1->f0x6b0_f32 = v66;
            v67 = v60->f0x0_f32;
            v68 = v60->f0x4_f32;
            v69 = v60->f0x8_f32;
            v70 = v68 * v68 + v67 * v67 + v69 * v69;
            if (f32_unordered(v70, 1.0f) || f32_lessgreater(v70, 1.0f)) {
                if (!(1e-8f > v70)) {
                    v71 = 1.0f / f32_sqrt(v70);
                    v72 = v_shuffle32x4(insert128(0x3f800000, as_u32(v71 * v67), 0, 32), insert128(0x3f800000, as_u32(v71 * v68), 0, 32), 0, 4, 1, 5);
                    v73 = v71 * v69;
                } else {
                    v72 = 0;
                    v73 = 0.0f;
                }
            } else {
                v72 = v60->f0x0_64;
                v73 = v60->f0x8_f32;
            }
            v60->f0x0_64 = v72;
            v60->f0x8_f32 = v73;
        }
    }
    v74 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 488);
    if (v74 <= (int32_t)a1->f0x728_32) {
        return;
    }
    v75 = (struct s_140f67df0_36 *)a1->f0x700_64;
    a1->f0x728_32 = v74;
    if (v75 != NULL && (v75->f0x98_8 & 1) != 0 && (int32_t)a1->f0x710_32 >= 1) {
        v76 = 0;
        do {
            sub_140f0d1f0(a1->f0x700_64, ((int64_t)v76 << 7) + a1->f0x708_64);
            v77 = v76 + 1;
            v76 = v77;
        } while (v76 < (int32_t)a1->f0x710_32);
    }
    return;
}
