/* sub_1416df900 @ 0x1416df900
 * 107 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df929 sub_1416f6a40
 *   0x1416df93c sub_1416d76e0
 *   0x1416df951 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416df900(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d76e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416df900 sub_1416df900 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1416df900(void *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = sub_1416f6a40(a2, &shadow_2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1416d76e0(*(uint64_u *)a1, v1);
        if (v2 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        } else {
            *(uint64_u *)a1 = v2;
        }
    }
    return v2 != 0 ? (uint32_t)0 : 27;
}
