/* sub_140780b20 @ 0x140780b20
 * 2443 bytes, 75 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd4e0
 * calls:
 *   0x140780b3d __chkstk
 *   0x140780b8b sub_1407909d0
 *   0x140780bee atexit
 *   0x140780c1f sub_140324c10
 *   0x140780c2d sub_1407889e0
 *   0x140780cf1 sub_140791400
 *   0x140780cfd sub_14077dc20
 *   0x140780d42 sub_1403ae8f0
 *   0x140780d6b sub_1402d7bd0
 *   0x140780d93 sub_140324c10
 *   0x140780dbc sub_14077dc20
 *   0x140780de2 sub_140324820
 *   0x140780e9d sub_1407d40c0
 *   0x140780eeb sub_1407e4370
 *   0x140780f96 atexit
 *   0x140780fc7 sub_140324c10
 *   0x140780fe2 sub_1407d4190
 *   0x140780ff9 sub_1407d4190
 *   0x14078100e sub_1407d3350
 *   0x1407810a2 atexit
 *   0x1407810d3 sub_140324c10
 *   0x140781135 sub_1407d1620
 *   0x14078116f sub_1407d1620
 *   0x1407811c3 sub_1407d4190
 *   0x1407811db sub_1407d3350
 *   0x14078126b sub_1407d4190
 *   0x1407812da sub_1407d3350
 *   0x14078138b sub_1407889e0
 *   0x1407813b6 sub_140788670
 *   0x1407813f5 sub_1407e4370
 *   0x140781453 sub_14094ce20
 *   0x140781472 __security_check_cookie
 * structure: 43 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422dbf54 g_1422dbf54 read 4
 *   0x1424fdf68 g_1424fdf68 read|write 8
 *   0x1424fdf70 g_1424fdf70 read|write 4,8
 *   0x1424fdf74 g_1424fdf74 read|write 4
 *   0x1424fdf78 g_1424fdf78 read|write 4
 *   0x1424fdf80 g_1424fdf80 read|write|arg 8
 *   0x1424fdf88 g_1424fdf88 read|write 4,8
 *   0x1424fdf8c g_1424fdf8c read|write 4
 *   0x1424fdff0 g_1424fdff0 read|write 8
 *   0x1424fdff8 g_1424fdff8 write 4,8
 *   0x1424fdffc g_1424fdffc read|write 4
 *   0x1424fe000 g_1424fe000 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140780b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140780b20_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140780b20_1) == 12, "");

struct s_140780b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_0) == 256, "");

struct s_140780b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_32) == 136, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140780b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_33) == 928, "");

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct s_140780b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_34) == 936, "");

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140780b20_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140780b20_35) == 12, "");

struct s_140780b20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_36) == 12, "");

struct s_140780b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a8_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_37) == 944, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_140780b20_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140780b20_38) == 12, "");

struct s_140780b20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_39) == 12, "");

struct s_140780b20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_40) == 12, "");

struct s_140780b20_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_41) == 12, "");

struct s_140780b20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_42) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140780b20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140780b20_43) == 296, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140780b20 sub_140780b20 (2443 bytes)
// likely: the result (heuristic)
int32_t sub_140780b20(struct s_140780b20_0 *a1, struct s_140780b20_1 *a2)
{
    uint64_t v1, v4, v5, v7, v13, v14, v15, v26, v30, v31, v37, v38, v45, v51, v52, v64;
    uint32_t v2, v16, v17, v21, v23, v24, v35;
    int32_t v3, v9, v10, v11, v20, v22, v25, v36, v39, v43, v44, v46, v47, v57;
    struct s_140780b20_32 *v6;
    struct s_1403ae8f0_0 *v8;
    void *v12;
    struct s_1407d3460_0 *v18;
    struct s_140780b20_34 *v19;
    struct s_1407d3350_0 *v27;
    struct s_140780b20_35 *v28;
    struct s_140780b20_36 *v29;
    float v32, v33, v34, v53, v54, v55, v58, v60, v61, v62, v63;
    struct s_140780b20_37 *v40;
    struct s_1407d1620_0 *v41;
    struct s_1407d1620_0 *v42;
    struct s_1407d3350_0 *v48;
    struct s_140780b20_38 *v49;
    struct s_140780b20_39 *v50;
    struct s_140780b20_40 *v56;
    struct s_140780b20_41 *v59;
    struct s_140780b20_42 *v65;
    struct s_140780b20_43 *v66;
    struct s_14094ce20_0 *v67;
    bool v68;
    uint8_t local_1b48[8];
    uint32_t local_1b40;
    uint8_t local_1b38[8];
    uint32_t local_1b30;
    uint64_t local_1b28;
    uint8_t local_1b18[8];
    uint32_t local_1b10;
    uint64_t local_1b08;
    uint32_t local_1b00;
    uint64_t local_1af8;
    uint64_t local_1ae8;
    uint64_t local_1ad8;
    uint64_t local_1ac8;
    uint32_t local_1ac0;
    uint64_t local_1ab8;
    uint32_t local_1ab0;
    uint8_t local_1aa8[16];
    uint8_t local_1a98[16];
    uint64_t local_1a88;
    uint32_t local_1a80;
    uint32_t local_1a7c;
    uint128_t local_1a78;
    uint128_t local_1a68;
    uint64_t local_1a58;
    uint64_t local_1a50;
    uint32_t local_1a48;
    uint32_t local_1a44;
    uint8_t local_1a38[12];
    uint8_t local_1a2c[12];
    uint8_t local_1a20[12];
    uint8_t local_1a14[12];
    uint8_t local_1a08[12];
    uint8_t local_19fc[20];
    uint32_t local_19e8;
    uint32_t local_19e4;
    uint32_t local_19e0;
    uint32_t local_19dc;
    uint32_t local_19d8;
    uint32_t local_19d4;
    uint32_t local_19d0;
    uint32_t local_19cc;
    uint64_t local_19c8;
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint128_t local_1998;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;

    __chkstk();
    local_1ad8 = (uint64_t)a1;
    v1 = sub_1407909d0(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    *(uint64_u *)local_1b38 = a1->f0xf4_64;
    local_1b30 = a1->f0xfc_32;
    *(uint64_u *)local_1b48 = a2->f0x0_64;
    local_1b40 = a2->f0x8_32;
    v2 = *(uint32_u *)&g_1424fdf78;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fdf78 = v2 | 1;
        *(uint64_u *)&g_1424fdf68 = 0;
        *(uint64_u *)&g_1424fdf70 = 0;
        atexit(sub_141a0fef0);
    }
    v3 = *(uint32_u *)&g_1424fdf74;
    *(uint32_u *)&g_1424fdf70 = 0;
    if (v3 <= -1 && v3 != 0) {
        *(uint32_u *)&g_1424fdf74 = 0;
        v4 = *(uint64_u *)&g_1424fdf68;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fdf68 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = sub_1407889e0(0);
    if (v5 != 0) {
        local_19e8 = *(uint32_u *)local_1b48;
        local_19e4 = *(uint32_u *)&local_1b48[4];
        local_19e0 = local_1b40;
        local_19dc = 0;
        local_19d8 = *(uint32_u *)local_1b38;
        local_19d4 = *(uint32_u *)&local_1b38[4];
        local_19d0 = local_1b30;
        local_19cc = 0;
        local_19c8 = v5;
        local_19b8 = *(uint128_u *)(v5 + 224);
        local_19a8 = *(uint128_u *)(v5 + 240);
        local_1998 = *(uint128_u *)(v5 + 256);
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = v5;
        local_a0 = 0;
        sub_140791400(&local_19e8);
        sub_14077dc20(&local_19e8);
        while (local_19c8 != 0) {
            v6 = (struct s_140780b20_32 *)local_a8;
            v7 = v6->f0x80_64;
            v8 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v7 != 0)) & (uint64_t)v6) | v7) + ((int64_t)(int32_t)local_a0 << 3));
            if ((uint32_t)sub_1403ae8f0(v8) == 0) goto continue_140780daf;
            v9 = *(uint32_u *)&g_1424fdf70;
            v10 = v9 + 1;
            *(uint32_u *)&g_1424fdf70 = v10;
            v11 = *(uint32_u *)&g_1424fdf74;
            if (v10 <= v11) {
                v12 = *(ptr_u *)&g_1424fdf68;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
                *(uint32_u *)&g_1424fdf74 = v13;
                v12 = *(ptr_u *)&g_1424fdf68;
                if (v12 != NULL || (int32_t)v13 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fdf68 = v12;
                }
            }
            *(ptr_u *)(v12 + ((int64_t)v9 << 3)) = v8;
        continue_140780daf:
            local_a0 = local_a0 + 1;
            sub_14077dc20(&local_19e8);
        }
        local_b8 = 0;
        v14 = local_c8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    *(uint128_u *)local_1aa8 = 0;
    *(uint128_u *)local_1a98 = 0;
    local_1a88 = 0;
    local_1a80 = 0x3f800000;
    local_1a7c = 0xffffffff;
    local_1a78 = 0;
    local_1a68 = 0;
    local_1a58 = 0;
    local_1a50 = 0;
    local_1a48 = 0xffffffff;
    local_1a44 = 0;
    local_1b28 = 0;
    *(uint64_u *)local_1b18 = *(uint64_u *)local_1b38;
    local_1b10 = local_1b30;
    local_1b08 = *(uint64_u *)local_1b48;
    local_1b00 = local_1b40;
    if (*(int32_u *)&g_1424fdf70 >= 1) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(*(uint64_u *)(v15 + *(uint64_u *)&g_1424fdf68) + 920);
            if (v16 != 0) {
                v16 = 1;
            } else if (v18 == NULL) {
                v16 = 0;
            } else if (sub_1407d40c0(v18, &local_1b08, -1.0f, 1) != 0) {
                v16 = 1;
            } else {
                v16 = 0;
            }
            v19 = *(ptr_u *)(v15 + *(uint64_u *)&g_1424fdf68);
            if (v18 != NULL) {
                if ((uint32_t)sub_1407e4370(v19->f0x3a0_64, v18, local_1aa8, &local_1b08, local_1b18, 0, &local_1b28) == 0) break;
            }
            v20 = v17 + 1;
            if (v20 >= *(int32_u *)&g_1424fdf70) {
                if (v16 == 0) break;
                a2->f0x0_64 = *(uint64_u *)local_1b48;
                a2->f0x8_32 = local_1b40;
                return 1;
            }
            v15 = v15 + 8;
            v17 = v20;
        }
    }
    v21 = 0;
    for (;;) {
        v22 = v21;
        v23 = 1;
        for (;;) {
            v21 = v22 + 1;
            if (v22 < *(int32_u *)&g_1422dbf54) {
                if (local_1b28 != 0) {
                    v24 = *(uint32_u *)&g_1424fdf78;
                    if (((uint8_t)v24 & 2) == 0) {
                        *(uint32_u *)&g_1424fdf78 = v24 | 2;
                        *(uint64_u *)&g_1424fdf80 = 0;
                        *(uint64_u *)&g_1424fdf88 = 0;
                        atexit(sub_141a0fd10);
                    }
                    v25 = *(uint32_u *)&g_1424fdf8c;
                    *(uint32_u *)&g_1424fdf88 = 0;
                    if (v25 <= -1 && v25 != 0) {
                        *(uint32_u *)&g_1424fdf8c = 0;
                        v26 = *(uint64_u *)&g_1424fdf80;
                        if (v26 != 0) {
                            *(uint64_u *)&g_1424fdf80 = sub_140324c10(v26, 0, 8) /* likely */;
                        }
                    }
                    sub_1407d4190(local_1b28, local_1b18, 1);
                    v27 = (struct s_1407d3350_0 *)local_1b28;
                    v28 = (struct s_140780b20_35 *)sub_1407d4190(v27, local_1a38, 1);
                    v29 = (struct s_140780b20_36 *)sub_1407d3350(v27, local_1a2c, 1);
                    v30 = v29->f0x0_64;
                    v31 = v28->f0x0_64;
                    v32 = as_f32((uint32_t)(v31 >> 32)) * *(float_u *)&local_1b48[4];
                    local_1ae8 = v31;
                    v33 = v32 + as_f32((uint32_t)v31) * *(float_u *)local_1b48 + v28->f0x8_f32 * as_f32(local_1b40);
                    v34 = as_f32((uint32_t)(v30 >> 32)) * v28->f0x4_f32;
                    local_1ae8 = v30;
                    if (0.0f > v33 - (v34 + as_f32((uint32_t)v30) * v28->f0x0_f32 + v29->f0x8_f32 * v28->f0x8_f32)) {
                        v35 = *(uint32_u *)&g_1424fe000;
                        if (((uint8_t)v35 & 1) == 0) {
                            *(uint32_u *)&g_1424fe000 = v35 | 1;
                            *(uint64_u *)&g_1424fdff0 = 0;
                            *(uint64_u *)&g_1424fdff8 = 0;
                            atexit(sub_141a0fe60);
                        }
                        v36 = *(uint32_u *)&g_1424fdffc;
                        *(uint32_u *)&g_1424fdff8 = 0;
                        if (v36 <= -1 && v36 != 0) {
                            *(uint32_u *)&g_1424fdffc = 0;
                            v37 = *(uint64_u *)&g_1424fdff0;
                            if (v37 != 0) {
                                *(uint64_u *)&g_1424fdff0 = sub_140324c10(v37, 0, 8) /* likely */;
                            }
                        }
                        if (*(int32_u *)&g_1424fdf70 >= 1) {
                            v38 = 0;
                            v39 = 0;
                            do {
                                v40 = *(ptr_u *)(v38 + *(uint64_u *)&g_1424fdf68);
                                if (v40 == NULL) goto continue_b55;
                                v41 = (struct s_1407d1620_0 *)v40->f0x3a0_64;
                                if (v41 != NULL) {
                                    sub_1407d1620(v41, local_1b48, local_1b38, &g_1424fdf80, 1, 0, 0, 0, 0);
                                }
                                v42 = (struct s_1407d1620_0 *)v40->f0x3a8_64;
                                if (v42 != NULL) {
                                    sub_1407d1620(v42, local_1b48, local_1b38, &g_1424fdf80, 1, 0, 0, 0, 0);
                                }
                            continue_b55:
                                v43 = v39 + 1;
                                v38 = v38 + 8;
                                v39 = v43;
                            } while (v39 < *(int32_u *)&g_1424fdf70);
                        }
                        v44 = *(uint32_u *)&g_1424fdf88;
                        if (v44 >= 1) {
                            v45 = 0;
                            v46 = 0;
                            v47 = v44;
                            do {
                                v48 = *(ptr_u *)(v45 + *(uint64_u *)&g_1424fdf80);
                                if ((uint64_t)v48 == local_1b28) goto continue_b61;
                                v49 = (struct s_140780b20_38 *)sub_1407d4190(v48, local_1a20, 1);
                                v50 = (struct s_140780b20_39 *)sub_1407d3350(v48, local_1a14, 1);
                                v51 = v50->f0x0_64;
                                v52 = v49->f0x0_64;
                                v53 = as_f32((uint32_t)(v52 >> 32)) * *(float_u *)&local_1b48[4];
                                local_1ae8 = v52;
                                v54 = v53 + as_f32((uint32_t)v52) * *(float_u *)local_1b48 + v49->f0x8_f32 * as_f32(local_1b40);
                                v55 = as_f32((uint32_t)(v51 >> 32)) * v49->f0x4_f32;
                                local_1ae8 = v51;
                                if (v54 - (v55 + as_f32((uint32_t)v51) * v49->f0x0_f32 + v50->f0x8_f32 * v49->f0x8_f32) > 0.0f) {
                                    v56 = (struct s_140780b20_40 *)sub_1407d4190(v48, local_1a08, 1);
                                    *(uint64_u *)local_1b18 = v56->f0x0_64;
                                    local_1b10 = v56->f0x8_32;
                                    local_1b28 = (uint64_t)v48;
                                    break;
                                }
                                v47 = *(uint32_u *)&g_1424fdf88;
                            continue_b61:
                                v57 = v46 + 1;
                                v45 = v45 + 8;
                                v46 = v57;
                            } while (v46 < v47);
                        }
                    }
                    v58 = as_f32((uint32_t)((uint128_t)as_u32((*(float_u *)&local_1b38[4] + 1.5f) * *(float_u *)&local_1b18[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32((*(float_u *)local_1b38 + 1.5f) * *(float_u *)local_1b18) & 0x7fffffff) + as_f32(as_u32((as_f32(local_1b30) + 1.5f) * as_f32(local_1b10)) & 0x7fffffff);
                    v59 = (struct s_140780b20_41 *)sub_1407d3350(local_1b28, local_19fc, 1);
                    v60 = f32_max_x86(v58 - ((a2->f0x4_f32 - v59->f0x4_f32) * *(float_u *)&local_1b18[4] + (a2->f0x0_f32 - v59->f0x0_f32) * *(float_u *)local_1b18 + (a2->f0x8_f32 - v59->f0x8_f32) * as_f32(local_1b10)), 0.0f);
                    v61 = *(float_u *)local_1b48 + v60 * *(float_u *)local_1b18;
                    v62 = *(float_u *)&local_1b48[4] + v60 * *(float_u *)&local_1b18[4];
                    v63 = as_f32(local_1b40) + v60 * as_f32(local_1b10);
                    local_1b40 = as_u32(v63);
                    local_1ab8 = *(uint64_u *)local_1b38;
                    local_1ab0 = local_1b30;
                    v64 = ((uint64_t)as_u32(v62) << 32) | as_u32(v61);
                    *(uint64_u *)local_1b48 = v64;
                    local_1b08 = v64;
                    local_1b00 = as_u32(v63);
                    local_1ac8 = v64;
                    local_1ac0 = as_u32(v63);
                    if (sub_1407889e0(0) == 0) break;
                    local_1af8 = 0;
                    local_1ae8 = 0;
                    if ((uint32_t)sub_140788670(&local_1ac8, -1.0f, &local_1af8, &local_1ae8, 0) == 0) break;
                    v65 = (struct s_140780b20_42 *)local_1af8;
                    if (v65 == NULL) break;
                    goto continue_1407813cd;
                }
                if (v23 != 0) goto L_14078143c;
            L_b67:
                a2->f0x0_64 = *(uint64_u *)local_1b48;
                a2->f0x8_32 = local_1b40;
                return (uint64_t)(v23 == 0);
            }
        L_14078143c:
            v66 = (struct s_140780b20_43 *)local_1ad8;
            v66->f0x120_8 = 4;
            v67 = *(ptr_u *)&g_1424ffc98;
            if (v67 == NULL) {
                return (uint64_t)(v23 == 0);
            }
            v66->f0x124_32 = (uint32_t)sub_14094ce20(v67);
            return (uint64_t)(v23 == 0);
        continue_1407813cd:
            v68 = (uint32_t)sub_1407e4370(v65->f0x3a0_64, v65->f0x398_64, local_1aa8, &local_1b08, &local_1ab8, 0, &local_1b28) == 0;
            if (!v68) {
                v23 = v68;
                goto L_b67;
            }
            v22 = v21;
            v23 = v68;
        }
        *(uint64_u *)local_1a98 = local_1b08;
        *(uint32_u *)&local_1a98[8] = local_1b00;
        *(uint64_u *)&local_1aa8[8] = 0;
    }
}
