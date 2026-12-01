/* sub_1412a7570 @ 0x1412a7570
 * source (likely, from 2 reporter calls): crypto\asn1\t_pkey.c:73-91
 * 634 bytes, 25 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7587 __chkstk
 *   0x1412a75a7 sub_141214400
 *   0x1412a75d7 sub_1411e2be0
 *   0x1412a75e3 sub_1404e7ad0
 *   0x1412a75f9 sub_1412082d0
 *   0x1412a7610 sub_141214820
 *   0x1412a7620 sub_1411ab670
 *   0x1412a762a sub_1411ab670
 *   0x1412a764e sub_1412082d0
 *   0x1412a765d sub_141214820
 *   0x1412a768a sub_1411e16d0
 *   0x1412a76c2 sub_1412082d0
 *   0x1412a76d7 sub_141213d20
 *   0x1412a7732 sub_1411e3130
 *   0x1412a7748 sub_1411e2be0
 *   0x1412a7772 sub_1412082d0
 *   0x1412a7795 sub_1411e3460
 *   0x1412a77ba sub_1411e1820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb66b4 "%02x%s"
 *   0x141fba948 "%s 0\n"
 *   0x141fba950 "%s %s%lu (%s0x%lx)\n"
 *   0x141fba968 "crypto\\asn1\\t_pkey.c"
 *   0x141fba980 " (Negative)"
 *   0x141fba98c "%s%s\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 *   0x141f89200 g_141f89200 addr
 * interface:
 *   signature: i32@rax sub_1412a7570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7570 sub_1412a7570 (634 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7570(struct s_1411e2be0_0 *a1, uint64_t a2, struct s_1404e7ad0_0 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v10, v11;
    void *v2, *v4, *v6;
    uint64_t v3, v8, v9, v12;
    int64_t v7;
    uint64_t local_38;

    v1 = a5;
    __chkstk();
    if (a3 == NULL) {
        return 1;
    }
    v2 = (uint32_t)sub_141214400(a3) != 0 ? (void *)&g_141f89200 : (void *)&g_141d8c2b8;
    if ((uint32_t)sub_1411e2be0(a1, v1, 128) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1404e7ad0(a3) == 0) {
        if ((int32_t)((uint32_t)sub_141214820(a3) + 7) > 71) {
            v3 = (int32_t)((uint32_t)sub_141214820(a3) + 7) / 8 + 1;
            v4 = (void *)sub_1411e16d0(v3);
            local_38 = (uint64_t)v4;
            if (v4 == NULL) {
                v5 = 0;
                sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
                return v5;
            }
            *(uint8_t *)v4 = 0;
            if ((int32_t)sub_1412082d0(a1, "%s%s\n", a2, *(uint8_t *)v2 == 45 ? (uint64_t)" (Negative)" : (uint64_t)&g_141d8c2b8) /* likely */ < 1) {
                v5 = 0;
                sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
                return v5;
            }
            v6 = v4 + 1;
            v7 = sub_141213d20(a3, v6);
            if (*(int8_t *)v6 <= -1) {
                v7 = (uint32_t)v7 + 1;
                v6 = v4;
            }
            v8 = (int32_t)v7;
            if ((uint32_t)v7 != 0) {
                v9 = 0;
                do {
                    if (v9 == v9 / 15 * 15) {
                        if (v9 != 0) {
                            if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
                                v5 = 0;
                                sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
                                return v5;
                            }
                        }
                        if ((uint32_t)sub_1411e2be0(a1, v1 + 4, 128) == 0) {
                            v5 = 0;
                            sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
                            return v5;
                        }
                    }
                    if ((int32_t)sub_1412082d0(a1, "%02x%s", *(uint8_t *)(v6 + v9), v9 == v8 - 1 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f63cdc) /* likely */ < 1) {
                        v5 = 0;
                        sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
                        return v5;
                    }
                    v9 = v9 + 1;
                } while (v9 < v8);
            }
            v5 = (int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) > 0;
            sub_1411e1820(v4, v3, "crypto\\asn1\\t_pkey.c", 91) /* likely */;
            return v5;
        }
        v10 = *(uint32_u *)sub_1411ab670(a3);
        v11 = *(uint32_u *)sub_1411ab670(a3);
        v12 = sub_1412082d0(a1, "%s %s%lu (%s0x%lx)\n", a2, v2, v11, v2, v10) /* likely */;
    } else {
        v12 = sub_1412082d0(a1, "%s 0\n", a2) /* likely */;
    }
    if ((int32_t)v12 > 0) {
        return 1;
    }
    return 0;
}
