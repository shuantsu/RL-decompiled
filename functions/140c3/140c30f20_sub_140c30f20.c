/* sub_140c30f20 @ 0x140c30f20
 * 1074 bytes, 34 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c310ad sub_140324c10
 *   0x140c310cd memset (import)
 *   0x140c310de sub_14039fd60
 *   0x140c31176 sub_140bdf210
 *   0x140c31187 sub_140c0c640
 *   0x140c311a0 sub_140c10ed0
 *   0x140c311b3 (indirect)
 *   0x140c311cf sub_140396550
 *   0x140c311dd sub_140324820
 *   0x140c311f3 sub_140c29460
 *   0x140c31215 sub_1403ada40
 *   0x140c31241 sub_1403b9410
 *   0x140c31262 sub_140301100
 *   0x140c3129c sub_14038f5c0
 *   0x140c312d6 sub_140bde7c0
 *   0x140c312eb sub_140c33e20
 *   0x140c31307 sub_140467610
 *   0x140c3131a sub_140c46840
 *   0x140c31334 sub_140396550
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7ae10 u"Failed to send response packet %d"
 *   0x141d7ae60 u"Failed to create new online game settings object"
 * globals:
 *   0x141d84100 g_141d84100 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c30f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x128_8, f0x138_8, f0x138_32, f0x139_8, f0x13a_8, f0x13b_8, f0x13c_8, f0x148_64, f0x150_64 */

struct s_140c30f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30f20_32) == 172, "");

struct s_140c30f20_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30f20_33) == 16, "");

struct s_140c10ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c30f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_1403b9410_0 * */
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30f20_34) == 200, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140c33e20_2; /* likely: accessed elsewhere (types.h) */

