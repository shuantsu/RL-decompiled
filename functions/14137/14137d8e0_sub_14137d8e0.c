/* sub_14137d8e0 @ 0x14137d8e0
 * 1446 bytes, 75 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137d929 sub_1413974f0
 *   0x14137d944 sub_14137fae0
 *   0x14137d98f sub_1413bb140
 *   0x14137d9a1 sub_14137b150
 *   0x14137d9b7 (indirect)
 *   0x14137d9fa sub_141374040
 *   0x14137da33 sub_14137df50
 *   0x14137da84 sub_141373f70
 *   0x14137daaa sub_14137f270
 *   0x14137dac1 sub_14137b2b0
 *   0x14137daf1 (indirect)
 *   0x14137db23 class_14200fcb0::class_14200fcb0
 *   0x14137db36 sub_1413c2910
 *   0x14137db56 (indirect)
 *   0x14137db6a class_142010360::class_142010360
 *   0x14137db7d sub_1413c16f0
 *   0x14137db89 sub_14135f700
 *   0x14137db94 sub_14137b5a0
 *   0x14137dbb3 sub_141373f70
 *   0x14137dbca sub_14137b2b0
 *   0x14137dc06 sub_14137cfa0
 *   0x14137dc18 sub_14137b6f0
 *   0x14137dc4c sub_14137fb90
 *   0x14137dc6e sub_1413c2960
 *   0x14137dc7d (indirect)
 *   0x14137dc8d sub_14135f700
 *   0x14137dc9d sub_14135f700
 *   0x14137dcad sub_14135f700
 *   0x14137dccf (indirect)
 *   0x14137dcf2 class_14200c888::class_14200c888
 *   0x14137dd0b sub_1413c2960
 *   0x14137dd1a (indirect)
 *   0x14137dd28 sub_14137b5a0
 *   0x14137dd30 sub_14135f700
 *   0x14137dd42 sub_14135f700
 *   0x14137dd63 sub_14137cc20
 *   0x14137dd87 sub_141373f70
 *   0x14137ddad sub_14137f270
 *   0x14137ddc4 sub_14137b2b0
 *   0x14137dde9 (indirect)
 *   0x14137de01 (indirect)
 *   0x14137de0c sub_14135f700
 *   0x14137de19 sub_14135f700
 *   0x14137de26 sub_14135f700
 *   0x14137de33 sub_14137b5a0
 *   0x14137de46 sub_14137b5a0
 *   0x14137de57 sub_14135f700
 *   0x14137de66 __security_check_cookie
 * structure: 36 ifs, 1 switches, 0 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200c8a0 "\"\n"
 *   0x14200c8c0 "\" - GFX file format expected"
 *   0x14200c8e0 "Failed loading SWF file \""
 *   0x14200c8fc "%s"
 *   0x14200c900 "Unknown file format at URL \""
 *   0x14200c920 "Failed to load SWF file \""
 *   0x14200c940 "*Bytes@%p*"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142001809 g_142001809 arg
 *   0x14200c598 g_14200c598 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14137d8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137d8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137d8e0_32 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_14137b150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d8e0_0) == 104, "");

struct s_14137d8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d8e0_32) == 80, "");

struct s_14137b150_0; /* likely: accessed elsewhere (types.h) */

struct class_14200c598; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_32, f0x24_32, f0x28_8 */

struct s_14137d8e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d8e0_33) == 16, "");

struct s_14137b2b0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200fcb0; /* likely: a class, its layout is in types.h */

struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x370_64 */

struct s_14137b6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137d8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d8e0_34) == 96, "");

struct s_1413c2960_0; /* likely: accessed elsewhere (types.h) */

