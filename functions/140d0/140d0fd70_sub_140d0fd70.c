/* sub_140d0fd70 @ 0x140d0fd70
 * 817 bytes, 31 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0fdce (indirect)
 *   0x140d0fdf9 (indirect)
 *   0x140d0fe2b (indirect)
 *   0x140d0fe69 (indirect)
 *   0x140d0fe9a (indirect)
 *   0x140d0feb5 sub_140d53cb0
 *   0x140d0fee6 sub_14038e7a0
 *   0x140d0fefa (indirect)
 *   0x140d0ff18 sub_14038f780
 *   0x140d0ff22 sub_14038f5c0
 *   0x140d0ff63 sub_140324c10
 *   0x140d0ff83 memcpy (import)
 *   0x140d0ffb5 sub_140324c10
 *   0x140d0ffd5 memcpy (import)
 *   0x140d0fff3 class_141e1c5c0::class_141e1c5c0
 *   0x140d10007 sub_140c0bf80
 *   0x140d1002f sub_140396550
 *   0x140d10046 sub_140324820
 *   0x140d1005f sub_140324820
 *   0x140d10078 sub_140324820
 *   0x140d10085 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0b6e8 u"Steam user not logged in."
 *   0x141e0b720 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: void sub_140d0fd70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d53cb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d0fd70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0fd70_1) == 48, "");

struct s_140d53cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0fd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0fd70_32) == 64, "");

struct s_140d0fd70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0fd70_33) == 136, "");

struct class_141e1c5c0; /* likely: a class, its layout is in types.h */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0fd70 sub_140d0fd70 (817 bytes)
// likely: that there is no result (heuristic)
void sub_140d0fd70(struct s_140d53cb0_0 *a1, struct s_140d0fd70_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v14, *v19;
    uint64_t v2, v4, v6, v7, v10, v13, v15, v16, v18, v24, v27, v28, v29, v30;
    uint32_t v11, v12;
    struct s_140d0fd70_33 *v17;
    struct class_141e1c5c0 *v20;
    struct class_141e1c5c0 *v21;
    int32_t v22, v23, v25, v26;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    local_118 = 0;
    local_110 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (*(uint64_u *)&g_14250dd40 == 0) {
        v10 = (uint64_t)u"Steam remote storage API disabled.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v10) /* likely */;
        v11 = 0;
    } else {
        v12 = *(uint32_u *)local_130;
        if ((int32_t)(v12 == 0 ? 0 : v12 - 1) < 1) {
            v13 = (uint64_t)u"Steam remote storage API disabled.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v13) /* likely */;
            v11 = 0;
        } else {
            v14 = *(ptr_u *)&g_14250dd30;
            if ((uint8_t)VCALL(v14, 1)(v14) /* likely */ == 0) {
                v15 = (uint64_t)u"Steam user not logged in.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v15) /* likely */;
                v11 = 0;
            } else if ((uint32_t)sub_140d53cb0(a1, &local_128, &local_138, v7 != 0 ? v7 : (uint64_t)&local_118) == 0) {
                v11 = 0;
            } else {
                v16 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 56);
                v17 = (struct s_140d0fd70_33 *)sub_14038e7a0(local_c8, *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
                v18 = ((fn_t)v16)(*(uint64_u *)&g_14250dd40, v17->f0x80_64) /* likely */;
                v19 = (void *)local_48;
                if (v19 != NULL) {
                    *(uint8_t *)v19 = 0;
                    if (local_48 != (uint64_t)local_c8) {
                        sub_14038f780();
                    }
                }
                v20 = (struct class_141e1c5c0 *)sub_14038f5c0(104) /* likely */;
                local_e8 = (uint64_t)v20;
                if (v20 == NULL) {
                    v21 = NULL;
                } else {
                    local_e0 = (uint64_t)&local_108;
                    local_108 = 0;
                    v22 = *(uint32_u *)local_130;
                    local_100 = v22;
                    local_fc = v22;
                    if (v22 < 1) {
                        v23 = v22;
                        v24 = 0;
                    } else {
                        v24 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                        local_108 = v24;
                        v23 = local_100;
                    }
                    if (v23 != 0) {
                        memcpy(v24, local_138, (int64_t)v23 << 1) /* likely */;
                    }
                    local_d8 = (uint64_t)&local_f8;
                    local_f8 = 0;
                    v25 = *(uint32_u *)local_120;
                    local_f0 = v25;
                    local_ec = v25;
                    if (v25 < 1) {
                        v26 = v25;
                        v27 = 0;
                    } else {
                        v27 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                        local_f8 = v27;
                        v26 = local_f0;
                    }
                    if (v26 != 0) {
                        memcpy(v27, local_128, (int64_t)v26 << 1) /* likely */;
                    }
                    v21 = (struct class_141e1c5c0 *)class_141e1c5c0__ctor(v20, a1, v18, &local_f8, &local_108);
                }
                sub_140c0bf80(*(uint64_u *)&g_14250dd08, v21);
                v11 = 1;
            }
        }
    }
    *(uint32_u *)a3 = v11;
    local_110 = 0;
    v28 = local_118;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_118 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v29 = local_138;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)local_120 = 0;
    v30 = local_128;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
