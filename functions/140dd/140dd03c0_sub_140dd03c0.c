/* sub_140dd03c0 @ 0x140dd03c0
 * 252 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd03ef GetWindowLongW (import)
 *   0x140dd0403 GetWindowLongW (import)
 *   0x140dd0433 SetWindowLongW (import)
 *   0x140dd0496 SetWindowPos (import)
 *   0x140dd049e sub_140dc56b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69d8 g_1424f69d8 read 4
 * interface:
 *   signature: void sub_140dd03c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xe4_32 */

// 0x140dd03c0 sub_140dd03c0 (252 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140dd03c0(struct class_141e42290 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v6, v7;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = GetWindowLongW(a1->f0xc0_64, 0xfffffff0) /* likely */;
    v5 = GetWindowLongW(a1->f0xc0_64, 0xffffffec) /* likely */;
    if (((uint32_t)v4 & a3) == a3) {
        v6 = 1028;
    } else {
        if (*(uint32_u *)&g_1424f69d8 == 0 || a2 == 0) {
            SetWindowLongW(a1->f0xc0_64, 0xfffffff0, a3) /* likely */;
        }
        v6 = 1060;
    }
    if (a1->f0xc8_64 == 0) {
        if (a2 == 0 && a1->f0xe4_32 == a2) {
            v7 = (uint32_t)v5 & 8;
            sub_140dc56b0((uint32_t)SetWindowPos(a1->f0xc0_64, (uint64_t)-(int32_t)(v7 != 0) & 0xfffffffffffffffe, a4, v3, v1, v2, v7 == 0 ? v6 : v6 & 0xfffffffb) /* likely */);
        }
    }
    return;
}
