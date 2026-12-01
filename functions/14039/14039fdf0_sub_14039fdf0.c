/* sub_14039fdf0 @ 0x14039fdf0
 * 603 bytes, 43 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039fe87 _wcsnicmp (import)
 *   0x14039ff17 _wcsnicmp (import)
 *   0x1403a0033 sub_140396550
 * tail calls:
 *   sub_14038fc80
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66f3a u"INAL_RELEASE"
 *   0x141b66f5a u"INAL_RELEASE_DC"
 *   0x141b66f80 u"Using FINAL RELEASE scripts as per the command-line option"
 * globals:
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7a10 g_1423e7a10 read|addr 2
 *   0x1423e7a11 g_1423e7a11 addr
 * interface:
 *   signature: void sub_14039fdf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038fc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14038fc80_0; /* likely: accessed elsewhere (types.h) */

struct s_14039fdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039fdf0_32) == 4, "");

struct s_14039fdf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039fdf0_33) == 4, "");

struct s_14038fc80_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14039fdf0 sub_14039fdf0 (603 bytes)
// likely: that there is no result (heuristic)
void sub_14039fdf0(struct s_14038fc80_0 *a1)
{
    uint16_t v1, v2, v4, v9, v11, v12, v14, v19, v20, v21;
    struct s_14039fdf0_32 *v3;
    uint64_t v5, v15;
    uint32_t v6, v8, v16, v18;
    void *v7, *v17;
    struct s_14038fc80_1 *v10;
    struct s_14039fdf0_33 *v13;

    v1 = *(uint16_u *)&g_1423e7a10;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14039fdf0_32 *)&g_1423e7a10;
        for (;;) {
        continue_b1:
            if ((uint64_t)v3 != 0xfffffffffffffffe) {
                v4 = v3->f0x2_16;
                if (v4 != 0) {
                    v5 = v4;
                    v6 = 0;
                    v7 = (void *)v3 + 4;
                    do {
                        v8 = v5 - 32;
                        v9 = (uint16_t)(v5 - 97) > 25 ? (uint16_t)v5 : (uint16_t)v8;
                        if (v6 == 0 && v9 == 70) {
                            if ((uint32_t)_wcsnicmp(v7, u"INAL_RELEASE", 12) /* likely */ == 0) {
                                v3 = v7 - 2;
                                if ((uint64_t)v7 == 2) break;
                                if ((uint64_t)v3 < (uint64_t)&g_1423e7a11 || ((*(uint16_u *)(v7 - 4) - 45) & 0xfffd) != 0) goto continue_b1;
                                if ((uint64_t)v7 == 0xffffffffffffffe8) {
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 848, u"Using FINAL RELEASE scripts as per the command-line option") /* likely */;
                                    v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 224);
                                    sub_14038fc80(a1, v10); return;
                                }
                                v11 = *(uint16_u *)(v7 + 24);
                                if (v11 == 0) {
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 848, u"Using FINAL RELEASE scripts as per the command-line option") /* likely */;
                                    v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 224);
                                    sub_14038fc80(a1, v10); return;
                                }
                                if (v11 > 61 || !(((uint64_t)0x2000000100000200 >> ((uint64_t)v11 & 0x3f)) & 1)) goto continue_b1;
                                sub_140396550(*(uint64_u *)&g_1423b8e70, 848, u"Using FINAL RELEASE scripts as per the command-line option") /* likely */;
                                v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 224);
                                sub_14038fc80(a1, v10); return;
                            }
                        }
                        if ((uint16_t)((((uint64_t)v8 & 0xffffffffffff0000) | v9) - 65) < 26 || (uint16_t)(v9 - 48) < 10) {
                            v6 = 1;
                        } else {
                            v6 = 0;
                        }
                        v12 = *(uint16_u *)v7;
                        v5 = v12;
                        v7 = v7 + 2;
                    } while (v12 != 0);
                }
            }
            v2 = *(uint16_u *)&g_1423e7a10;
            break;
        }
    }
    if (v2 == 0) {
        v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 208);
        sub_14038fc80(a1, v10); return;
    }
    v13 = (struct s_14039fdf0_33 *)&g_1423e7a10;
    for (;;) {
        if ((uint64_t)v13 == 0xfffffffffffffffe) break;
        v14 = v13->f0x2_16;
        if (v14 == 0) break;
        v15 = v14;
        v16 = 0;
        v17 = (void *)v13 + 4;
        for (;;) {
            v18 = v15 - 32;
            v19 = (uint16_t)(v15 - 97) > 25 ? (uint16_t)v15 : (uint16_t)v18;
            if (v16 == 0 && v19 == 70) {
                if ((uint32_t)_wcsnicmp(v17, u"INAL_RELEASE_DC", 15) /* likely */ == 0) break;
            }
            if ((uint16_t)((((uint64_t)v18 & 0xffffffffffff0000) | v19) - 65) < 26 || (uint16_t)(v19 - 48) < 10) {
                v16 = 1;
            } else {
                v16 = 0;
            }
            v20 = *(uint16_u *)v17;
            if (v20 == 0) {
                v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 208);
                sub_14038fc80(a1, v10); return;
            }
            v15 = v20;
            v17 = v17 + 2;
        }
        v13 = v17 - 2;
        if ((uint64_t)v17 == 2) break;
        if ((uint64_t)v13 < (uint64_t)&g_1423e7a11 || ((*(uint16_u *)(v17 - 4) - 45) & 0xfffd) != 0) continue;
        if ((uint64_t)v17 == 0xffffffffffffffe2) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 848, u"Using FINAL RELEASE scripts as per the command-line option") /* likely */;
            v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 224);
            sub_14038fc80(a1, v10); return;
        }
        v21 = *(uint16_u *)(v17 + 30);
        if (v21 == 0 || (v21 <= 61 && ((uint64_t)0x2000000100000200 >> ((uint64_t)v21 & 0x3f)) & 1)) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 848, u"Using FINAL RELEASE scripts as per the command-line option") /* likely */;
            v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 224);
            sub_14038fc80(a1, v10); return;
        }
    }
    v10 = (struct s_14038fc80_1 *)(*(uint64_u *)&g_1423b0d98 + 208);
    sub_14038fc80(a1, v10); return;
}
