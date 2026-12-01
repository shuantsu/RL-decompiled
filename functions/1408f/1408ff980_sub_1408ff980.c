/* sub_1408ff980 @ 0x1408ff980
 * 1633 bytes, 36 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ffa57 sub_1402d2e70
 *   0x1408ffa8f sub_140411410
 *   0x1408ffaee (indirect)
 *   0x1408ffb0f (indirect)
 *   0x1408ffbba (indirect)
 *   0x1408ffbc4 sub_140598030
 *   0x1408ffc0f (indirect)
 *   0x1408ffc33 (indirect)
 *   0x1408ffe63 (indirect)
 *   0x1408ffe72 (indirect)
 *   0x1408fff1a sub_1402d2e70
 *   0x1408fff2b sub_1402d2e70
 *   0x1408fff62 sub_140453f80
 *   0x1408fff79 sub_140324820
 *   0x1408fff89 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1408ff980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ff980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1408ff980_34 * */
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[92];
    uint64_t f0xf0_64; /* struct s_1408ff980_37 * */
    uint64_t f0xf8_64; /* struct s_1408ff980_36 * */
    uint8_t _pad_0x100[16];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_0) == 276, "");

struct s_1408ff980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_32) == 16, "");

struct s_1408ff980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_33) == 14, "");

struct s_1408ff980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1408ff980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_34) == 24, "");

struct s_1408ff980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_35) == 1261, "");

struct s_1408ff980_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[108];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_36) == 132, "");

struct s_1408ff980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[172];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[7];
    uint32_t f0x370_32;
    uint8_t f0x374_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_37) == 885, "");

struct s_1408ff980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_38) == 88, "");

struct s_1408ff980_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_39) == 88, "");

struct s_1408ff980_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_40) == 112, "");

struct s_140598030_1; /* likely: accessed elsewhere (types.h) */

struct s_1408ff980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_41) == 972, "");

struct s_1408ff980_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ff980_42) == 24, "");

