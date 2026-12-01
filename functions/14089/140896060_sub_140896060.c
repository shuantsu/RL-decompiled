/* sub_140896060 @ 0x140896060
 * 832 bytes, 39 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408960b2 sub_140877ab0
 *   0x1408960cb sub_140877ab0
 *   0x140896100 sub_1402d7bd0
 *   0x140896127 sub_140324c10
 *   0x140896244 sub_140afc070
 *   0x140896250 sub_140afe170
 *   0x14089625e sub_1403378d0
 *   0x140896272 sub_140afe970
 *   0x140896308 sub_1405d5570
 *   0x14089631a sub_1408669f0
 *   0x140896327 sub_140af3ff0
 *   0x14089638c sub_140396550
 * structure: 17 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb2640 u"EmitterPool: No EmitterTemplate!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140896060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140896060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140896060_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896060_3) == 12, "");

struct s_140896060_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140896060_2) == 12, "");

struct s_140896060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* pointer */
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896060_0) == 680, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140896060_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[440];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[100];
            union { uint32_t f0x220_32; float f0x220_f32; };
            union { uint32_t f0x224_32; float f0x224_f32; };
            union { uint32_t f0x228_32; float f0x228_f32; };
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t _pad_0x23c[52];
            uint64_t f0x270_64;
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[332];
            uint64_t f0x3c8_64; /* struct s_140896060_0 * */
            uint64_t f0x3d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[544];
            uint64_t f0x220_64;
            uint8_t _pad1_0x228[4];
            uint64_t f0x22c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896060_32) == 984, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140896060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896060_33) == 636, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140896060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896060_34) == 256, "");

// 0x140896060 sub_140896060 (832 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140896060(struct s_140896060_0 *a1, struct s_140b064c0_1 *a2, struct s_140896060_2 *a3, struct s_140896060_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v9, v10, v11;
    uint64_t v2, v12, v13, v16, v17, v19, v36;
    uint32_t v3, v7, v22, v23, v26, v34, v35;
    struct s_140896060_34 *v4;
    bool v5;
    struct s_140896060_32 *v6;
    void *v8, *v24;
    float v14, v15, v18, v20, v21, v25, v28, v29, v30, v31, v32, v33;
    struct s_1403378d0_0 *v27;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = (struct s_140896060_34 *)a5;
    if (a2 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"EmitterPool: No EmitterTemplate!") /* likely */;
        return NULL;
    }
    v5 = v4 == NULL;
    if (!v5) {
        if ((v4->f0xf8_8 & 1) != 0) {
            v6 = (struct s_140896060_32 *)sub_140877ab0(a1, a2, 0);
            v7 = 0;
            v8 = (void *)v6;
            goto L_b15;
        }
        if ((v4->f0xfc_32 & 0x40000) == 0) {
            v6 = (struct s_140896060_32 *)sub_140877ab0(a1, a2, 0);
            v7 = 0;
            v8 = (void *)v6;
            goto L_b15;
        }
    }
    v6 = (struct s_140896060_32 *)sub_140877ab0(a1, a2, 0);
    if (v5) {
        v7 = 0;
        v8 = (void *)v6;
    } else {
        v9 = a1->f0x2a0_32;
        v10 = a1->f0x2a4_32;
        v11 = v9 + 1;
        a1->f0x2a0_32 = v11;
        if (v11 > v10) {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 48);
            a1->f0x2a4_32 = v12;
            v13 = a1->f0x298_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a1->f0x298_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 4, 8) /* likely */;
            }
        }
        v14 = a3->f0x4_f32;
        v15 = a3->f0x8_f32;
        v16 = (int64_t)v9 * 48;
        v17 = v16 + a1->f0x298_64;
        *(uint128_u *)v17 = 0;
        *(uint128_u *)(v17 + 16) = 0;
        *(uint128_u *)(v17 + 32) = 0;
        v18 = a3->f0x0_f32;
        v19 = v16 + a1->f0x298_64;
        *(ptr_u *)v19 = v6;
        *(ptr_u *)(v19 + 8) = v4;
        v20 = v14 - v4->f0x94_f32;
        v21 = v15 - v4->f0x98_f32;
        *(float_u *)(v19 + 16) = v18 - v4->f0x90_f32;
        *(float_u *)(v19 + 20) = v20;
        *(float_u *)(v19 + 24) = v21;
        v22 = a4->f0x4_32 - v4->f0xa0_32;
        v23 = a4->f0x8_32 - v4->f0xa4_32;
        *(uint32_u *)(v19 + 28) = a4->f0x0_32 - v4->f0x9c_32;
        *(uint32_u *)(v19 + 32) = v22;
        *(uint32_u *)(v19 + 36) = v23;
        v24 = (void *)(v19 + 40);
        *(uint32_u *)v24 = *(uint32_u *)v24 ^ ((*(uint32_u *)v24 ^ v3) & 1);
        if (v3 != 1) {
            v7 = 0;
            v8 = (void *)v6;
        } else {
            v25 = v6->f0x238_f32;
            if (f32_unordered(v25, 0.0f) || f32_lessgreater(v25, 0.0f)) {
                v6->f0x238_32 = 0;
                v7 = 1;
                v8 = (void *)v6;
            } else {
                v7 = 0;
                v8 = (void *)v6;
            }
        }
    }
L_b15:
    v6->f0x270_64 = v2;
    if (v1 > 0) {
        v26 = v1;
    } else {
        v27 = *(ptr_u *)&g_142508d60;
        if (v27 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v27 = *(ptr_u *)&g_142508d60;
        }
        v26 = *(uint32_u *)(sub_1403378d0(v27, 0) + 632);
    }
    v6->f0x278_32 = v26;
    sub_140afe970(v6);
    v28 = a3->f0x0_f32;
    v29 = v6->f0x220_f32;
    if (!f32_unordered(v28, v29) && !f32_lessgreater(v28, v29)) {
        v30 = a3->f0x4_f32;
        v31 = v6->f0x224_f32;
        if (!f32_unordered(v30, v31) && !f32_lessgreater(v30, v31)) {
            v32 = a3->f0x8_f32;
            v33 = v6->f0x228_f32;
            if (!f32_unordered(v32, v33) && !f32_lessgreater(v32, v33)) goto L_b26;
        }
    }
    v34 = a3->f0x8_32;
    v6->f0x220_64 = a3->f0x0_64;
    v6->f0x228_32 = v34;
    v7 = 1;
L_b26:
    if (a4->f0x0_32 != v6->f0x22c_32 || a4->f0x4_32 != v6->f0x230_32 || a4->f0x8_32 != v6->f0x234_32) {
        v35 = a4->f0x8_32;
        v6->f0x22c_64 = a4->f0x0_64;
        v6->f0x234_32 = v35;
        sub_1405d5570(v6);
    } else if (v7 == 1) {
        sub_1405d5570(v6);
    }
    v6->f0x1b8_32 = 0;
    sub_1408669f0(a1, v6);
    sub_140af3ff0(v6, 1);
    if (v6 == NULL) {
        a1 = NULL;
        v36 = 0;
    } else {
        v36 = 1083;
    }
    v6->f0x3d0_64 = v36;
    v6->f0x3c8_64 = (uint64_t)a1;
    return v8;
}
