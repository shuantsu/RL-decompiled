/* class_141e163b8::vf96 @ 0x140d3f9c0
 * name: class_141e163b8::vf96 (vtable); C name class_141e163b8__vf96
 * 120 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f9f0 sub_1403963c0
 *   0x140d3fa0a (indirect)
 *   0x140d3fa1e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e12600 u" and achievements"
 *   0x141e12628 u"Resetting Steam user stats%s"
 * globals:
 *   0x141e12624 g_141e12624 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * class: class_141e163b8 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: i32@rax class_141e163b8__vf96(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3f9c0 class_141e163b8__vf96 (120 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t class_141e163b8__vf96(uint64_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Resetting Steam user stats%s", a2 != 0 ? (uint64_t)u" and achievements" : (uint64_t)&g_141e12624) /* likely */;
    v1 = *(ptr_u *)&g_14250dd48;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)VCALL(v1, 21)(v1, a2 == 1) /* likely */ == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14250dd48;
        v2 = (uint8_t)VCALL(v3, 10)(v3) /* likely */ != 0;
    }
    return v2;
}
