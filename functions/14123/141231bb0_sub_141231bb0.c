/* sub_141231bb0 @ 0x141231bb0
 * source (likely, from 1 reporter call): crypto\initthread.c:345
 * 239 bytes, 18 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231bca __chkstk
 *   0x141231be8 sub_1411ecc10
 *   0x141231c18 sub_1411eccf0
 *   0x141231c48 (indirect)
 *   0x141231c71 sub_1411e1720
 *   0x141231c7f sub_1411eccb0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14251a468 g_14251a468 read 8
 *   0x14251a470 g_14251a470 arg
 *   0x14251a474 g_14251a474 read 4
 * interface:
 *   signature: void sub_141231bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231bb0_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141231bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141231bb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231bb0_33) == 32, "");

// 0x141231bb0 sub_141231bb0 (239 bytes)
// likely: that there is no result (heuristic)
void sub_141231bb0(uint64_t a1, void *a2)
{
    uint64_t v1, v5;
    struct s_141231bb0_32 *v2;
    struct s_141231bb0_33 *v3, *v4;

    if (a2 == NULL) {
        return;
    }
    __chkstk();
    v1 = sub_1411ecc10(&g_14251a470, sub_141231860);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a474 : 0) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14251a468;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_1411eccf0(v2->f0x8_64) == 0) {
        return;
    }
    v3 = *(ptr_u *)a2;
    if (v3 == NULL) {
        sub_1411eccb0(v2->f0x8_64);
        return;
    }
    v4 = NULL;
    do {
        if (a1 == 0 || v3->f0x8_64 == a1) {
            ((fn_t)v3->f0x10_64)(v3->f0x8_64) /* likely */;
            v5 = v3->f0x18_64;
            if (v4 != NULL) {
                v4->f0x18_64 = v5;
            } else {
                *(uint64_u *)a2 = v5;
            }
            v3 = (struct s_141231bb0_33 *)v3->f0x18_64;
            sub_1411e1720();
        } else {
            v4 = v3;
            v3 = (struct s_141231bb0_33 *)v3->f0x18_64;
        }
    } while (v3 != NULL);
    sub_1411eccb0(v2->f0x8_64);
    return;
}
