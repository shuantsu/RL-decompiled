/* sub_141295c30 @ 0x141295c30
 * 620 bytes, 32 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295c3f __chkstk
 *   0x141295cbe sub_1412083e0
 *   0x141295ce8 sub_1412083e0
 *   0x141295d0d sub_1411e2570
 *   0x141295d16 sub_14124dfb0
 *   0x141295d1e BIO_new_ex
 *   0x141295d35 sub_1411e30d0
 *   0x141295d59 sub_1411e2570
 *   0x141295d70 sub_1411e2570
 *   0x141295d8f sub_1411e2570
 *   0x141295df8 sub_1412083e0
 *   0x141295e39 sub_1412082d0
 *   0x141295e5e sub_1411e2570
 *   0x141295e6b sub_1411e3050
 *   0x141295e73 sub_1411e2750
 *   0x141295e86 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb649c "cons: "
 *   0x141fb64a4 "prim: "
 *   0x141fb64b0 "%5ld:d=%-2d hl=%ld l=%4ld %s"
 *   0x141fb64d0 "%5ld:d=%-2d hl=%ld l=inf  %s"
 *   0x141fb64f0 "priv [ %d ] "
 *   0x141fb6500 "cont [ %d ]"
 *   0x141fb6510 "appl [ %d ]"
 *   0x141fb6520 "<ASN1 %d>"
 *   0x141fb652c "%-18s"
 *   0x141fb65e8 "(unknown)"
 * globals:
 *   0x141fb6210 g_141fb6210 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_141295c30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x141295c30 sub_141295c30 (620 bytes)
// likely: the result (heuristic)
int32_t sub_141295c30(struct s_1411e2570_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v6, v7, v8, v9, v10;
    int32_t v2;
    uint64_t v3, v4, v11, v12, v13, v14, v15, v16, v17;
    struct s_1411e2750_0 *v5;
    uint8_t local_c8[128];

    __chkstk();
    v1 = a8;
    v2 = a6;
    v3 = ((uint8_t)v1 & 0x20) == 0 ? (uint64_t)"prim: " : (uint64_t)"cons: ";
    if (v1 == 33) {
        v4 = sub_1412083e0(local_c8, 128, "%5ld:d=%-2d hl=%ld l=inf  %s", a2, a3, a4, v3) /* likely */;
    } else {
        v4 = sub_1412083e0(local_c8, 128, "%5ld:d=%-2d hl=%ld l=%4ld %s", a2, a3, a4, a5, v3) /* likely */;
    }
    if ((int32_t)v4 < 1) {
        v5 = NULL;
        v6 = 0;
        sub_1411e2750(v5);
        return v6;
    }
    if (a1 == NULL) {
        v7 = 0xffffffff;
        v8 = 0;
        v5 = NULL;
    } else {
        if ((int32_t)sub_1411e2570(a1, 79, 0, local_c8) /* likely */ > 0) {
            v8 = 0;
            v5 = NULL;
        } else {
            v5 = (struct s_1411e2750_0 *)BIO_new_ex(sub_14124dfb0());
            if (v5 == NULL) {
                v6 = 0;
                sub_1411e2750(v5);
                return v6;
            }
            a1 = (struct s_1411e2570_0 *)sub_1411e30d0(v5, a1);
            if (a1 == NULL) {
                v6 = 0;
                sub_1411e2750(v5);
                return v6;
            }
            v8 = 1;
        }
        v7 = (uint32_t)sub_1411e2570(a1, 81, 0, 0) /* likely */;
        if ((int32_t)sub_1411e2570(a1, 79, 0, local_c8) /* likely */ < 1) {
            v6 = 0;
            goto L_b26;
        }
        if ((int32_t)sub_1411e2570(a1, 80, a9, 0) /* likely */ < 0) {
            v6 = 0;
            goto L_b26;
        }
    }
    v9 = a7;
    if ((uint8_t)(v9 & 0xc0) != 192) {
        if ((int8_t)v9 > -1) {
            if (((uint8_t)v9 & 0x40) == 0) {
                if (v2 < 31) {
                    if (((uint32_t)(v2 - 258) & 0xfffffff7) != 0) {
                        v10 = v2;
                    } else {
                        v10 = (uint32_t)v2 & 0xfffffeff;
                    }
                    if (v10 > 30) {
                        v11 = (uint64_t)"(unknown)";
                        v6 = (int32_t)sub_1412082d0(a1, "%-18s", v11) /* likely */ > 0;
                        goto L_b26;
                    }
                    v12 = *(uint64_u *)(g_141fb6210 + ((int64_t)(int32_t)v10 << 3));
                    v6 = (int32_t)sub_1412082d0(a1, "%-18s", v12) /* likely */ > 0;
                    goto L_b26;
                }
                v13 = (uint64_t)"<ASN1 %d>";
                sub_1412083e0(local_c8, 128, v13, (uint32_t)v2) /* likely */;
                v14 = (uint64_t)local_c8;
            } else {
                v15 = (uint64_t)"appl [ %d ]";
                sub_1412083e0(local_c8, 128, v15, (uint32_t)v2) /* likely */;
                v14 = (uint64_t)local_c8;
            }
        } else {
            v16 = (uint64_t)"cont [ %d ]";
            sub_1412083e0(local_c8, 128, v16, (uint32_t)v2) /* likely */;
            v14 = (uint64_t)local_c8;
        }
    } else {
        v17 = (uint64_t)"priv [ %d ] ";
        sub_1412083e0(local_c8, 128, v17, (uint32_t)v2) /* likely */;
        v14 = (uint64_t)local_c8;
    }
    v6 = (int32_t)sub_1412082d0(a1, "%-18s", v14) /* likely */ > 0;
L_b26:
    if ((int32_t)v7 >= 0) {
        sub_1411e2570(a1, 80, v7, 0) /* likely */;
    }
    if (v8 != 0) {
        sub_1411e3050(a1);
    }
    sub_1411e2750(v5);
    return v6;
}
