/* sub_14078ef20 @ 0x14078ef20
 * 1362 bytes, 61 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078ef8f sub_140786820
 *   0x14078efdc sub_1407d48c0
 *   0x14078f016 sub_1402d7bd0
 *   0x14078f03d sub_140324c10
 *   0x14078f0a1 atexit
 *   0x14078f0d2 sub_140324c10
 *   0x14078f118 sub_1407d31e0
 *   0x14078f12c sub_1407d31e0
 *   0x14078f13c sub_1407d48c0
 *   0x14078f152 sub_1407d48c0
 *   0x14078f177 (indirect)
 *   0x14078f195 (indirect)
 *   0x14078f257 atexit
 *   0x14078f288 sub_140324c10
 *   0x14078f2c8 sub_1407d1620
 *   0x14078f315 sub_1402d7bd0
 *   0x14078f33d sub_140324c10
 *   0x14078f397 sub_1407fa130
 *   0x14078f3c9 (indirect)
 *   0x14078f3d8 sub_1406c4de0
 *   0x14078f3e3 sub_1403ab670
 *   0x14078f3fa (indirect)
 *   0x14078f40d (indirect)
 *   0x14078f432 sub_140324820
 * structure: 34 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdf00 g_1424fdf00 read|write|arg 8
 *   0x1424fdf08 g_1424fdf08 read|write 4,8
 *   0x1424fdf0c g_1424fdf0c read|write 4
 *   0x1424fdf10 g_1424fdf10 read|write 4
 *   0x1424fdf18 g_1424fdf18 read|write|arg 8
 *   0x1424fdf20 g_1424fdf20 read|write 4,8
 *   0x1424fdf24 g_1424fdf24 read|write 4
 * interface:
 *   signature: i64@rax sub_14078ef20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14078ef20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14078ef20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_14078ef20_35 * */
    uint8_t _pad_0x3a0[112];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_0) == 1044, "");

struct s_14078ef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[40];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_32) == 176, "");

struct s_14078ef20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_33) == 124, "");

struct s_14078ef20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_34) == 16, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14078ef20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_35) == 188, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_14078ef20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_36) == 12, "");

struct s_14078ef20_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_37) == 12, "");

struct s_14078ef20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_38) == 166, "");

struct s_14078ef20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403ab670_0 * */
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_39) == 152, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct s_14078ef20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ef20_40) == 24, "");

