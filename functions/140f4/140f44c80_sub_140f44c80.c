/* sub_140f44c80 @ 0x140f44c80
 * 1029 bytes, 40 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44d32 sub_140d9e0e0
 *   0x140f44d3e sub_140d9ef20
 *   0x140f44d86 sub_14073dc20
 *   0x140f44da6 sub_140d9e0e0
 *   0x140f44db2 sub_140d9ef20
 *   0x140f44ded sub_140da3790
 *   0x140f44df9 sub_140da4fd0
 *   0x140f44e1e sub_1402d7bd0
 *   0x140f44e46 sub_140324c10
 *   0x140f44ed8 sub_140d9e0e0
 *   0x140f44ee4 sub_140d9ef20
 *   0x140f44f2c sub_14073dc20
 *   0x140f44f4c sub_140d9e0e0
 *   0x140f44f58 sub_140d9ef20
 *   0x140f44f8f sub_140da3790
 *   0x140f44f9b sub_140da4fd0
 *   0x140f44fc0 sub_1402d7bd0
 *   0x140f44fe8 sub_140324c10
 *   0x140f4500c sub_140d9d4d0
 *   0x140f45054 sub_140da5680
 * structure: 27 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32d10 u"AkAudio"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250ffe8 g_14250ffe8 read|write 8
 * interface:
 *   signature: void sub_140f44c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f44c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f44c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140f44c80_32 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* struct s_140f44c80_35 * */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_0) == 168, "");

struct s_140f44c80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_1) == 12, "");

struct s_140f44c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_32) == 24, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f44c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_33) == 88, "");

struct s_140f44c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f44c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_34) == 136, "");

struct s_140f44c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_35) == 24, "");

struct s_140f44c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f44c80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_36) == 88, "");

struct s_140f44c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f44c80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_37) == 136, "");

struct s_140f44c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44c80_38) == 624, "");

