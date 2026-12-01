/* sub_140e67190 @ 0x140e67190
 * 582 bytes, 36 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67221 sub_140324c10
 *   0x140e67249 sub_1402d7bd0
 *   0x140e67275 sub_1402d7bd0
 *   0x140e6729a sub_140324c10
 *   0x140e672e0 (indirect)
 *   0x140e67302 sub_1402d7bd0
 *   0x140e67320 sub_1402d7bd0
 *   0x140e67342 sub_140324c10
 *   0x140e67365 sub_1403ad9a0
 *   0x140e67371 sub_1403ae6f0
 *   0x140e67388 sub_140e2d310
 *   0x140e67394 sub_140e468d0
 *   0x140e673a6 sub_140324820
 *   0x140e673b3 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140e67190(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e67190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e67190_32 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_140e2d310_0 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67190_0) == 52, "");

struct s_140e67190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67190_32) == 24, "");

struct s_140e2d310_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e468d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e67190 sub_140e67190 (582 bytes)
// likely: that there is no result (heuristic)
void sub_140e67190(struct s_140e67190_0 *a1)
{
    uint64_t v1, v2, v7, v11;
    int32_t v3, v4;
    uint32_t v5, v6, v10;
    void *v8;
    int64_t v9;
    struct s_140e2d310_0 *v12;
    struct s_1402ee560_0 *v13;
    struct s_140e468d0_1 *v14;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_40[16];

    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        return;
    }
    local_58 = 0;
    local_4c = 0;
    v1 = 0;
    v2 = 0;
    while (a1->f0x8_64 != 0) {
        v3 = a1->f0x30_32;
        local_50 = 0;
        if ((uint32_t)v1 != (uint32_t)v3) {
            local_4c = v3;
            if (v2 != 0 || v3 >= 1) {
                v2 = sub_140324c10(v2, (uint32_t)v3, 8) /* likely */;
                local_58 = v2;
                v1 = (uint32_t)v3;
            } else {
                v1 = (uint32_t)v3;
            }
        }
        v4 = a1->f0x30_32;
        if (v4 < 1) {
            if (v4 > -1) {
                v5 = 0;
                v6 = 0;
                goto L_b19;
            }
            local_50 = v4;
            v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v1, 1);
            if ((uint32_t)v7 == (uint32_t)v1) {
                v5 = v4;
                v6 = v4;
                goto L_b19;
            }
            v1 = (uint32_t)v7;
            local_4c = v7;
            if (v2 == 0 && (int32_t)v7 < 1) {
                v5 = v4;
                v6 = v4;
                goto L_b19;
            }
            v6 = v4;
        } else {
            local_50 = v4;
            if (v4 <= (int32_t)v1) {
                v6 = v4;
                v5 = v4;
                goto L_b19;
            }
            v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v1, 1);
            v1 = (uint32_t)v7;
            local_4c = v7;
            if (v2 != 0) {
                v6 = v4;
            } else {
                if ((int32_t)v7 < 1) {
                    v6 = v4;
                    v5 = v4;
                    goto L_b19;
                }
                v6 = v4;
            }
        }
        v2 = sub_140324c10(v2, (uint32_t)v7, 8) /* likely */;
        local_58 = v2;
        v5 = v4;
    L_b19:
        local_48 = 0;
        v8 = *(ptr_u *)(a1->f0x8_64 + 16);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            *(uint128_u *)local_40 = 0;
            *(uint16_u *)local_40 = 2;
            VCALL(v8, 14)(v8, v2, v5, &local_48, local_40) /* likely */;
            v9 = local_48;
        }
        if ((int32_t)v9 < 1) break;
        if ((int32_t)v9 <= (int32_t)v5) {
            if ((int32_t)v9 >= (int32_t)v5) goto L_b30;
            v10 = v6 + ((uint32_t)v9 - v5);
            local_50 = v10;
            v11 = sub_1402d7bd0(v10, (uint32_t)v1, 1);
            if ((uint32_t)v11 == (uint32_t)v1) goto L_b30;
        } else {
            local_50 = v9;
            if ((int32_t)v9 <= (int32_t)v1) goto L_b30;
            v11 = sub_1402d7bd0(v9, (uint32_t)v1, 1);
        }
        local_4c = v11;
        v1 = (uint32_t)v11;
        if (v2 != 0 || (int32_t)v11 >= 1) {
            v2 = sub_140324c10(v2, v1, 8) /* likely */;
            local_58 = v2;
        }
    L_b30:
        v12 = (struct s_140e2d310_0 *)a1->f0x28_64;
        v13 = *(ptr_u *)&g_142471e78;
        if (v13 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v13 = *(ptr_u *)&g_142471e78;
        }
        v14 = (struct s_140e468d0_1 *)sub_140e2d310(v12, v13, &local_58, (void *)a1 - 112);
        sub_140e468d0(a1->f0x28_64, v14);
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
