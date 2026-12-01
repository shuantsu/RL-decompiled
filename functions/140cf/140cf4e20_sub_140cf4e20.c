/* sub_140cf4e20 @ 0x140cf4e20
 * 758 bytes, 62 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf4e5b sub_14087d8c0
 *   0x140cf4e67 sub_1408854b0
 *   0x140cf4e88 sub_14087d8c0
 *   0x140cf4e94 sub_1408854b0
 *   0x140cf4ecc (indirect)
 *   0x140cf4ee8 sub_14087d960
 *   0x140cf4ef4 sub_140885510
 *   0x140cf4f15 sub_14087d960
 *   0x140cf4f21 sub_140885510
 *   0x140cf4f5c (indirect)
 *   0x140cf4f78 sub_14087de60
 *   0x140cf4f84 sub_140885810
 *   0x140cf4fa5 sub_14087de60
 *   0x140cf4fb1 sub_140885810
 *   0x140cf4fec (indirect)
 *   0x140cf5008 sub_14087d6e0
 *   0x140cf5014 sub_1408853b0
 *   0x140cf5032 sub_14087d6e0
 *   0x140cf503e sub_1408853b0
 *   0x140cf5074 (indirect)
 *   0x140cf50d5 sub_1402d3fe0
 * structure: 34 ifs, 0 switches, 4 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff028 g_1424ff028 read|write 8
 *   0x1424ff050 g_1424ff050 read|write 8
 *   0x1424ff080 g_1424ff080 read|write 8
 *   0x1424ff110 g_1424ff110 read|write 8
 * interface:
 *   signature: i32@rax sub_140cf4e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf4e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140cf4e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4e20_1) == 88, "");

struct s_140cf4e20_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4e20_0) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cf4e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cf4e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4e20_32) == 136, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf4e20 sub_140cf4e20 (758 bytes)
// likely: the result (heuristic)
int32_t sub_140cf4e20(struct s_140cf4e20_0 *a1, struct s_140cf4e20_1 *a2)
{
    void *v1, *v8, *v13;
    struct s_140cf4e20_1 *v2, *v5, *v6, *v7, *v11, *v12, *v16, *v17, *v21;
    struct s_140cf4e20_32 *v3, *v9, *v14, *v20;
    uint64_t v4, v10, v18, v19;
    struct s_1402d3fe0_1 *v15;
    float v22;
    uint32_t v23;

    v1 = *(ptr_u *)&g_1424ff050;
    if (v1 != NULL) {
        v2 = a2;
    } else {
        *(uint64_u *)&g_1424ff050 = sub_14087d8c0(u"Engine");
        sub_1408854b0();
        v1 = *(ptr_u *)&g_1424ff050;
        v2 = (struct s_140cf4e20_1 *)__clobbered_rdx;
    }
    v3 = (struct s_140cf4e20_32 *)a2->f0x50_64;
    if (v3 != v1) {
        v4 = 0;
    } else {
        if (v1 == NULL) {
            *(uint64_u *)&g_1424ff050 = sub_14087d8c0(u"Engine");
            sub_1408854b0();
            v1 = *(ptr_u *)&g_1424ff050;
            if (v1 == NULL) {
                v5 = (struct s_140cf4e20_1 *)__clobbered_rdx;
                v6 = a2;
                v4 = VCALL(v6, 102)(v6, v5, v1) /* likely */;
                goto L_b12;
            }
            v3 = (struct s_140cf4e20_32 *)a2->f0x50_64;
            v2 = (struct s_140cf4e20_1 *)__clobbered_rdx;
        }
        while (v3 != NULL) {
            if (v3 == v1) {
                v7 = a2;
                goto L_b11;
            }
            v3 = (struct s_140cf4e20_32 *)v3->f0x80_64;
        }
        v7 = NULL;
    L_b11:
        v4 = VCALL(v7, 102)(v7, v2, v1) /* likely */;
    }
