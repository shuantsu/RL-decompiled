/* sub_140f38c80 @ 0x140f38c80
 * 1316 bytes, 57 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f38ca8 sub_140f36550
 *   0x140f38ccc sub_140732ed0
 *   0x140f38cd8 sub_1407353c0
 *   0x140f38ce4 sub_1403ada40
 *   0x140f38d11 sub_1403b9410
 *   0x140f38d1d sub_1403a75f0
 *   0x140f38d53 sub_140324c10
 *   0x140f38d64 sub_1405d8450
 *   0x140f38e31 sub_1405b7680
 *   0x140f38e3d sub_1405bb390
 *   0x140f38e6d sub_140f0cb10
 *   0x140f38e84 (indirect)
 *   0x140f38ea3 sub_14047d910
 *   0x140f38fe1 sub_1405b7680
 *   0x140f38fed sub_1405bb390
 *   0x140f3901d sub_140f0cb10
 *   0x140f39034 (indirect)
 *   0x140f39053 sub_14047d910
 *   0x140f3911d (indirect)
 *   0x140f39194 sub_1405d8340
 * structure: 33 ifs, 0 switches, 5 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7cc0 g_1424f7cc0 read|write 8
 *   0x1424fd9c0 g_1424fd9c0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f38c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f38c80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f38c80_34 * */
    uint64_t f0x8_64; /* struct s_140f38c80_32 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_0) == 28, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140f38c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_32) == 632, "");

struct s_140f38c80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_33) == 42, "");

struct s_140f38c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f38c80_35 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_34) == 28, "");

struct s_140f38c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f38c80_36 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_35) == 10, "");

struct s_140f38c80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f38c80_37 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_36) == 249, "");

struct s_140f38c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f38c80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_37) == 136, "");

struct s_140f38c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f38c80_38) == 120, "");

// 0x140f38c80 sub_140f38c80 (1316 bytes)
// likely: that there is no result (heuristic)
void sub_140f38c80(struct s_140f38c80_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140f38c80_32 *v3, *v4;
    int32_t v5;
    uint64_t v6, v8, v13, v26;
    void *v7, *v15, *v28;
    struct s_140f38c80_33 *v9;
    uint16_t v10, v23;
    struct s_140f38c80_34 *v11, *v24;
    struct s_140f38c80_35 *v12, *v25;
    struct s_140f38c80_36 *v14, *v27;
    struct s_140f38c80_37 *v16, *v29;
    float v17, v18, v19, v20, v21, v22, v30, v31, v32, v33, v34, v35;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140f36550(a1);
    if (a1->f0x8_64 == 0) {
        v1 = *(ptr_u *)&g_1424fd9c0;
        shadow_0 = 0;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fd9c0 = sub_140732ed0(u"Engine");
            sub_1407353c0();
            v1 = *(ptr_u *)&g_1424fd9c0;
        }
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        v3 = (struct s_140f38c80_32 *)sub_1403b9410(v1, v2, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x8_64 = (uint64_t)v3;
        sub_1403a75f0(v3);
    }
    v4 = (struct s_140f38c80_32 *)a1->f0x8_64;
    v5 = v4->f0x274_32;
    v4->f0x270_32 = 0;
    if (v5 <= -1) {
        v4->f0x274_32 = 0;
        v6 = v4->f0x268_64;
        if (v6 != 0) {
            v4->f0x268_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    sub_1405d8450(v4, 0) /* likely */;
    v7 = (void *)a1->f0x10_64;
    v8 = (int64_t)(int32_t)a1->f0x18_32 * 76 + (uint64_t)v7;
    v9 = v7 + 16;
    while ((uint64_t)v7 != v8) {
        v10 = v9->f0xc_16;
        if (v10 != 0) {
            v11 = (struct s_140f38c80_34 *)a1->f0x0_64;
            if (v11 == NULL) goto continue_b51;
            v12 = (struct s_140f38c80_35 *)v11->f0x10_64;
            v13 = ((int64_t)(int32_t)v11->f0x18_32 << 4) + (uint64_t)v12;
            if ((uint64_t)v12 == v13) goto continue_b51;
            while (v12->f0x8_16 != v10) {
                v12 = (void *)v12 + 16;
                if ((uint64_t)v12 == v13) goto continue_b51;
            }
            v14 = (struct s_140f38c80_36 *)v12->f0x0_64;
            if (v14 == NULL) goto continue_b51;
            if (*(uint64_u *)&g_1424f7cc0 == 0) {
                *(uint64_u *)&g_1424f7cc0 = sub_1405b7680(u"Engine");
                sub_1405bb390();
            }
            v15 = *(ptr_u *)&g_1424f7cc0;
            if (v15 != NULL) {
                v16 = (struct s_140f38c80_37 *)v14->f0x50_64;
                if (v16 == NULL) goto L_b26;
                while (v16 != v15) {
                    v16 = (struct s_140f38c80_37 *)v16->f0x80_64;
                    if (v16 == NULL) goto L_b25;
                }
            }
            v14 = (struct s_140f38c80_36 *)sub_140f0cb10(v14);
        L_b25:
            if (v14 == NULL) goto continue_b51;
        L_b26:
            if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ != 0 || (v14->f0xf8_8 & 2) != 0) goto continue_b51;
            sub_14047d910(v14, &local_98);
            v17 = v9->f0x0_f32;
            v18 = v9->f0x4_f32;
            v19 = v9->f0x8_f32;
            v20 = as_f32(local_80) * v18 + as_f32(local_90) * v17 + as_f32(local_70) * v19 + as_f32(local_60);
            *(float_u *)local_a8 = as_f32(local_88) * v18 + as_f32(local_98) * v17 + as_f32(local_78) * v19 + as_f32(local_68) + *(float_u *)((void *)v9 - 12);
            *(float_u *)&local_a8[4] = as_f32(local_84) * v18 + as_f32(local_94) * v17 + as_f32(local_74) * v19 + as_f32(local_64) + *(float_u *)((void *)v9 - 8);
            local_a0 = as_u32(v20 + *(float_u *)((void *)v9 - 4));
        } else {
            v21 = *(float_u *)((void *)v9 - 8) + v9->f0x4_f32;
            *(float_u *)local_a8 = *(float_u *)((void *)v9 - 12) + v9->f0x0_f32;
            v22 = v9->f0x8_f32 + *(float_u *)((void *)v9 - 4);
            *(float_u *)&local_a8[4] = v21;
            local_a0 = as_u32(v22);
        }
        v23 = v9->f0x28_16;
        if (v23 != 0) {
            v24 = (struct s_140f38c80_34 *)a1->f0x0_64;
            if (v24 == NULL) goto continue_b51;
            v25 = (struct s_140f38c80_35 *)v24->f0x10_64;
            v26 = ((int64_t)(int32_t)v24->f0x18_32 << 4) + (uint64_t)v25;
            if ((uint64_t)v25 == v26) goto continue_b51;
            while (v25->f0x8_16 != v23) {
                v25 = (void *)v25 + 16;
                if ((uint64_t)v25 == v26) goto continue_b51;
            }
            v27 = (struct s_140f38c80_36 *)v25->f0x0_64;
            if (v27 == NULL) goto continue_b51;
            if (*(uint64_u *)&g_1424f7cc0 == 0) {
                *(uint64_u *)&g_1424f7cc0 = sub_1405b7680(u"Engine");
                sub_1405bb390();
            }
            v28 = *(ptr_u *)&g_1424f7cc0;
            if (v28 != NULL) {
                v29 = (struct s_140f38c80_37 *)v27->f0x50_64;
                if (v29 == NULL) goto L_b47;
                while (v29 != v28) {
                    v29 = (struct s_140f38c80_37 *)v29->f0x80_64;
                    if (v29 == NULL) goto L_b46;
                }
            }
            v27 = (struct s_140f38c80_36 *)sub_140f0cb10(v27);
        L_b46:
            if (v27 == NULL) goto continue_b51;
        L_b47:
            if ((uint32_t)VCALL(v27, 14)(v27) /* likely */ != 0 || (v27->f0xf8_8 & 2) != 0) goto continue_b51;
            sub_14047d910(v27, &local_98);
            v30 = v9->f0x1c_f32;
            v31 = v9->f0x20_f32;
            v32 = v9->f0x24_f32;
            v33 = as_f32(local_80) * v31 + as_f32(local_90) * v30 + as_f32(local_70) * v32 + as_f32(local_60);
            *(float_u *)local_b8 = as_f32(local_88) * v31 + as_f32(local_98) * v30 + as_f32(local_78) * v32 + as_f32(local_68) + v9->f0x10_f32;
            *(float_u *)&local_b8[4] = as_f32(local_84) * v31 + as_f32(local_94) * v30 + as_f32(local_74) * v32 + as_f32(local_64) + v9->f0x14_f32;
            local_b0 = as_u32(v33 + v9->f0x18_f32);
        } else {
            v34 = v9->f0x20_f32 + v9->f0x14_f32;
            *(float_u *)local_b8 = v9->f0x1c_f32 + v9->f0x10_f32;
            v35 = v9->f0x24_f32 + v9->f0x18_f32;
            *(float_u *)&local_b8[4] = v34;
            local_b0 = as_u32(v35);
        }
        VCALL(&v4->f0x258_64, 6)((void *)v4 + 600, local_a8, local_b8, (void *)v9 + 44, 1, 0) /* likely */;
    continue_b51:
        v7 = v7 + 76;
        v9 = (void *)v9 + 76;
    }
    if ((int32_t)v4->f0x270_32 >= 1) {
        sub_1405d8340(v4, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), 0, &g_1422b4bf0) /* likely */;
    }
    return;
}
