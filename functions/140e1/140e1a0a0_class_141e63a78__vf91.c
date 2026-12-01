/* class_141e63a78::vf91 @ 0x140e1a0a0
 * name: class_141e63a78::vf91 (vtable); C name class_141e63a78__vf91
 * 836 bytes, 48 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1a0ed sub_1402ef0f0
 *   0x140e1a130 sub_1402d86e0
 *   0x140e1a18a sub_140324c10
 *   0x140e1a1aa memcpy (import)
 *   0x140e1a1c4 wcsstr (import)
 *   0x140e1a231 sub_140324c10
 *   0x140e1a24a sub_140324e20
 *   0x140e1a26c sub_1402d7bd0
 *   0x140e1a28e sub_140324c10
 *   0x140e1a2dc sub_140324c10
 *   0x140e1a302 memcpy (import)
 *   0x140e1a332 sub_140324c10
 *   0x140e1a358 memcpy (import)
 *   0x140e1a36a sub_140324820
 *   0x140e1a37f sub_140324820
 *   0x140e1a394 sub_1402d86e0
 *   0x140e1a3bd sub_1402d6180
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e55ce0 u"GameArchetypes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e55d00 g_141e55d00 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * class: class_141e63a78 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: void class_141e63a78__vf91(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1a0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a0a0_1) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1a0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a0a0_32) == 44, "");

struct s_140e1a0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a0a0_33) == 28, "");

struct s_140e1a0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a0a0_34) == 56, "");

// 0x140e1a0a0 class_141e63a78__vf91 (836 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf91(uint64_t a1, struct s_140e1a0a0_1 *a2)
{
    struct s_140e1a0a0_32 *v1;
    int32_t v2, v4, v11, v12, v15, v18, v19, v20, v21, v29, v34;
    uint64_t v3, v6, v7, v10, v13, v14, v17, v22, v23, v24, v25, v27, v28, v32, v33;
    bool v5, v8, v9, v16;
    void *v26, *v30, *v31;
    struct s_140e1a0a0_34 *v35;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_140e1a0a0_32 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"GameArchetypes", 0, 1, &g_1423b9700);
    if (v1 == NULL) {
        return;
    }
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)v1 + 16;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (v1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_58 + 24)) break;
        v3 = ((int64_t)v2 << 5) + *(uint64_u *)local_68;
        v4 = *(uint32_u *)(v3 + 16);
        local_78 = 0;
        *(uint32_u *)local_70 = v4;
        *(uint32_u *)&local_70[4] = v4;
        v5 = v4 < 1;
        if (v5) {
            v6 = 0;
            v7 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_78 = v6;
            v7 = v6;
        }
        v8 = v4 == 0;
        if (!v8) {
            memcpy(v6, *(uint64_u *)(v3 + 8), (int64_t)v4 << 1) /* likely */;
        }
        v9 = v4 != 0;
        v10 = wcsstr(v9 ? v6 : (uint64_t)&g_141a682c0, &g_141e55d00) /* likely */;
        if (v10 == 0) {
            v11 = 0xffffffff;
        } else {
            v11 = (int64_t)(v10 - (v9 ? v7 : (uint64_t)&g_141a682c0)) >> 1;
        }
        if (v8) {
            v12 = 0;
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v4 - 1;
            v13 = v7;
        }
        if (v11 > -1) {
            v14 = (uint32_t)(v11 < v12 ? v11 : v12);
        } else {
            v14 = 0;
        }
        v15 = (uint32_t)v14 == 0 ? 0 : (uint32_t)(v14 + 1);
        local_88 = 0;
        *(uint32_u *)local_80 = v15;
        *(uint32_u *)&local_80[4] = v15;
        v16 = v15 < 1;
        if (v16) {
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_88 = v17;
        }
        if (v15 != 0) {
            sub_140324e20(v17, v13, (uint32_t)v15) /* likely */;
        }
        v18 = a2->f0x8_32;
        v19 = v18 + 1;
        a2->f0x8_32 = v19;
        v20 = a2->f0xc_32;
        if (v19 > v20) {
            v21 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 32);
            a2->f0xc_32 = v21;
            v22 = a2->f0x0_64;
            if (v22 != 0 || v21 >= 1) {
                a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 5), 8) /* likely */;
            }
        }
        v23 = (int64_t)v18 << 5;
        v24 = v23 + a2->f0x0_64;
        *(uint128_u *)v24 = 0;
        *(uint128_u *)(v24 + 16) = 0;
        v25 = a2->f0x0_64 + v23;
        if (v25 != (uint64_t)&local_78) {
            *(uint32_u *)(v25 + 12) = v4;
            v26 = (void *)(v25 + 8);
            *(uint32_u *)v26 = v4;
            v27 = *(uint64_u *)v25;
            if (v27 != 0 || !v5) {
                v28 = sub_140324c10(v27, (uint32_t)(v4 << 1), 8) /* likely */;
                *(uint64_u *)v25 = v28;
            } else {
                v28 = 0;
            }
            v29 = *(uint32_u *)v26;
            if (v29 != 0) {
                memcpy(v28, v9 ? v7 : (uint64_t)&g_141a682c0, (int64_t)v29 << 1) /* likely */;
            }
        }
        v30 = (void *)(v25 + 16);
        if ((void *)v30 != &local_88) {
            *(uint32_u *)(v25 + 28) = v15;
            v31 = (void *)(v25 + 24);
            *(uint32_u *)v31 = v15;
            v32 = *(uint64_u *)v30;
            if (v32 != 0 || !v16) {
                v33 = sub_140324c10(v32, (uint32_t)(v15 << 1), 8) /* likely */;
                *(uint64_u *)v30 = v33;
            } else {
                v33 = 0;
            }
            v34 = *(uint32_u *)v31;
            if (v34 != 0) {
                memcpy(v33, v15 != 0 ? v17 : (uint64_t)&g_141a682c0, (int64_t)v34 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_80 = 0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_70 = 0;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_78 = 0;
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v35 = (struct s_140e1a0a0_34 *)local_38;
        sub_1402d6180(v35, v35->f0x8_32 - v35->f0x34_32, 1);
    }
    return;
}
