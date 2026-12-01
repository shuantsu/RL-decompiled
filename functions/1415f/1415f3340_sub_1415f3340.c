/* sub_1415f3340 @ 0x1415f3340
 * 652 bytes, 27 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f336e sub_1413741d0
 *   0x1415f337e sub_1413741d0
 *   0x1415f3393 strcmp (import)
 *   0x1415f33b2 strcmp (import)
 *   0x1415f33d1 strcmp (import)
 *   0x1415f33f0 strcmp (import)
 *   0x1415f340f strcmp (import)
 *   0x1415f342e strcmp (import)
 *   0x1415f344a strcmp (import)
 *   0x1415f3466 strcmp (import)
 *   0x1415f3482 strcmp (import)
 *   0x1415f349e strcmp (import)
 *   0x1415f34b9 sub_141374e20
 *   0x1415f34cd sub_141374e20
 *   0x1415f34dd sub_1416262d0
 *   0x1415f34f8 isspace (import)
 *   0x1415f352b sub_141374e20
 *   0x1415f353f sub_141374e20
 *   0x1415f3559 sub_141374c20
 *   0x1415f3562 sub_1413743b0
 *   0x1415f356b sub_1413743b0
 *   0x1415f3592 sub_141374ba0
 *   0x1415f35b4 sub_141374e20
 *   0x1415f35c2 sub_141374ba0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020d78 "fontSize"
 *   0x142022d10 "fontFamily"
 *   0x142022d28 "fontStyle"
 *   0x142022d40 "fontWeight"
 *   0x142022d58 "letterSpacing"
 *   0x142022d68 "marginLeft"
 *   0x142022d78 "marginRight"
 *   0x142022d90 "textAlign"
 *   0x142022db0 "textDecoration"
 *   0x142022dc0 "textIndent"
 *   0x142022de0 "font-family"
 *   0x142022df0 "font-size"
 *   0x142022e00 "font-style"
 *   0x142022e10 "font-weight"
 *   0x142022e20 "letter-spacing"
 *   0x142022e30 "margin-left"
 *   (4 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1420004fa g_1420004fa arg
 *   0x142022c38 g_142022c38 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f3340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416262d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f3340 sub_1415f3340 (652 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3340(struct s_141374c20_0 *a1, void *a2, struct s_1416262d0_0 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t local_68;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1413741d0(&local_68, *(uint64_u *)&g_14251f348);
    sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
    v1 = *(uint64_u *)*(uint64_u *)a2;
    if ((uint32_t)strcmp(v1, "fontFamily") /* likely */ != 0) {
        if ((uint32_t)strcmp(v1, "fontSize") /* likely */ != 0) {
            if ((uint32_t)strcmp(v1, "fontStyle") /* likely */ != 0) {
                if ((uint32_t)strcmp(v1, "fontWeight") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "letterSpacing") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v1, "marginLeft") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v1, "marginRight") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v1, "textAlign") /* likely */ != 0) {
                                    if ((uint32_t)strcmp(v1, "textDecoration") /* likely */ != 0) {
                                        if ((uint32_t)strcmp(v1, "textIndent") /* likely */ == 0) {
                                            v1 = (uint64_t)"text-indent";
                                        }
                                    } else {
                                        v1 = (uint64_t)"text-decoration";
                                    }
                                } else {
                                    v1 = (uint64_t)"text-align";
                                }
                            } else {
                                v1 = (uint64_t)"margin-right";
                            }
                        } else {
                            v1 = (uint64_t)"margin-left";
                        }
                    } else {
                        v1 = (uint64_t)"letter-spacing";
                    }
                } else {
                    v1 = (uint64_t)"font-weight";
                }
            } else {
                v1 = (uint64_t)"font-style";
            }
        } else {
            v1 = (uint64_t)"font-size";
        }
    } else {
        v1 = (uint64_t)"font-family";
    }
    sub_141374e20(&local_68, v1, 0xffffffffffffffff);
    sub_141374e20(&local_68, &g_142022c38, 0xffffffffffffffff);
    sub_1416262d0(a3, shadow_1, &local_38);
    if (local_30 != 0) {
        v2 = 0;
        do {
            if ((uint32_t)isspace((uint32_t)*(int8_t *)(local_38 + v2)) /* likely */ != 0) {
                sub_141374ba0(&local_68, 34);
                v3 = local_38;
                sub_141374e20(&local_68, v3 != 0 ? v3 : (uint64_t)&g_141f45ceb, local_30);
                sub_141374ba0(&local_68, 34);
                v4 = (void *)&g_141f45ceb;
                goto L_b25;
            }
            v2 = v2 + 1;
        } while (v2 < local_30);
    }
    v5 = local_38;
    sub_141374e20(&local_68, v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, 0xffffffffffffffff);
    v4 = (void *)&g_141f45ceb;
L_b25:
    sub_141374e20(&local_68, &g_1420004fa, 0xffffffffffffffff);
    v6 = local_68;
    sub_141374c20(a1, v6 != 0 ? v6 : (uint64_t)v4, 0xffffffffffffffff);
    sub_1413743b0(&local_38);
    sub_1413743b0(&local_68);
    return;
}