struct class_14200c888; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137cc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137d8e0 sub_14137d8e0 (1446 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14137d8e0(struct s_14137d8e0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v9, v11, v14, v23;
    struct s_14137d8e0_32 *v2;
    uint32_t v5, v12, v16, v36;
    void *v6, *v13, *v17, *v20, *v26, *v27, *v33, *v34, *v35, *v37, *v38;
    struct class_14200c598 *v7;
    struct s_14137d8e0_33 *v8;
    int32_t v10, v39;
    struct class_14200fcb0 *v15;
    struct class_14200fcb0 *v18;
    bool v19, v31, v32;
    struct class_142010360 *v21;
    struct class_142010360 *v22;
    struct s_14137b6f0_0 *v24;
    struct s_14137d8e0_34 *v25, *v30;
    struct class_14200c888 *v28;
    struct class_14200c888 *v29;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    local_100 = a5;
    local_f0 = a4;
    local_128 = a2;
    local_f8 = (uint64_t)a1;
    v1 = sub_1413974f0();
    sub_14137fae0(local_c8, 128, "*Bytes@%p*", v1) /* likely */;
    v2 = (struct s_14137d8e0_32 *)a1->f0x10_64;
    v3 = a1->f0x18_64;
    local_120 = 0;
    local_118 = 0;
    v4 = v2->f0x48_64;
    local_e8 = v3;
    v5 = v4 == 0 ? a3 : a3 | 0x11;
    local_130 = 0;
    sub_1413bb140(&local_e0, local_c8, v1, 0, 0);
    sub_14137b150(a1->f0x60_64, &local_120, &local_e0);
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct class_14200c598 *)VCALL(v6, 10)(v6, 48, 0) /* likely */;
    if (v7 != NULL) {
        v8 = (struct s_14137d8e0_33 *)local_128;
        v9 = v8->f0x0_64;
        *(uint64_u *)local_110 = v8->f0x8_64;
        v7->vt = (void *)&g_141dfa7f0;
        v7->vt = (void *)&g_14200c598;
        v7->f0x8_32 = 1;
        sub_141374040((void *)v7 + 16, local_c8);
        v10 = *(uint64_u *)local_110;
        v7->f0x20_32 = v10;
        v7->f0x18_64 = v9;
        v7->f0x24_32 = 0;
        if (v9 == 0 || v10 < 1) {
            v7->f0x28_8 = 0;
        } else {
            v7->f0x28_8 = 1;
        }
    }
    v11 = sub_14137df50(v7);
    *(uint32_u *)local_110 = v11;
    v12 = v11 - 2;
    if (v12 <= 22) {
        switch ((int64_t)(int32_t)v12) {
        case 0:
            if ((v5 >> 19) & 1) {
                sub_141373f70(&local_138, "Failed loading SWF file \"", local_c8, "\" - GFX file format expected");
                v13 = (void *)local_e8;
                if (v13 != NULL) {
                    sub_14137f270(v13 + 24, "%s", (local_138 & 0xfffffffffffffffc) + 12) /* likely */;
                }
                sub_14137b2b0(local_118, (local_138 & 0xfffffffffffffffc) + 12);
                v14 = local_138;
                v15 = NULL;
                goto L_b57;
            }
            v16 = 1;
            break;
        case 1:
            v16 = 1;
            break;
        case 2: case 3: case 4: case 5: case 6: case 7: case 18:
            goto L_14137dd70;
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 19: case 20: case 21: case 22:
            if (!((v5 >> 16) & 1)) goto L_14137dd70;
            v16 = 2;
            break;
        default:
            __unreachable();
        }
        v17 = *(ptr_u *)&g_14251f348;
        v18 = (struct class_14200fcb0 *)VCALL(v17, 10)(v17, 72, 0) /* likely */;
        if (v18 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct class_14200fcb0 *)class_14200fcb0__ctor(v18, &local_e0, v16, local_c8, 0, (uint8_t)(v5 >> 28) & 1, local_100);
        }
        if (v15 != NULL) {
            sub_1413c2910(a1, v15);
            v19 = v16 != 1;
            if (!v19) {
                v20 = *(ptr_u *)&g_14251f348;
                v21 = (struct class_142010360 *)VCALL(v20, 10)(v20, 1056, 0) /* likely */;
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (struct class_142010360 *)class_142010360__ctor(v21, v15, a1, v5);
                }
                if (v22 != NULL) {
                    if ((uint8_t)sub_1413c16f0(v22, v7) != 0) goto L_b25;
                    sub_14135f700(v22);
                }
                sub_14137b5a0(v15);
                v15 = NULL;
                goto L_b24;
            }
            v22 = NULL;
        L_b25:
            v23 = sub_14137cfa0(a1, v15, v5, v19 ? 0 : (uint64_t)&local_130, 1, local_f0, local_100);
            v24 = (struct s_14137b6f0_0 *)local_118;
            local_138 = v23;
            sub_14137b6f0(v24, v15);
            if (local_138 == 0) {
                v25 = (struct s_14137d8e0_34 *)local_130;
                v26 = NULL;
                goto L_b60;
            }
            if (v19) {
                v27 = *(ptr_u *)&g_14251f348;
                v28 = (struct class_14200c888 *)VCALL(v27, 10)(v27, 72, 0) /* likely */;
                if (v28 == NULL) {
                    v29 = NULL;
                } else {
                    v29 = (struct class_14200c888 *)class_14200c888__ctor(v28, v15, local_138, v7, *(uint32_u *)local_110, a1);
                }
                if (((uint8_t)v5 & 0x11) == 0) {
                    if ((uint8_t)sub_1413c2960(a1) != 0) goto L_b50;
                }
                v29->vt->vf1__purecall(v29) /* likely */;
                if (v29->f0x40_64 == 0) {
                    sub_14137b5a0(local_138);
                    sub_14135f700(v29);
                    v25 = (struct s_14137d8e0_34 *)local_130;
                    v26 = NULL;
                    goto L_b60;
                }
            L_b50:
                if (v29 != NULL) {
                    sub_14135f700(v29);
                }
                v25 = (struct s_14137d8e0_34 *)local_130;
            } else {
                v25 = (struct s_14137d8e0_34 *)local_130;
                v30 = ((uint8_t)v5 & 0x10) != 0 ? NULL : v25;
                v31 = v30 == NULL;
                if (!v31) {
                    sub_14137fb90(v22, v30);
                }
                v32 = v25 == NULL;
                if (!v32) {
                    v22->f0x370_64 = v25->f0x58_64;
                }
                if (((uint8_t)v5 & 1) != 0) {
                    v22->vt->vf1(v22) /* likely */;
                } else if ((uint8_t)sub_1413c2960(local_f8) == 0) {
                    v22->vt->vf1(v22) /* likely */;
                }
                if (!v31) {
                    if (!v32) {
                        sub_14135f700(v25);
                    }
                    v25 = NULL;
                }
                if (v22 != NULL) {
                    sub_14135f700(v22);
                }
                if (v7 != NULL) {
                    sub_14135f700(v7);
                }
                a1 = (struct s_14137d8e0_0 *)local_f8;
                v7 = NULL;
                v22 = NULL;
            }
            v26 = (void *)sub_14137cc20(local_138, v25, a1, (uint8_t)v5, local_f0);
            goto L_b60;
        }
    L_b24:
        sub_141373f70(&local_128, "Failed to load SWF file \"", local_c8, "\"\n");
        sub_14137b2b0(local_118, (local_128 & 0xfffffffffffffffc) + 12);
        v14 = local_128;
        goto L_b57;
    }
