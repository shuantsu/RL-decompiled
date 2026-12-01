/* class_141ca6c58::vf78 @ 0x14082d1c0
 * name: class_141ca6c58::vf78 (vtable); C name class_141ca6c58__vf78
 * 1041 bytes, 55 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082d1f8 sub_14094eec0
 *   0x14082d222 sub_140942d80
 *   0x14082d230 sub_14082fb60
 *   0x14082d25d sub_140398300
 *   0x14082d274 sub_140945db0
 *   0x14082d288 sub_140324820
 *   0x14082d2cc sub_14082fc20
 *   0x14082d2f5 sub_14073eaa0
 *   0x14082d30b sub_140324820
 *   0x14082d320 sub_140324820
 *   0x14082d337 sub_140324820
 *   0x14082d344 sub_1402d35a0
 *   0x14082d356 sub_140324820
 *   0x14082d36c sub_140324820
 *   0x14082d382 sub_140324820
 *   0x14082d3bc sub_1406b8c00
 *   0x14082d3c8 sub_1406bc870
 *   0x14082d41c sub_1405b75e0
 *   0x14082d428 sub_1405bb330
 *   0x14082d445 sub_1403c3700
 *   0x14082d469 sub_1405b75e0
 *   0x14082d475 sub_1405bb330
 *   0x14082d4a2 sub_1403a6150
 *   0x14082d4b9 sub_1403c4d50
 *   0x14082d4d9 sub_1403963c0
 *   0x14082d4ee sub_140324820
 *   0x14082d54e sub_14073dc20
 *   0x14082d598 (indirect)
 *   0x14082d5ac __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca5fa8 u"Name=%s"
 *   0x141ca5fc0 u"PlayerController class for the pending level is %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca6c58 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ca6c58 vtable_141ca6c58 [code]
 * interface:
 *   signature: i8@rax class_141ca6c58__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082d1c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_1) == 12, "");

struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_64 */

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082d1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_32) == 1900, "");

struct s_14082fc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14082d1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082d1c0_34 * */
    uint8_t _pad_0x58[2320];
    uint64_t f0x968_64; /* pointer */
    uint32_t f0x970_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_33) == 2420, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082d1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082d1c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_34) == 136, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082d1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_35) == 60, "");

struct s_14082d1c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_36) == 8, "");

struct s_14082d1c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_37) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14082d1c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1197];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_38) == 1198, "");

struct s_14082d1c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d1c0_39) == 1900, "");