// 0x14078ef20 sub_14078ef20 (1362 bytes)
// likely: the result (heuristic)
uint64_t sub_14078ef20(struct s_14078ef20_0 *a1)
{
    uint32_t v1, v5, v8, v14, v34;
    void *v2, *v20, *v21, *v22, *v45, *v50, *v54;
    struct s_14078ef20_32 *v3;
    int32_t v4, v9, v10, v11, v13, v15, v19, v35, v37, v39, v40, v42, v43, v44, v47, v48;
    struct s_14078ef20_33 *v6;
    uint64_t v7, v12, v16, v18, v24, v36, v38, v46, v49, v51;
    struct s_14078ef20_35 *v17;
    struct s_14078ef20_36 *v23;
    float v25, v27, v28, v29, v30, v31, v32, v33;
    struct s_14078ef20_37 *v26;
    struct s_14078ef20_38 *v41;
    struct s_14078ef20_39 *v52;
    struct s_1403ab670_0 *v53;
    struct s_14078ef20_40 *v55;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_94[8];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (a1->f0x398_64 == 0) {
        return (uint64_t)ret_addr;
    }
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    if ((a1->f0x410_32 & 0x2000) == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = (struct s_14078ef20_32 *)sub_140786820();
        if ((int32_t)(v3->f0x60_32 - v3->f0x8c_32) < 1) {
            v2 = NULL;
        } else {
            v4 = 0;
            v5 = 0;
            v2 = NULL;
            do {
                v6 = *(ptr_u *)(v3->f0xa8_64 + ((int64_t)v4 << 3));
                if ((int32_t)v6->f0x78_32 < 1) goto continue_b14;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    if (sub_1407d48c0(*(uint64_u *)(*(uint64_u *)(v7 + v6->f0x70_64) + 8)) == (uint64_t)a1) break;
                    v9 = v8 + 1;
                    if (v9 >= (int32_t)v6->f0x78_32) goto continue_b14;
                    v7 = v7 + 8;
                    v8 = v9;
                }
                v10 = *(uint32_u *)local_a8;
                v11 = v10 + 1;
                *(uint32_u *)local_a8 = v11;
                if (v11 > (int32_t)v5) {
                    v12 = sub_1402d7bd0((uint32_t)v11, v5, 8);
                    v5 = v12;
                    *(uint32_u *)&local_a8[4] = v12;
                    if (v2 != NULL || (int32_t)v12 >= 1) {
                        v2 = (void *)sub_140324c10(v2, (uint32_t)(v12 << 3), 8) /* likely */;
                        local_b0 = (uint64_t)v2;
                    }
                }
                *(ptr_u *)(v2 + ((int64_t)v10 << 3)) = v6;
            continue_b14:
                v13 = v4 + 1;
                v4 = v13;
            } while (v4 < (int32_t)(v3->f0x60_32 - v3->f0x8c_32));
        }
        v1 = *(uint32_u *)local_a8;
    }
    v14 = *(uint32_u *)&g_1424fdf10;
    if (((uint8_t)v14 & 1) == 0) {
        *(uint32_u *)&g_1424fdf10 = v14 | 1;
        *(uint64_u *)&g_1424fdf00 = 0;
        *(uint64_u *)&g_1424fdf08 = 0;
        atexit(sub_141a0fe00);
    }
    v15 = *(uint32_u *)&g_1424fdf0c;
    *(uint32_u *)&g_1424fdf08 = 0;
    if (v15 <= -1 && v15 != 0) {
        *(uint32_u *)&g_1424fdf0c = 0;
        v16 = *(uint64_u *)&g_1424fdf00;
        if (v16 != 0) {
            *(uint64_u *)&g_1424fdf00 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    v17 = (struct s_14078ef20_35 *)a1->f0x398_64;
    if ((int32_t)v17->f0xb8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v17->f0xb0_64);
            v21 = (void *)sub_1407d31e0(v20 + 144, 1);
            v22 = (void *)sub_1407d31e0(v20 + 184, 1);
            if (v21 != NULL) {
                if (sub_1407d48c0(*(uint64_u *)v21) != (uint64_t)a1) goto L_b29;
            }
            if (v22 == NULL) goto continue_b45;
            if (sub_1407d48c0(*(uint64_u *)v22) == (uint64_t)a1) goto continue_b45;
            v21 = v22;
        L_b29:
            v23 = (struct s_14078ef20_36 *)VCALL(v20, 11)(v20, local_c8, 0, 1) /* likely */;
            v24 = v23->f0x0_64;
            v25 = v23->f0x8_f32;
            v26 = (struct s_14078ef20_37 *)VCALL(v20, 11)(v20, local_bc, 1, 1) /* likely */;
            v27 = f32_min_x86(v25, v26->f0x8_f32);
            *(uint64_u *)local_94 = v24;
            v28 = f32_min_x86(as_f32((uint32_t)(v24 >> 32)), v26->f0x4_f32);
            v29 = *(float_u *)local_94;
            v30 = f32_min_x86(v29, v26->f0x0_f32);
            v31 = (f32_max_x86(v29, v26->f0x0_f32) - v30) * 0.5f;
            v32 = (f32_max_x86(as_f32((uint32_t)(v24 >> 32)), v26->f0x4_f32) - v28) * 0.5f;
            v33 = (f32_max_x86(v25, v26->f0x8_f32) - v27) * 0.5f;
            local_e8 = as_u32(v31);
            local_e4 = as_u32(v32);
            local_e0 = as_u32(v33);
            local_d8 = as_u32(v30 + v31);
            local_d4 = as_u32(v28 + v32);
            local_d0 = as_u32(v27 + v33);
            v34 = *(uint32_u *)&g_1424fdf10;
            if (((uint8_t)v34 & 2) == 0) {
                *(uint32_u *)&g_1424fdf10 = v34 | 2;
                *(uint64_u *)&g_1424fdf18 = 0;
                *(uint64_u *)&g_1424fdf20 = 0;
                atexit(sub_141a0ff80);
            }
            v35 = *(uint32_u *)&g_1424fdf24;
            *(uint32_u *)&g_1424fdf20 = 0;
            if (v35 <= -1 && v35 != 0) {
                *(uint32_u *)&g_1424fdf24 = 0;
                v36 = *(uint64_u *)&g_1424fdf18;
                if (v36 != 0) {
                    *(uint64_u *)&g_1424fdf18 = sub_140324c10(v36, 0, 8) /* likely */;
                }
            }
            sub_1407d1620(*(uint64_u *)v21, &local_d8, &local_e8, &g_1424fdf18, 1, 1, 1, 0, 0);
            v37 = *(uint32_u *)&g_1424fdf20;
            if (v37 < 1) goto continue_b45;
            v38 = 0;
            v39 = 0;
            v40 = v37;
            do {
                v41 = *(ptr_u *)(v38 + *(uint64_u *)&g_1424fdf18);
                if (v41->f0xa4_16 == 0) goto continue_b44;
                v42 = *(uint32_u *)&g_1424fdf08;
                v43 = v42 + 1;
                *(uint32_u *)&g_1424fdf08 = v43;
                v44 = *(uint32_u *)&g_1424fdf0c;
                if (v43 <= v44) {
                    v45 = *(ptr_u *)&g_1424fdf00;
                } else {
                    v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                    *(uint32_u *)&g_1424fdf0c = v46;
                    v45 = *(ptr_u *)&g_1424fdf00;
                    if (v45 != NULL || (int32_t)v46 >= 1) {
                        v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424fdf00 = v45;
                    }
                }
                *(ptr_u *)(v45 + ((int64_t)v42 << 3)) = v41;
                v40 = *(uint32_u *)&g_1424fdf20;
            continue_b44:
                v47 = v39 + 1;
                v38 = v38 + 8;
                v39 = v47;
            } while (v39 < v40);
        continue_b45:
            v48 = v19 + 1;
            v17 = (struct s_14078ef20_35 *)a1->f0x398_64;
            v18 = v18 + 8;
            v19 = v48;
        } while (v19 < (int32_t)v17->f0xb8_32);
        v1 = *(uint32_u *)local_a8;
    }
    v49 = sub_1407fa130(&g_1424fdf00);
    if ((int32_t)v1 >= 1) {
        v50 = v2;
        v51 = v1;
        do {
            v52 = *(ptr_u *)v50;
            if (v52 == NULL) goto continue_b57;
            if ((int32_t)v52->f0x78_32 >= 1) {
                VCALL(v52, 78)(v52) /* likely */;
                v53 = (struct s_1403ab670_0 *)v52->f0x40_64;
                if (v53 != NULL) {
                    v54 = (void *)sub_1403ab670(v53, sub_1406c4de0());
                    if (v54 != NULL) {
                        v55 = (struct s_14078ef20_40 *)VCALL(v54, 1)(v54) /* likely */;
                        if (v55 != NULL && (v55->f0x10_64 & 0x200000000) == 0) {
                            VCALL(v54, 2)(v54) /* likely */;
                        }
                    }
                }
            }
            v52->f0x88_64 = 0;
            v52->f0x90_64 = 0;
            v49 = 0;
        continue_b57:
            v50 = v50 + 8;
            v51 = v51 - 1;
        } while (v51 != 0);
    }
    if (v2 != NULL) {
        v49 = sub_140324820(v2) /* likely */;
    }
    return v49;
}