L_14137dd70:
    sub_141373f70(&local_108, "Unknown file format at URL \"", local_c8, &g_142001809);
    v33 = (void *)local_e8;
    if (v33 == NULL) {
        sub_14137b2b0(local_118, (local_108 & 0xfffffffffffffffc) + 12);
        v14 = local_108;
        v15 = NULL;
    } else {
        sub_14137f270(v33 + 24, "%s", (local_108 & 0xfffffffffffffffc) + 12) /* likely */;
        sub_14137b2b0(local_118, (local_108 & 0xfffffffffffffffc) + 12);
        v14 = local_108;
        v15 = NULL;
    }
L_b57:
    v34 = (void *)(v14 & 0xfffffffffffffffc);
    v35 = v34 + 8;
    v36 = *(uint32_u *)v35;
    *(uint32_u *)v35 = v36 - 1;
    if (v36 != 1) {
        v22 = NULL;
        v25 = (struct s_14137d8e0_34 *)local_130;
        v26 = NULL;
    } else {
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, v34) /* likely */;
        v22 = NULL;
        v25 = (struct s_14137d8e0_34 *)local_130;
        v26 = NULL;
    }
L_b60:
    v38 = (void *)local_e0;
    if (v38 != NULL) {
        VCALL(v38, 2)(v38, local_d8) /* likely */;
    }
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    if (v22 != NULL) {
        sub_14135f700(v22);
    }
    if (v25 != NULL) {
        sub_14135f700(v25);
    }
    if (v15 != NULL) {
        sub_14137b5a0(v15);
    }
    v39 = local_120;
    if (v39 != 1) {
        if (v39 >= 2) {
            sub_14135f700(local_118);
        }
    } else {
        sub_14137b5a0(local_118);
    }
    return v26;
}
