/* sub_140395450 @ 0x140395450
 * 673 bytes, 26 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039548a sub_140324c10
 *   0x1403954c4 sub_1402d2f70
 *   0x1403954e0 sub_1402d7bd0
 *   0x140395502 sub_140324c10
 *   0x14039555b sub_140324820
 *   0x14039558a sub_1402ef0f0
 *   0x1403955cd sub_1402d86e0
 *   0x140395612 sub_1403ac8f0
 *   0x140395638 (indirect)
 *   0x140395654 (indirect)
 *   0x140395663 (indirect)
 *   0x1403956a4 (indirect)
 *   0x1403956b5 sub_140324820
 *   0x1403956d3 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141b67718 u"Startup"
 *   0x141b67728 u"IAmNoRealVariable"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140395450()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140395450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395450_32) == 28, "");

struct s_140395450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[74];
    uint64_t f0x4a_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395450_33) == 82, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140395450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395450_34) == 44, "");

struct s_140395450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395450_35) == 28, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x140395450 sub_140395450 (673 bytes)
// likely: that there is no result (heuristic)
void sub_140395450(void)
{
    struct s_140395450_32 *v1;
    int32_t v2, v3, v5, v9;
    struct s_140395450_33 *v4;
    uint64_t v6, v10, v11, v16, v17, v18;
    uint32_t v7;
    struct s_140395450_34 *v8;
    struct class_141e4bf40 *v12;
    void *v13, *v15;
    struct class_141e4bf40 *v14;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    local_58 = 0;
    local_50 = 14;
    local_4c = 14;
    v1 = (struct s_140395450_32 *)sub_140324c10(0, 28, 8) /* likely */;
    local_58 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x2e005c002e002e;
    *(uint64_u *)((void *)v1 + 8) = 0x6e0045005c002e;
    v1->f0x10_64 = 0x65006e00690067;
    v1->f0x18_32 = 92;
    sub_1402d2f70(&local_68, &local_58, 27);
    v2 = *(uint32_u *)local_60 + 27;
    *(uint32_u *)local_60 = v2;
    v3 = *(uint32_u *)&local_60[4];
    if (v2 <= v3) {
        v4 = (struct s_140395450_33 *)local_68;
    } else {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 2);
        *(uint32_u *)&local_60[4] = v5;
        v4 = (struct s_140395450_33 *)local_68;
        if (v4 != NULL || v5 >= 1) {
            v4 = (struct s_140395450_33 *)sub_140324c10(v4, (uint32_t)(v5 << 1), 8) /* likely */;
            local_68 = (uint64_t)v4;
        }
    }
    *(uint64_u *)((void *)v4 + 26) = 0x66006e006f0043;
    *(uint64_u *)((void *)v4 + 34) = 0x43005c00670069;
    *(uint64_u *)((void *)v4 + 42) = 0x6f0073006e006f;
    *(uint64_u *)((void *)v4 + 50) = 0x6100560065006c;
    *(uint64_u *)((void *)v4 + 58) = 0x62006100690072;
    *(uint64_u *)((void *)v4 + 66) = 0x2e00730065006c;
    v4->f0x4a_64 = 0x69006e0069;
    v6 = local_68;
    local_58 = v6;
    v7 = *(uint32_u *)local_60;
    local_50 = v7;
    local_4c = *(uint32_u *)&local_60[4];
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    v8 = (struct s_140395450_34 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"Startup", 0, 1, v7 != 0 ? v6 : (uint64_t)&g_141a682c0);
    if (v8 != NULL) {
        local_48 = (uint64_t)v8;
        local_40 = 0;
        local_3c = 1;
        local_38 = (uint64_t)v8 + 16;
        local_30 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (v8->f0x28_32 == 0) {
            v9 = 0;
        L_b10:
            if (v9 < 0) goto L_b23;
            if (v9 >= *(int32_u *)(local_38 + 24)) goto L_b23;
            v10 = (int64_t)v9 << 5;
            sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)*(int32_u *)(v8->f0x0_64 + v10) << 3)), &local_68);
            v11 = v10 + v8->f0x0_64;
            v12 = *(ptr_u *)&g_1423c17e8;
            v13 = (void *)v12->vt->vf7__purecall(v12, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0) /* likely */;
            if (v13 == NULL) {
                v14 = *(ptr_u *)&g_1423c17e8;
                v15 = (void *)(uint64_t)v14->vt;
                if (*(uint32_u *)(v11 + 16) == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = *(uint64_u *)(v11 + 8);
                }
                ((struct class_141e4bf40_vtbl *)v15)->vf1__purecall(v14, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, v16, u"IAmNoRealVariable", 24) /* likely */;
            } else {
                v17 = *(uint64_u *)(*(uint64_u *)v13 + 40);
                if (*(uint32_u *)(v11 + 16) == 0) {
                    ((fn_t)v17)(v13, &g_141a682c0) /* likely */;
                } else {
                    ((fn_t)v17)(v13, *(uint64_u *)(v11 + 8)) /* likely */;
                }
            }
            *(uint64_u *)local_60 = 0;
            v18 = local_68;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_68 = 0;
            }
            local_30 = local_30 & ~local_3c;
        }
        sub_1402d86e0(&local_40);
        v9 = local_2c;
        v8 = (struct s_140395450_34 *)local_48;
        goto L_b10;
    }
L_b23:
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
