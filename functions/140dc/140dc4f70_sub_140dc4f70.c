/* sub_140dc4f70 @ 0x140dc4f70
 * 1030 bytes, 49 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4fc0 (indirect)
 *   0x140dc4fe2 (indirect)
 *   0x140dc4ff2 (indirect)
 *   0x140dc500d (indirect)
 *   0x140dc50a8 sub_1403963c0
 *   0x140dc50df sub_1403963c0
 *   0x140dc5116 sub_1403963c0
 *   0x140dc514d sub_1403963c0
 *   0x140dc517c sub_1403963c0
 *   0x140dc51b4 sub_1403963c0
 *   0x140dc51d9 sub_1403963c0
 *   0x140dc51f1 sub_140dc2330
 *   0x140dc527d lstrlenA (import)
 *   0x140dc52b2 sub_14038f5c0
 *   0x140dc52ce MultiByteToWideChar (import)
 *   0x140dc531a sub_1403963c0
 *   0x140dc5340 sub_14038f780
 *   0x140dc534d (indirect)
 *   0x140dc535a __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e41c10 u"Found controller by Product Guid"
 *   0x141e41c58 u"Found X360 controller"
 *   0x141e41c90 u"Found Xbox Type S controller with old drivers"
 *   0x141e41cf0 u"Found Xbox Type S controller with new drivers"
 *   0x141e41d50 u"Found PS2 controller with old converter"
 *   0x141e41da0 u"Found PS2 controller with new converter"
 *   0x141e41df0 u"Found GameCaster controller"
 *   0x141e41e30 u"Found Unsupported controller %s, Type: %d, %d Axes, %d Butto..."
 * globals:
 *   0x141f559b0 g_141f559b0 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510708 g_142510708 read 8
 * interface:
 *   signature: void sub_140dc4f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc4f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140dc4f70_32 * */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4f70_0) == 332, "");

struct s_140dc4f70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4f70_32) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dc4f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[480];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4f70_33) == 508, "");