// 0x140f44c80 sub_140f44c80 (1029 bytes)
// likely: that there is no result (heuristic)
void sub_140f44c80(struct s_140f44c80_0 *a1, struct s_140f44c80_1 *a2)
{
    int32_t v1, v11, v12, v13, v25, v26, v27;
    struct s_140f44c80_32 *v2;
    void *v3, *v9, *v17, *v23, *v31, *v32;
    struct s_14073dc20_1 *v4;
    float v5, v7, v19, v21;
    uint64_t v6, v14, v15, v20, v28, v29, v30;
    struct s_140f44c80_33 *v8;
    struct s_140f44c80_34 *v10;
    struct s_140f44c80_35 *v16;
    struct s_14073dc20_1 *v18;
    struct s_140f44c80_36 *v22;
    struct s_140f44c80_37 *v24;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_2c[8];
    uint32_t local_24;

    if ((int32_t)a1->f0x90_32 > 0) {
        return;
    }
    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140f44c80_32 *)a1->f0x68_64;
    v3 = (void *)v2 + (int64_t)v1 * 24;
    while (v2 != v3) {
        v4 = *(ptr_u *)&g_14250ffe8;
        v5 = v2->f0x10_f32 * a2->f0x4_f32;
        v6 = v2->f0x0_64;
        *(float_u *)local_2c = v2->f0xc_f32 * a2->f0x0_f32;
        v7 = v2->f0x14_f32 * a2->f0x8_f32;
        *(uint64_u *)local_38 = 0;
        *(float_u *)&local_2c[4] = v5;
        local_30 = 0;
        local_24 = as_u32(v7);
        if (v4 == NULL) {
            *(uint64_u *)&g_14250ffe8 = sub_140d9e0e0(u"AkAudio");
            sub_140d9ef20();
            v4 = *(ptr_u *)&g_14250ffe8;
        }
        v8 = (struct s_140f44c80_33 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v4, v6, local_2c, local_38, 0, 0, 0, 0, 0, 0, 0);
        if (v8 != NULL) {
            v9 = *(ptr_u *)&g_14250ffe8;
            if (v9 == NULL) {
                *(uint64_u *)&g_14250ffe8 = sub_140d9e0e0(u"AkAudio");
                sub_140d9ef20();
                v9 = *(ptr_u *)&g_14250ffe8;
                if (v9 == NULL) goto L_b14;
            }
            v10 = (struct s_140f44c80_34 *)v8->f0x50_64;
            if (v10 == NULL) {
                v8 = NULL;
            } else {
                while (v10 != v9) {
                    v10 = (struct s_140f44c80_34 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        v8 = NULL;
                        break;
                    }
                }
            }
        }
    L_b14:
        sub_140da3790(v8, v2->f0x0_64, 0);
        sub_140da4fd0(v8, v2->f0x8_8);
        v11 = a1->f0x90_32;
        v12 = a1->f0x94_32;
        v13 = v11 + 1;
        a1->f0x90_32 = v13;
        if (v13 <= v12) goto continue_b18;
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        a1->f0x94_32 = v14;
        v15 = a1->f0x88_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0x88_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    continue_b18:
        v2 = (void *)v2 + 24;
        *(ptr_u *)(a1->f0x88_64 + ((int64_t)v11 << 3)) = v8;
    }
    v16 = (struct s_140f44c80_35 *)a1->f0x78_64;
    v17 = (void *)v16 + (int64_t)(int32_t)a1->f0x80_32 * 24;
    while (v16 != v17) {
        v18 = *(ptr_u *)&g_14250ffe8;
        v19 = v16->f0x10_f32 * a2->f0x4_f32;
        v20 = v16->f0x0_64;
        *(float_u *)local_38 = v16->f0xc_f32 * a2->f0x0_f32;
        v21 = v16->f0x14_f32 * a2->f0x8_f32;
        *(uint64_u *)local_2c = 0;
        *(float_u *)&local_38[4] = v19;
        local_24 = 0;
        local_30 = as_u32(v21);
        if (v18 == NULL) {
            *(uint64_u *)&g_14250ffe8 = sub_140d9e0e0(u"AkAudio");
            sub_140d9ef20();
            v18 = *(ptr_u *)&g_14250ffe8;
        }
        v22 = (struct s_140f44c80_36 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v18, v20, local_38, local_2c, 0, 0, 0, 0, 0, 0, 0);
        if (v22 != NULL) {
            v23 = *(ptr_u *)&g_14250ffe8;
            if (v23 == NULL) {
                *(uint64_u *)&g_14250ffe8 = sub_140d9e0e0(u"AkAudio");
                sub_140d9ef20();
                v23 = *(ptr_u *)&g_14250ffe8;
                if (v23 == NULL) goto L_b29;
            }
            v24 = (struct s_140f44c80_37 *)v22->f0x50_64;
            if (v24 == NULL) {
                v22 = NULL;
            } else {
                while (v24 != v23) {
                    v24 = (struct s_140f44c80_37 *)v24->f0x80_64;
                    if (v24 == NULL) {
                        v22 = NULL;
                        break;
                    }
                }
            }
        }
    L_b29:
        sub_140da3790(v22, v16->f0x0_64, 1);
        sub_140da4fd0(v22, v16->f0x8_8);
        v25 = a1->f0xa0_32;
        v26 = a1->f0xa4_32;
        v27 = v25 + 1;
        a1->f0xa0_32 = v27;
        if (v27 <= v26) goto continue_b33;
        v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 8);
        a1->f0xa4_32 = v28;
        v29 = a1->f0x98_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            a1->f0x98_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
        }
    continue_b33:
        v16 = (void *)v16 + 24;
        *(ptr_u *)(a1->f0x98_64 + ((int64_t)v25 << 3)) = v22;
    }
    v30 = sub_140d9d4d0();
    if (v30 != 0) {
        v31 = (void *)a1->f0x88_64;
        v32 = v31 + ((int64_t)(int32_t)a1->f0x90_32 << 3);
        while (v31 != v32) {
            sub_140da5680(__noarg, *(uint64_u *)(*(uint64_u *)v31 + 616), v30 + 344);
            v31 = v31 + 8;
        }
    }
    return;
}