struct class_141d84100; /* likely: a class, its layout is in types.h; fields used here: f0x8_16 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c30f20 sub_140c30f20 (1074 bytes)
// likely: that there is no result (heuristic)
void sub_140c30f20(struct class_141d89440 *a1, void *a2, int32_t a3)
{
    int64_t v1, v9, v10, v13, v14, v17, v20, v21, v24;
    uint8_t v2, v12, v19, v23;
    struct s_1403b9410_0 *v3;
    struct class_141b5d3a0 *v4;
    struct s_140c33e20_2 *v5;
    uint64_t v6, v7, v16, v26, v27, v28, v30, v32;
    struct class_141d84100 *v8;
    bool v11, v18, v22;
    uint32_t v15, v25;
    struct s_140c30f20_33 *v29;
    void *v31;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[12];
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3;
    v2 = a1->f0x128_8;
    if (v2 != 1) {
        if (v2 != 2) {
            return;
        }
        if ((uint32_t)sub_140c29460(a1, a2, (uint32_t)a3) == 0) {
            return;
        }
        *(uint64_u *)shadow_0 = 0;
        v3 = *(ptr_u *)(a1->f0x70_64 + 184);
        v4 = (struct class_141b5d3a0 *)sub_1403ada40();
        v5 = (struct s_140c33e20_2 *)sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (v5 == NULL) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create new online game settings object") /* likely */;
        } else {
            v6 = sub_140301100(a1->f0x70_64 + 192, 1);
            v7 = ((int64_t)(int32_t)v6 << 4) + *(uint64_u *)(a1->f0x70_64 + 192);
            *(ptr_u *)v7 = v5;
            local_48 = (uint64_t)a2 + 16;
            local_40 = a3 - 16;
            *(uint64_u *)&local_3c[4] = 0;
            local_30 = 0;
            v8 = (struct class_141d84100 *)sub_14038f5c0(24) /* likely */;
            shadow_3 = (uint64_t)v8;
            if (v8 != NULL) {
                v8->vt = (void *)&g_141d84100;
                *(uint128_u *)&v8->f0x8_16 = 0;
                v8->f0x8_16 = 2;
            }
            sub_140bde7c0(&local_48, (void *)v8 + 8);
            *(ptr_u *)(v7 + 8) = v8;
            sub_140c33e20(a1, &local_48, v5);
            *(uint32_u *)shadow_0 = 1;
            sub_140c46840(a1, sub_140467610(&local_48, (void *)a1 + 264), shadow_0) /* likely */;
        }
    } else {
        if (*(int32_u *)(a1->f0x68_64 + 168) < 1) {
            return;
        }
        if (a3 != 16) {
            return;
        }
        v9 = a3 > 0;
        if (*(uint8_t *)a2 != 7) {
            return;
        }
        v10 = v9 + 1;
        v11 = v10 > v1;
        if (v11) {
            v12 = 255;
        } else {
            v12 = *(uint8_t *)(a2 + v9);
        }
        v13 = v11 ? v9 : v10;
        if ((a1->f0x13c_8 & v12) == 0) {
            return;
        }
        v14 = v13 + 4;
        if (v14 > v1) {
            v15 = 0xffffffff;
        } else {
            v16 = v13 + (uint64_t)a2;
            v15 = ((((*(uint8_t *)(v16 + 1) | ((uint32_t)*(uint8_t *)v16 << 8)) << 8) | *(uint8_t *)(v16 + 2)) << 8) | *(uint8_t *)(v16 + 3);
            v13 = v14;
        }
        if (v15 != a1->f0x138_32) {
            return;
        }
        v17 = v13 + 1;
        v18 = v17 > v1;
        if (v18) {
            v19 = 0;
        } else {
            v19 = *(uint8_t *)(a2 + v13);
        }
        v20 = v18 ? v13 : v17;
        v21 = v20 + 1;
        v22 = v21 > v1;
        if (v22) {
            v23 = 0;
        } else {
            v23 = *(uint8_t *)(a2 + v20);
        }
        v24 = v22 ? v20 : v21;
        if (v19 != 83 || v23 != 81) {
            v25 = 0;
        } else {
            v25 = 1;
        }
        if (v24 + 8 > v1) {
            v26 = 0;
        } else {
            v27 = v24 + (uint64_t)a2;
            v28 = (((((((((*(uint8_t *)(v27 + 1) | ((uint64_t)*(uint8_t *)v27 << 8)) << 8) | *(uint8_t *)(v27 + 2)) << 8) | *(uint8_t *)(v27 + 3)) << 8) | *(uint8_t *)(v27 + 4)) << 8) | *(uint8_t *)(v27 + 5)) << 8;
            v26 = ((v28 | *(uint8_t *)(v27 + 6)) << 8) | *(uint8_t *)(v27 + 7);
        }
        if (v25 == 0) {
            return;
        }
        local_48 = 0;
        *(uint64_u *)local_3c = 512;
        local_40 = 0;
        v29 = (struct s_140c30f20_33 *)sub_140324c10(0, 512, 8) /* likely */;
        local_48 = (uint64_t)v29;
        local_40 = 512;
        memset(v29, 0, 512) /* likely */;
        *(uint32_u *)&local_3c[4] = 1;
        v29->f0x0_8 = 7;
        v29->f0x1_8 = (uint8_t)sub_14039fd60();
        v29->f0x2_8 = a1->f0x13b_8;
        v29->f0x3_8 = a1->f0x13a_8;
        v29->f0x4_8 = a1->f0x139_8;
        v29->f0x5_8 = a1->f0x138_8;
        v29->f0x6_16 = 0x5253;
        v29->f0x8_8 = (uint8_t)(v26 >> 56);
        v29->f0x9_8 = (uint8_t)(v26 >> 48);
        v29->f0xa_8 = (uint8_t)(v26 >> 40);
        v29->f0xb_8 = (uint8_t)(v26 >> 32);
        v29->f0xc_8 = (uint8_t)(v26 >> 24);
        v29->f0xd_8 = (uint8_t)(v26 >> 16);
        v29->f0xe_8 = (uint8_t)(v26 >> 8);
        v29->f0xf_8 = v26;
        *(uint32_u *)&local_3c[4] = 16;
        sub_140bdf210(&local_48, a1->f0x150_64 + 8);
        sub_140c0c640(a1, &local_48, a1->f0x68_64);
        v30 = local_48;
        if ((uint32_t)sub_140c10ed0(a1->f0x148_64, v30, *(uint32_u *)&local_3c[4]) == 0) {
            v31 = *(ptr_u *)&g_14250ade0;
            v32 = VCALL(v31, 19)(v31) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to send response packet %d", (uint32_t)v32) /* likely */;
        }
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
    }
    return;
}
