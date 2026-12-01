/* sub_14058e0d0 @ 0x14058e0d0
 * 92 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e117 sub_1403e2db0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_14058e0d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x214_32, f0x218_32, f0x21c_32, f0x220_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e0d0 sub_14058e0d0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14058e0d0(struct class_141c076c0 *a1, uint32_t a2)
{
    uint8_t local_18[16];

    if ((*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) || *(uint32_u *)&g_1423b8e18 != 0) {
        if (a2 == 0) {
            if ((a1->f0x220_32 | a1->f0x21c_32 | a1->f0x218_32 | a1->f0x214_32) != 0) {
                return;
            }
        }
        *(uint128_u *)&a1->f0x214_32 = *(uint128_u *)sub_1403e2db0(local_18);
    }
    return;
}
