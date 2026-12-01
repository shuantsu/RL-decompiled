/* sub_141231b00 @ 0x141231b00
 * 163 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231b0b __chkstk
 *   0x141231b24 sub_1411ecc10
 *   0x141231b4f sub_1411eccf0
 *   0x141231b5b sub_1411ec540
 *   0x141231b69 sub_1411ec790
 *   0x141231b78 sub_1411ec540
 *   0x141231b85 sub_1411ec020
 *   0x141231b8e sub_1411eccb0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a468 g_14251a468 read 8
 *   0x14251a470 g_14251a470 arg
 *   0x14251a474 g_14251a474 read 4
 * interface:
 *   signature: void sub_141231b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec020_0 * */
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231b00_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

// 0x141231b00 sub_141231b00 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141231b00(void *a1)
{
    uint64_t v1, v4;
    struct s_141231b00_32 *v2;
    uint32_t v3;
    struct s_1411ec020_0 *v5;
    int32_t v6;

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
    if ((int32_t)sub_1411ec540(v2->f0x0_64) < 1) {
        sub_1411eccb0(v2->f0x8_64);
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = sub_1411ec790(v2->f0x0_64, v3);
        v5 = (struct s_1411ec020_0 *)v2->f0x0_64;
        if (v4 == (uint64_t)a1) break;
        v6 = v3 + 1;
        if (v6 >= (int32_t)sub_1411ec540(v5)) {
            sub_1411eccb0(v2->f0x8_64);
            return;
        }
        v3 = v6;
    }
    sub_1411ec020(v5, v3);
    sub_1411eccb0(v2->f0x8_64);
    return;
}
