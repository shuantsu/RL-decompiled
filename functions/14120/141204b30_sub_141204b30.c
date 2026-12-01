/* sub_141204b30 @ 0x141204b30
 * 145 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204b3b __chkstk
 *   0x141204b57 sub_1411ecc10
 *   0x141204b75 sub_1411eccf0
 *   0x141204b85 ENGINE_finish
 *   0x141204b9f sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a158 g_14251a158 read|write 8
 *   0x14251a168 g_14251a168 read 8
 *   0x14251a170 g_14251a170 write 8
 *   0x14251a178 g_14251a178 arg
 *   0x14251a180 g_14251a180 read 4
 * interface:
 *   signature: i32@rax sub_141204b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141204b30 sub_141204b30 (145 bytes)
// likely: the result (heuristic)
int32_t sub_141204b30(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1411eccb0_0 *v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a178, sub_141204660);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a180 : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a168) != 0) {
            ENGINE_finish(*(uint64_u *)&g_14251a158);
            v2 = *(ptr_u *)&g_14251a168;
            *(uint64_u *)&g_14251a158 = a2;
            *(uint64_u *)&g_14251a170 = a1;
            sub_1411eccb0(v2);
            return 1;
        }
    }
    return 0;
}