// 0x14082d1c0 class_141ca6c58__vf78 (1041 bytes)
// likely: the result (heuristic)
int8_t class_141ca6c58__vf78(struct class_141ca6c58 *this, struct s_14082d1c0_1 *a2, uint64_t a3)
{
    struct s_14082d1c0_33 *v1;
    void *v2, *v4, *v16, *v25;
    struct s_14082d1c0_34 *v3;
    struct s_1403ab3f0_0 *v5;
    struct s_14082d1c0_35 *v6;
    struct s_14082d1c0_36 *v7;
    struct s_14082d1c0_37 *v8;
    uint64_t v9, v10, v13, v14, v18, v20, v22, v23, v27, v28, v29, v30, v31, v32;
    struct s_14082d1c0_38 *v11;
    struct s_14082d1c0_39 *v12;
    uint8_t v15, v17, v24;
    uint32_t v19;
    struct s_14082d1c0_32 *v21;
    struct s_14082fc20_1 *v26;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[48];
    uint64_t local_58;
    uint64_t local_50;

    if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) == 0) {
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
                v2 = *(ptr_u *)&g_1424fb838;
                if (v2 == NULL) goto L_b33;
            }
            v3 = (struct s_14082d1c0_34 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b39;
            while (v3 != v2) {
                v3 = (struct s_14082d1c0_34 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b39;
            }
        L_b33:
            if (v1->f0x970_32 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)v1->f0x968_64;
            }
            v5 = *(ptr_u *)&g_1424f7c98;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
                v5 = *(ptr_u *)&g_1424f7c98;
            }
            v6 = (struct s_14082d1c0_35 *)sub_1403c3700(v5, 0, v4, 0, 0, 0);
            if (v6 != NULL) goto L_b48;
        }
    L_b39:
        v6 = *(ptr_u *)&g_1424f7c98;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
            v6 = *(ptr_u *)&g_1424f7c98;
        }
        if (v6->f0x38_32 == -1) {
            v7 = (struct s_14082d1c0_36 *)sub_1403a6150(&local_100, u"<uninitialized>", 1);
        } else {
            v7 = (void *)v6 + 72;
        }
        local_108 = v7->f0x0_64;
        v8 = (struct s_14082d1c0_37 *)sub_1403c4d50(&local_108, &local_118);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PlayerController class for the pending level is %s", v9) /* likely */;
        *(uint64_u *)local_110 = 0;
        v10 = local_118;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    L_b48:
        local_100 = 0;
        *(uint32_u *)local_f8 = 0;
        local_118 = 0;
        *(uint32_u *)local_110 = 0;
        local_108 = 0;
        v11 = (struct s_14082d1c0_38 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v6, 0, &local_118, &local_100, 0, 0, 0, 0, 0, 0, 0);
        this->f0x78_64 = (uint64_t)v11;
        v12 = *(ptr_u *)&g_1424fb810;
        v13 = v12->f0x760_64;
        v14 = v13 + ((int64_t)(int32_t)v12->f0x768_32 << 3);
        if (v13 >= v14) {
            v15 = 255;
        } else {
            v16 = (void *)v13;
            do {
                if (*(uint64_u *)v16 != (uint64_t)this) goto continue_14082d57d;
                v17 = (int64_t)((uint64_t)v16 - v13) >> 3;
                v11->f0x4ad_8 = v17;
                VCALL(&this->f0xc0_64, 2)((void *)this + 192) /* likely */;
                return this->f0x78_64 != 0;
            continue_14082d57d:
                v16 = v16 + 8;
            } while ((uint64_t)v16 < v14);
            v15 = 255;
        }
        v11->f0x4ad_8 = v15;
    } else {
        if (a2->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = a2->f0x0_64;
        }
        sub_140942d80(&local_e8, 0, v18, 0);
        sub_14082fb60(this, &local_118);
        v19 = *(uint32_u *)local_110;
        if ((int32_t)(v19 == 0 ? 0 : v19 - 1) >= 1) {
            sub_140398300(&local_100, u"Name=%s", v19 != 0 ? local_118 : (uint64_t)&g_141a682c0) /* likely */;
            sub_140945db0(&local_e8, *(uint32_u *)local_f8 != 0 ? local_100 : (uint64_t)&g_141a682c0);
            *(uint64_u *)local_f8 = 0;
            v20 = local_100;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
        }
        v21 = *(ptr_u *)&g_1424fb810;
        v22 = v21->f0x760_64;
        v23 = v22 + ((int64_t)(int32_t)v21->f0x768_32 << 3);
        if (v22 >= v23) {
            v24 = 255;
        } else {
            v25 = (void *)v22;
            while (*(uint64_u *)v25 != (uint64_t)this) {
                v25 = v25 + 8;
                if ((uint64_t)v25 >= v23) {
                    v24 = 255;
                    goto L_b12;
                }
            }
            v24 = (int64_t)((uint64_t)v25 - v22) >> 3;
        }
    L_b12:
        v26 = (struct s_14082fc20_1 *)sub_14082fc20(this, local_88);
        this->f0x78_64 = sub_14073eaa0(*(uint64_u *)&g_1424ffc98, this, 1, &local_e8, v26, a3, v24);
        local_50 = 0;
        v27 = local_58;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        *(uint64_u *)local_110 = 0;
        v28 = local_118;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_118 = 0;
        }
        local_98 = 0;
        v29 = local_a0;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_a0 = 0;
        }
        sub_1402d35a0(local_b0);
        local_b8 = 0;
        v30 = local_c0;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_c0 = 0;
        }
        local_d0 = 0;
        v31 = local_d8;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_d8 = 0;
        }
        local_e0 = 0;
        v32 = local_e8;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
    }
    VCALL(&this->f0xc0_64, 2)((void *)this + 192) /* likely */;
    return this->f0x78_64 != 0;
}
