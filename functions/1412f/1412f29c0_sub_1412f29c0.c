/* sub_1412f29c0 @ 0x1412f29c0
 * 448 bytes, 28 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f29d5 __chkstk
 *   0x1412f29ee sub_141214c60
 *   0x1412f29f9 sub_141213fa0
 *   0x1412f2a0c sub_141214410
 *   0x1412f2a21 sub_141214450
 *   0x1412f2a59 sub_141214820
 *   0x1412f2a60 sub_1412f2b80
 *   0x1412f2a87 sub_141247760
 *   0x1412f2abf (indirect)
 *   0x1412f2afb sub_141214450
 *   0x1412f2b16 (indirect)
 *   0x1412f2b21 sub_14126f2b0
 *   0x1412f2b4e sub_1412f2bd0
 *   0x1412f2b67 sub_14126f020
 *   0x1412f2b76 sub_141214450
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fd38f0 g_141fd38f0 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_1412f29c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f29c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f29c0_32) == 24, "");

// 0x1412f29c0 sub_1412f29c0 (448 bytes)
// likely: the result (heuristic)
int32_t sub_1412f29c0(struct s_1404e7ad0_0 *a1, uint32_t a2, struct s_14126efa0_0 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v8, v11;
    struct s_1412f29c0_32 *v2;
    uint32_t v3, v9, v10, v13;
    int32_t v5, v7;
    int64_t v6;
    struct s_14126efa0_0 *v12;
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if ((int32_t)sub_141213fa0(a1, sub_141214c60()) > 0) {
        if ((uint32_t)sub_141214410(a1) == 0) {
            v1 = sub_141214450(a1, 2);
        } else {
            if ((uint32_t)sub_141214450(a1, 3) == 0) {
                v2 = (struct s_1412f29c0_32 *)a5;
                if (a4 == 0) {
                    v3 = a2;
                } else {
                    v4 = sub_141214820(a1);
                    v5 = (uint32_t)sub_1412f2b80((uint32_t)v4);
                    if (v5 >= 2) {
                        v6 = 1;
                        v7 = 1;
                        do {
                            v8 = sub_141247760(a1, *(uint16_u *)(g_141fd38f0 + (v6 << 1)));
                            if (v8 == -1) {
                                v9 = 0xffffffff;
                                return (uint64_t)v9;
                            }
                            if (v8 == 0) {
                                v1 = sub_141214450(a1, *(uint16_u *)(g_141fd38f0 + ((int64_t)v7 << 1)));
                                return v1;
                            }
                            v6 = v6 + 1;
                            v7 = v7 + 1;
                        } while (v6 < v5);
                    }
                    if (v2 != NULL) {
                        v10 = v2->f0x0_32;
                        if (v10 == 1) {
                            v11 = v2->f0x10_64;
                            if (v11 != 0) {
                                ((fn_t)v11)(1, 0xffffffff, v2->f0x8_64) /* likely */;
                            }
                        } else {
                            if (v10 != 2) {
                                v9 = 0xffffffff;
                                return (uint64_t)v9;
                            }
                            if ((uint32_t)((fn_t)v2->f0x10_64)(v10 - 1, 0xffffffff) /* likely */ == 0) {
                                v9 = 0xffffffff;
                                return (uint64_t)v9;
                            }
                        }
                    }
                    v3 = shadow_1;
                }
                if (a3 != NULL) {
                    v12 = NULL;
                } else {
                    a3 = (struct s_14126efa0_0 *)sub_14126f2b0();
                    if (a3 == NULL) {
                        v9 = 0xffffffff;
                        sub_14126f020(a3);
                        return (uint64_t)v9;
                    }
                    v12 = a3;
                }
                v13 = (uint32_t)sub_1412f2bd0(a1, v3, a3, v2, 0, &local_38);
                if (v13 == 0) {
                    a3 = v12;
                    v9 = v13;
                    sub_14126f020(a3);
                    return (uint64_t)v9;
                }
                a3 = v12;
                v9 = local_38 == 3;
                sub_14126f020(a3);
                return (uint64_t)v9;
            }
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