// 0x140dc4f70 sub_140dc4f70 (1030 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4f70(struct s_140dc4f70_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v12, *v14, *v20, *v24, *v25;
    int32_t v6, v11, v17;
    uint64_t v7, v8, v21;
    struct s_140dc4f70_32 *v9;
    int64_t v10;
    uint32_t v13, v15, v16, v18, v19, v22, v23;
    struct s_140dc4f70_33 *v26;
    uint64_t local_198;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_148[256];
    uint64_t local_48;

    local_198 = 0;
    v1 = a2 + 4;
    v2 = *(ptr_u *)&g_142510708;
    if ((int32_t)VCALL(v2, 3)(v2, v1, &local_198, 0) /* likely */ < 0) {
        return;
    }
    local_178 = 44;
    v3 = (void *)local_198;
    VCALL(v3, 11)(v3, &g_141f559b0) /* likely */;
    v4 = (void *)local_198;
    VCALL(v4, 3)(v4, &local_178) /* likely */;
    v5 = (void *)local_198;
    VCALL(v5, 4)(v5, sub_140dc5e80, v5, 3) /* likely */;
    *(uint128_u *)local_188 = *(uint128_u *)(a2 + 20);
    v6 = a1->f0x148_32;
    if (v6 >= 1) {
        v7 = *(uint64_u *)&local_188[8];
        v8 = *(uint64_u *)local_188;
        v9 = (struct s_140dc4f70_32 *)a1->f0x140_64;
        v10 = 0;
        do {
            v11 = v9->f0x20_32;
            if (v11 < 1) goto continue_b8;
            v12 = (void *)v9->f0x18_64;
            v13 = 0;
            do {
                v14 = v12 + ((uint64_t)v13 << 4);
                if (*(uint64_u *)v14 != v8 || *(uint64_u *)(v14 + 8) != v7) goto continue_140dc5066;
                v15 = v9->f0x0_32;
                if (v15 == 0) {
                    v16 = v15;
                    goto L_b10;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found controller by Product Guid", v9, v12) /* likely */;
                v16 = v15;
                goto L_b38;
            continue_140dc5066:
                v17 = v13 + 1;
                v13 = v17;
            } while ((int32_t)v13 < v11);
        continue_b8:
            v10 = v10 + 1;
            v9 = (void *)v9 + 40;
        } while (v10 < v6);
    }
    v16 = 0;
L_b10:
    v18 = local_16c;
    if (v18 != 5) {
        v19 = v18;
    } else {
        if (local_168 != 10) {
            v19 = v18;
            goto L_b23;
        }
        if (local_164 != 1) {
            v16 = 0;
            v19 = v18;
            goto L_b37;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found X360 controller") /* likely */;
        v19 = local_16c;
        v16 = 3;
    }
    if (v19 == 4) {
        if (local_168 != 16) goto L_b27;
        if (local_164 != 1) goto L_b37;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found Xbox Type S controller with old drivers") /* likely */;
        v19 = local_16c;
        v16 = 4;
    }
    if (v19 == 7) {
        if (local_168 != 24 || local_164 != 1) goto L_b37;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found Xbox Type S controller with new drivers") /* likely */;
        v19 = local_16c;
        v16 = 4;
    }
    if (v19 == 5) {
    L_b23:
        if (local_168 != 16 || local_164 != 1) goto L_b37;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found PS2 controller with old converter") /* likely */;
        v19 = local_16c;
        v16 = 1;
    }
    if (v19 == 4) {
    L_b27:
        if (local_168 != 12 || local_164 != 1) goto L_b37;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found PS2 controller with new converter") /* likely */;
        v19 = local_16c;
        v16 = 2;
    }
    if (v19 == 16 && local_168 == v19 && local_164 == 0 && local_170 == 0x10215) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found GameCaster controller") /* likely */;
        v16 = 5;
        goto L_b38;
    }
L_b37:
    if (v16 == 0) {
        v20 = a2 + 560;
        if ((uint64_t)a2 == 0xfffffffffffffdd0) {
            local_48 = 0;
            v21 = 0;
        } else {
            v22 = (uint32_t)lstrlenA(v20) /* likely */;
            v23 = v22 + 1;
            if (v23 < 129) {
                v21 = (uint64_t)local_148;
            } else {
                v21 = sub_14038f5c0(mulhi_u64((uint64_t)v23 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v23 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v20, v22, v21, v23) /* likely */;
            *(uint16_u *)(v21 + ((uint64_t)v22 << 1)) = 0;
            local_48 = v21;
            v19 = local_16c;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Found Unsupported controller %s, Type: %d, %d Axes, %d Buttons, %d POVs", v21, local_170, v19, local_168, local_164) /* likely */;
        v24 = (void *)local_48;
        if (v24 != NULL) {
            *(uint16_u *)v24 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
        v25 = (void *)local_198;
        VCALL(v25, 2)(v25) /* likely */;
        return;
    }
L_b38:
    v26 = (struct s_140dc4f70_33 *)sub_140dc2330(0, (void *)a1 + 120);
    v26->f0xc_32 = 0xffffffff;
    v26->f0x0_64 = local_198;
    v26->f0x8_32 = v16;
    *(uint128_u *)((void *)v26 + 480) = *(uint128_u *)v1;
    v26->f0x1f0_32 = 1;
    v26->f0x1f8_32 = 0;
    *(uint128_u *)((void *)v26 + 16) = 0;
    *(uint128_u *)((void *)v26 + 32) = 0;
    *(uint128_u *)((void *)v26 + 48) = 0;
    *(uint128_u *)((void *)v26 + 64) = 0;
    *(uint128_u *)((void *)v26 + 80) = 0;
    *(uint128_u *)((void *)v26 + 96) = 0;
    *(uint128_u *)((void *)v26 + 112) = 0;
    *(uint128_u *)((void *)v26 + 128) = 0;
    *(uint128_u *)((void *)v26 + 144) = 0;
    *(uint128_u *)((void *)v26 + 160) = 0;
    *(uint128_u *)((void *)v26 + 176) = 0;
    *(uint128_u *)((void *)v26 + 192) = 0;
    return;
}
