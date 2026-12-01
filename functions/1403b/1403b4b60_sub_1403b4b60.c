/* sub_1403b4b60 @ 0x1403b4b60
 * 280 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b4b6c __chkstk
 *   0x1403b4bb0 sub_1403e40e0
 *   0x1403b4bb5 sub_14039caf0
 *   0x1403b4bc7 sub_140397a90
 *   0x1403b4be9 sub_140396550
 *   0x1403b4c1a sub_140396550
 *   0x1403b4c2f sub_1403a5030
 *   0x1403b4c51 sub_1403963c0
 *   0x1403b4c69 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b6ac10 u"TREATLOADWARNINGSASERRORS"
 *   0x141b6ac44 u"%s"
 *   0x141b6ac4c u"%s"
 *   0x141b6ac54 u"%s"
 *   0x141b6ac5c u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1403b4b60(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (likely), ...)  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b4b60 sub_1403b4b60 (280 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1403b4b60(uint64_t a1, uint32_t a2, uint64_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    uint8_t local_2028[8192];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = r9;
    __chkstk();
    sub_1403e40e0(local_2028, 4096, 4095, &shadow_3, stack_arg_0);
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"TREATLOADWARNINGSASERRORS", 0) != 1) {
        v1 = a2 & 0x2000;
        if (v1 == 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"%s", local_2028) /* likely */;
        }
        if (((uint8_t)a2 & 8) != 0) {
            sub_1403a5030(u"%s", a3) /* likely */;
        }
        if (((uint8_t)a2 & 2) == 0 && v1 != 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s", local_2028) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", local_2028) /* likely */;
    }
    return;
}