L_b12:
    v8 = *(ptr_u *)&g_1424ff080;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424ff080 = sub_14087d960(u"Engine");
        sub_140885510();
        v8 = *(ptr_u *)&g_1424ff080;
    }
    v9 = (struct s_140cf4e20_32 *)a2->f0x50_64;
    if (v9 != v8) {
        v10 = 0;
    } else {
        if (v8 == NULL) {
            *(uint64_u *)&g_1424ff080 = sub_14087d960(u"Engine");
            sub_140885510();
            v8 = *(ptr_u *)&g_1424ff080;
            if (v8 == NULL) {
                v11 = a2;
                v10 = VCALL(v11, 102)(v11, v8) /* likely */;
                goto L_b24;
            }
            v9 = (struct s_140cf4e20_32 *)a2->f0x50_64;
        }
        while (v9 != NULL) {
            if (v9 == v8) {
                v12 = a2;
                goto L_b23;
            }
            v9 = (struct s_140cf4e20_32 *)v9->f0x80_64;
        }
        v12 = NULL;
    L_b23:
        v10 = VCALL(v12, 102)(v12, v8) /* likely */;
    }
L_b24:
    v13 = *(ptr_u *)&g_1424ff110;
    if (v13 == NULL) {
        *(uint64_u *)&g_1424ff110 = sub_14087de60(u"Engine");
        sub_140885810();
        v13 = *(ptr_u *)&g_1424ff110;
    }
    v14 = (struct s_140cf4e20_32 *)a2->f0x50_64;
    if (v14 != v13) {
        v15 = NULL;
    } else {
        if (v13 == NULL) {
            *(uint64_u *)&g_1424ff110 = sub_14087de60(u"Engine");
            sub_140885810();
            v13 = *(ptr_u *)&g_1424ff110;
            if (v13 == NULL) {
                v16 = a2;
                v15 = (struct s_1402d3fe0_1 *)VCALL(v16, 102)(v16, v13) /* likely */;
                goto L_b36;
            }
            v14 = (struct s_140cf4e20_32 *)a2->f0x50_64;
        }
        while (v14 != NULL) {
            if (v14 == v13) {
                v17 = a2;
                goto L_b35;
            }
            v14 = (struct s_140cf4e20_32 *)v14->f0x80_64;
        }
        v17 = NULL;
    L_b35:
        v15 = (struct s_1402d3fe0_1 *)VCALL(v17, 102)(v17, v13) /* likely */;
    }
L_b36:
    v18 = *(uint64_u *)&g_1424ff028;
    if (v18 == 0) {
        *(uint64_u *)&g_1424ff028 = sub_14087d6e0(u"Engine");
        sub_1408853b0();
        v18 = *(uint64_u *)&g_1424ff028;
    }
    if (a2->f0x50_64 != v18) {
        v19 = 0;
    } else {
        if (v18 == 0) {
            *(uint64_u *)&g_1424ff028 = sub_14087d6e0(u"Engine");
            sub_1408853b0();
            v18 = *(uint64_u *)&g_1424ff028;
            if (v18 == 0) {
                v19 = VCALL(a2, 102)(a2) /* likely */;
                goto L_b47;
            }
        }
        v20 = (struct s_140cf4e20_32 *)a2->f0x50_64;
        if (v20 != NULL) {
            do {
                if ((uint64_t)v20 == v18) goto L_b46;
                v20 = (struct s_140cf4e20_32 *)v20->f0x80_64;
            } while (v20 != NULL);
            v21 = NULL;
            v19 = VCALL(v21, 102)(v21) /* likely */;
            goto L_b47;
        }
        a2 = NULL;
    L_b46:
        v19 = VCALL(a2, 102)(a2) /* likely */;
    }
L_b47:
    if (v4 != 0) {
        v22 = *(float_u *)v4;
        if (f32_unordered(v22, 0.0f) || f32_lessgreater(v22, 0.0f) || v15 == NULL) {
            a1->f0x0_8 = 2;
            a1->f0x8_32 = *(uint32_u *)v4;
            return 1;
        }
    }
    if (v10 == 0) {
        if (v15 == NULL) {
            if (v19 == 0) {
                return 0;
            }
            v23 = a1->f0x4_32;
            a1->f0x0_8 = 5;
            a1->f0x4_32 = a1->f0x4_32 ^ ((v23 ^ *(uint32_u *)v19) & 1);
            return 1;
        }
    } else if (*(uint32_u *)v10 != 0 || v15 == NULL) {
        a1->f0x0_8 = 3;
        a1->f0xc_32 = *(uint32_u *)v10;
        return 1;
    }
    a1->f0x0_8 = 4;
    sub_1402d3fe0((void *)a1 + 16, v15);
    return 1;
}
