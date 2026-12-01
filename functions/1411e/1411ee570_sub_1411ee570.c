/* sub_1411ee570 @ 0x1411ee570
 * 196 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee589 __chkstk
 *   0x1411ee5c5 sub_1411eccf0
 *   0x1411ee5d1 sub_1411ee840
 *   0x1411ee5df sub_14000b700
 *   0x1411ee5ee sub_1411eec60
 *   0x1411ee611 sub_14000b700
 *   0x1411ee61f sub_1411e1720
 * tail calls:
 *   sub_1411eccb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a0d0 g_14251a0d0 read|write 8
 *   0x14251a0d8 g_14251a0d8 read 4
 *   0x14251a0e0 g_14251a0e0 read 8
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 * interface:
 *   signature: void sub_1411ee570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ee570 sub_1411ee570 (196 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1411ee570(struct s_1411eec60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (*(uint32_u *)&g_14251a0d8 != 0) {
        v1 = *(uint64_u *)&g_14251a100;
        if ((uint64_t)a1 >= v1) {
            if ((uint64_t)a1 < *(uint64_u *)&g_14251a108 + v1) {
                if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a0e0) == 0) {
                    return;
                }
                v2 = sub_1411ee840(a1);
                sub_14000b700(a1, v2);
                *(uint64_u *)&g_14251a0d0 = *(uint64_u *)&g_14251a0d0 - v2;
                sub_1411eec60(a1);
                sub_1411eccb0(*(uint64_u *)&g_14251a0e0); return;
            }
        }
    }
    sub_14000b700(a1, a2);
    sub_1411e1720();
    return;
}
