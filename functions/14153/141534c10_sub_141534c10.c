/* sub_141534c10 @ 0x141534c10
 * 452 bytes, 23 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141534c35 strcmp (import)
 *   0x141534c54 strcmp (import)
 *   0x141534c73 strcmp (import)
 *   0x141534c92 strcmp (import)
 *   0x141534cb1 strcmp (import)
 *   0x141534cd0 strcmp (import)
 *   0x141534cec strcmp (import)
 *   0x141534d08 strcmp (import)
 *   0x141534d24 strcmp (import)
 *   0x141534d40 strcmp (import)
 *   0x141534d5b sub_141374c20
 *   0x141534d6f sub_141374c20
 *   0x141534d89 sub_141533860
 *   0x141534d9e sub_141374c20
 *   0x141534dac sub_1413c5580
 * tail calls:
 *   sub_141374c20
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   0x1420004fa g_1420004fa arg
 *   0x142022c38 g_142022c38 arg
 * interface:
 *   signature: void sub_141534c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141534c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533860_2 * */
    uint64_t f0x10_64; /* struct s_141374c20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534c10_0) == 24, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_141534c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534c10_32) == 28, "");

// 0x141534c10 sub_141534c10 (452 bytes)
// likely: that there is no result (heuristic)
void sub_141534c10(struct s_141534c10_0 *a1, void *a2, struct s_141533860_0 *a3)
{
    void *v1;
    struct s_141534c10_32 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)*(uint64_u *)a2;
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
                                            v1 = (void *)"text-indent";
                                        }
                                    } else {
                                        v1 = (void *)"text-decoration";
                                    }
                                } else {
                                    v1 = (void *)"text-align";
                                }
                            } else {
                                v1 = (void *)"margin-right";
                            }
                        } else {
                            v1 = (void *)"margin-left";
                        }
                    } else {
                        v1 = (void *)"letter-spacing";
                    }
                } else {
                    v1 = (void *)"font-weight";
                }
            } else {
                v1 = (void *)"font-style";
            }
        } else {
            v1 = (void *)"font-size";
        }
    } else {
        v1 = (void *)"font-family";
    }
    sub_141374c20(a1->f0x10_64, v1, 0xffffffffffffffff);
    sub_141374c20(a1->f0x10_64, &g_142022c38, 0xffffffffffffffff);
    sub_141533860(a3, &shadow_0, a1->f0x8_64, 0xffffffff, 0);
    v2 = (struct s_141534c10_32 *)shadow_0;
    sub_141374c20(a1->f0x10_64, v2->f0x0_64, 0xffffffffffffffff);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    sub_141374c20(a1->f0x10_64, &g_1420004fa, 0xffffffffffffffff); return;
}
