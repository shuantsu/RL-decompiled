/* sub_140de12f0 @ 0x140de12f0
 * 93 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de132c sub_1403e43f0
 * tail calls:
 *   (through a pointer)
 *   sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e49b00 u"Pure virtual function being called while application was run..."
 *   0x141e49c70 u"Pure virtual function being called"
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142511820 g_142511820 read 8
 *   0x142512240 g_142512240 read|write 4
 * interface:
 *   signature: void sub_140de12f0()  [parameters at least these (a call without a summary or a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140de12f0 sub_140de12f0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140de12f0(void)
{
    uint32_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_142512240 == 0) {
        v1 = *(uint32_u *)&g_1423b8e3c;
        *(uint32_u *)&g_142512240 = 1;
        if (v1 != 0) {
            sub_1403e43f0(0, u"Pure virtual function being called while application was running (GIsRunning == 1).") /* likely */;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual function being called") /* likely */; return;
    }
    v2 = *(uint64_u *)&g_142511820;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)() /* likely */; return;
}
