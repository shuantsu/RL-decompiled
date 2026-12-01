/* sub_1410872d0 @ 0x1410872d0
 * 193 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410872e5 sub_1410876d0
 *   0x1410872f6 sub_141087770
 *   0x141087306 sub_14108b640
 *   0x141087359 ReleaseSemaphore (import)
 * tail calls:
 *   sub_14108b640
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d50 g_142518d50 read|write 4
 *   0x142518d54 g_142518d54 read|write 4
 *   0x142518d58 g_142518d58 read 8
 *   0x142518d60 g_142518d60 write 4
 *   0x142518d68 g_142518d68 read 8
 * interface:
 *   signature: void sub_1410872d0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

// 0x1410872d0 sub_1410872d0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1410872d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141088e30_1 *v2;
    uint32_t v3;
    int32_t v4;

    v1 = a3;
    v2 = (struct s_141088e30_1 *)sub_1410876d0(a1, a2);
    if ((uint64_t)v2 != *(uint64_u *)&g_142518d68) {
        sub_141088ab0(0, v2, v1, a2); return;
    }
    sub_141087770();
    sub_141088ab0(0, v2, v1, a2);
    v3 = *(uint32_u *)&g_142518d54;
    *(uint32_u *)&g_142518d54 = v3 - 1;
    if (v3 != 1) {
        *(uint32_u *)&g_142518d50 = *(uint32_u *)&g_142518d50 - 1;
        return;
    }
    *(uint32_u *)&g_142518d60 = 0;
    v4 = *(uint32_u *)&g_142518d50 - 1;
    *(uint32_u *)&g_142518d50 = v4;
    if (v4 >= 0) {
        ReleaseSemaphore(*(uint64_u *)&g_142518d58, 1, 0) /* likely */;
    }
    return;
}