// 0x1408ff980 sub_1408ff980 (1633 bytes)
// likely: that there is no result (heuristic)
void sub_1408ff980(struct s_1408ff980_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1408ff980_32 *v1;
    int32_t v2, v7;
    struct s_1408ff980_33 *v3;
    uint32_t v4, v5, v23, v49;
    struct s_1408ff980_35 *v6;
    void *v8, *v11, *v13, *v18, *v19, *v21, *v42, *v44, *v45;
    uint64_t v9, v10, v15, v50, v51;
    struct s_1408ff980_36 *v12, *v14;
    struct s_1408ff980_37 *v16;
    struct s_1408ff980_40 *v17;
    struct s_140598030_1 *v20;
    struct s_1408ff980_41 *v22;
    struct s_1408ff980_42 *v24;
    float v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46,
        v47, v48;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_280[16];
    uint8_t local_270[16];
    uint8_t local_260[24];
    uint8_t local_248[192];
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_160;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_108[8];
    uint64_t local_100;

    *(uint64_u *)local_108 = a3;
    local_288 = a2;
    v1 = (struct s_1408ff980_32 *)a9;
    v2 = a6;
    v3 = (struct s_1408ff980_33 *)a7;
    v4 = (a1->f0x90_32 >> 6) & 1;
    if (v4 != 0) {
        v5 = v4;
    } else if ((v3->f0xd_8 & 1) == 0) {
        v5 = v4;
    } else {
        v6 = *(ptr_u *)(a1->f0x10_64 + 16);
        if (v6 == NULL) {
            v5 = v4;
        } else {
            v5 = (v6->f0x4ec_8 & 0x40) != 0 ? 1 : v4;
        }
    }
    sub_1402d2e70(local_260, (void *)a1 + 300);
    v7 = v1->f0xc_32;
    v8 = *(ptr_u *)(a1->f0xf8_64 + 8);
    if (v7 >= 0) {
        v9 = ((int64_t)v2 << 5) + (uint64_t)v8;
        if (v7 < *(int32_u *)(v9 + 8)) {
            if (*(uint32_u *)(*(uint64_u *)v9 + ((int64_t)v7 << 2)) != 0) {
                return;
            }
        }
    }
    sub_140411410(local_248);
    v10 = local_188;
    v11 = (void *)((v10 != 0 ? 0 : (uint64_t)local_248) | v10);
    local_148 = 0;
    local_150 = 0;
    local_160 = ((((a1->f0x110_32 & 8) << 1) | local_160) & 0xffbe381e) | ((a4 & 7) << 14);
    local_120 = 0;
    v12 = (struct s_1408ff980_36 *)a1->f0xf8_64;
    local_130 = VCALL(v12, 9)(v12, (uint32_t)v2, v3->f0x2_16) /* likely */;
    v13 = v11 + 136;
    *(uint32_u *)v13 = v3->f0x4_32;
    v14 = (struct s_1408ff980_36 *)a1->f0xf8_64;
    v15 = VCALL(v14, 18)(v14, (uint32_t)v2) /* likely */;
    v16 = (struct s_1408ff980_37 *)a1->f0xf0_64;
    if ((v16->f0x368_8 & 1) == 0 || v15 == 0 || v16->f0x2b8_32 != 0) {
        if ((v16->f0x374_8 & 1) == 0 || v15 == 0 || v16->f0x2b8_32 != 0) {
            v17 = (struct s_1408ff980_40 *)a5;
            v18 = v11 + 128;
            *(uint64_u *)v18 = v17->f0x48_64;
            *(uint32_u *)(v11 + 152) = v17->f0x54_32 - 1;
            v19 = (void *)local_130;
            v20 = (struct s_140598030_1 *)VCALL(v19, 10)(v19) /* likely */;
            if ((uint32_t)sub_140598030(v1->f0x0_64, v20) != 0) {
                *(uint64_u *)v18 = v17->f0x68_64;
                local_160 = (local_160 & 0xfffffa3f) | 0x220;
                *(uint32_u *)v13 = *(uint32_u *)v13 << 2;
            }
        } else {
            *(uint64_u *)(v11 + 128) = v15;
            *(uint32_u *)(v11 + 152) = *(uint32_u *)(a5 + 84) - 1;
        }
    } else {
        *(uint64_u *)(v11 + 128) = v15;
        *(uint32_u *)(v11 + 152) = *(uint32_u *)(a5 + 84) - 1 + *(uint32_u *)(a1->f0xf0_64 + 880);
    }
    v21 = (void *)v1->f0x0_64;
    local_128 = VCALL(v21, 97)(v21, v5, (a1->f0x90_32 >> 7) & 1) /* likely */;
    v22 = *(ptr_u *)local_108;
    VCALL(a1, 32)(a1, v22, v11, v11 + 64) /* likely */;
    if (v3->f0xc_8 == 5) {
        v23 = *(uint32_u *)(a1->f0xf8_64 + 128);
        if (v23 == 1) {
            *(uint32_u *)v13 = *(uint32_u *)v13 + v3->f0x8_32 * 3;
        } else if (v23 != 2) {
            v24 = (struct s_1408ff980_42 *)a10;
            v25 = v24->f0x4_f32;
            v26 = v24->f0x0_f32;
            v27 = *(float_u *)(v11 + 16);
            v28 = *(float_u *)v11;
            v29 = *(float_u *)(v11 + 32);
            v30 = *(float_u *)(v11 + 48);
            v31 = *(float_u *)(v11 + 4);
            v32 = *(float_u *)(v11 + 20);
            v33 = *(float_u *)(v11 + 36);
            v34 = *(float_u *)(v11 + 52);
            v35 = *(float_u *)(v11 + 8);
            v36 = *(float_u *)(v11 + 24);
            v37 = v24->f0xc_f32;
            *(float_u *)local_108 = v31 * v26 + v32 * v25 + v33 * v24->f0x8_f32 + v34 - v22->f0x3c4_f32;
            *(float_u *)local_108 = *(float_u *)local_108 * (v24->f0x10_f32 * v32 + v37 * v31 + v24->f0x14_f32 * v33 + v34 * 0.0f);
            v38 = v24->f0x10_f32;
            v39 = v24->f0x14_f32;
            v40 = *(float_u *)(v11 + 40);
            v41 = *(float_u *)(v11 + 56);
            if (0.0f > *(float_u *)local_108 + (v28 * v26 + v27 * v25 + v29 * v24->f0x8_f32 + v30 - v22->f0x3c0_f32) * (v37 * v28 + v38 * v27 + v39 * v29 + v30 * 0.0f) + (v35 * v26 + v36 * v25 + v40 * v24->f0x8_f32 + v41 - v22->f0x3c8_f32) * (v38 * v36 + v37 * v35 + v39 * v40 + v41 * 0.0f)) {
                *(uint32_u *)v13 = *(uint32_u *)v13 + v3->f0x8_32 * 3;
            }
        }
    }
    v42 = v11 + 140;
    *(uint32_u *)v42 = v3->f0x8_32;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v43 = *(float_u *)(a1->f0xf8_64 + 124);
        if (f32_unordered(v43, 1.0f) || f32_lessgreater(v43, 1.0f)) {
            v44 = (void *)local_128;
            v45 = (void *)VCALL(v44, 0)(v44) /* likely */;
            if ((uint32_t)VCALL(v45, 60)(v45) /* likely */ == 2) {
                v46 = *(float_u *)(a1->f0xf8_64 + 124);
                if (!(0.0f > v46)) {
                    v47 = f32_min_x86(v46, 1.0f);
                } else {
                    v47 = 0.0f;
                }
                v48 = (float)(int64_t)(uint64_t)v3->f0x8_32 * v47;
                v49 = (int32_t)f32_to_i32_nearest(v48 + v48 + 0.5f) >> 1;
                *(uint32_u *)v42 = v49;
                if (v49 == 0) goto L_b33;
            }
        }
    }
    *(uint32_u *)(v11 + 148) = *(uint32_u *)a8;
    local_160 = ((v1->f0x8_32 & 1) << 3) | (0.0f > a1->f0x60_f32 ? (uint32_t)2 : 0) | (local_160 & 0xfffffff5);
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    v50 = a1->f0x10_64;
    sub_1402d2e70(local_280, (void *)a1 + 268);
    sub_1402d2e70(local_270, (void *)a1 + 264);
    local_290 = (uint64_t)local_108;
    local_298 = v5;
    local_2a0 = v50;
    local_2a8 = (uint64_t)local_280;
    sub_140453f80(local_288);
L_b33:
    local_178 = 0;
    v51 = local_188;
    if (v51 == 0) {
        return;
    }
    sub_140324820(v51) /* likely */;
    return;
}
