/* sub_141231920 @ 0x141231920
 * source (likely, from 2 reporter calls): crypto\initthread.c
 * 268 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231935 __chkstk
 *   0x141231945 sub_1411ecb00
 *   0x14123196c sub_1411e1a00
 *   0x14123197f sub_1411ecc80
 *   0x141231996 sub_1411e1720
 *   0x1412319ad sub_1411ecc10
 *   0x1412319d1 sub_1411eccf0
 *   0x1412319e0 sub_1411ec620
 *   0x1412319eb sub_1411eccb0
 *   0x1412319f9 sub_1411ecc80
 *   0x141231a0f sub_1411ecc80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14251a468 g_14251a468 read 8
 *   0x14251a470 g_14251a470 arg
 *   0x14251a474 g_14251a474 read 4
 * interface:
 *   signature: i64@rax sub_141231920(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231920_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141231920 sub_141231920 (268 bytes)
// likely: the result (heuristic)
uint64_t sub_141231920(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_141231920_32 *v3;

    __chkstk();
    v1 = sub_1411ecb00(a1);
    if (a2 != 0) {
        if (v1 != 0) {
            return v1;
        }
        v1 = sub_1411e1a00((uint32_t)(v1 + 8));
        if (v1 == 0) {
            return 0;
        }
        if ((uint32_t)sub_1411ecc80(a1, v1) /* likely */ != 0) {
            v2 = sub_1411ecc10(&g_14251a470, sub_141231860);
            if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_14251a474 : 0) != 0) {
                v3 = *(ptr_u *)&g_14251a468;
                if (v3 != NULL) {
                    if ((uint32_t)sub_1411eccf0(v3->f0x8_64) != 0) {
                        v4 = sub_1411ec620(v3->f0x0_64, v1) /* likely */;
                        sub_1411eccb0(v3->f0x8_64);
                        if ((uint32_t)v4 != 0) {
                            return v1;
                        }
                    }
                }
            }
            sub_1411ecc80(a1, 0) /* likely */;
        }
        sub_1411e1720();
        return 0;
    }
    if (a3 == 0) {
        sub_1411ecc80(a1, 0) /* likely */;
    }
    return v1;
}
