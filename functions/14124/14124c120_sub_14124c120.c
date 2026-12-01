/* sub_14124c120 @ 0x14124c120
 * 183 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c127 __chkstk
 *   0x14124c14c sub_1411f1490
 *   0x14124c15c sub_1411f1800
 *   0x14124c16f sub_1411f1200
 *   0x14124c17f sub_1411f13b0
 *   0x14124c192 sub_1411ec580
 *   0x14124c19e sub_1411ecb70
 *   0x14124c1c7 sub_1411f1800
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a728 g_14251a728 read|write 8
 *   0x14251a730 g_14251a730 read|write 8
 *   0x14251a738 g_14251a738 read|write 8
 *   0x14251a748 g_14251a748 write 4
 * interface:
 *   signature: void sub_14124c120(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1490_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1800_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f13b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c120 sub_14124c120 (183 bytes)
// likely: that there is no result (heuristic)
void sub_14124c120(int32_t a1)
{
    struct s_1411f1490_0 *v1;
    uint64_t v2;
    struct s_1411f13b0_0 *v3;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a728;
    if (v1 != NULL) {
        *(uint32_u *)&g_14251a748 = a1;
        v2 = sub_1411f1490(v1);
        sub_1411f1800(*(uint64_u *)&g_14251a728, 0);
        sub_1411f1200(*(uint64_u *)&g_14251a728, sub_14124c390);
        v3 = *(ptr_u *)&g_14251a728;
        if (a1 <= -1) {
            sub_1411f13b0(v3);
            sub_1411ec580(*(uint64_u *)&g_14251a738, sub_14124c360);
            sub_1411ecb70(*(uint64_u *)&g_14251a730);
            *(uint64_u *)&g_14251a728 = 0;
            *(uint64_u *)&g_14251a738 = 0;
            *(uint64_u *)&g_14251a730 = 0;
            return;
        }
        sub_1411f1800(v3, (uint32_t)v2);
    }
    return;
}
