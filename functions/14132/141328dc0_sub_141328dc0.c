/* sub_141328dc0 @ 0x141328dc0
 * 128 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328dcb __chkstk
 *   0x141328de8 sub_141215d50
 *   0x141328df9 sub_1411ab670
 *   0x141328e0f sub_1411f3af0
 *   0x141328e1a sub_141216450
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax sub_141328dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328dc0 sub_141328dc0 (128 bytes)
// likely: the result (heuristic)
int32_t sub_141328dc0(void *a1, void *a2)
{
    struct s_141216450_0 *v1;
    struct s_1411f3af0_0 *v2;
    void *v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1411f3af0_0 *)sub_1411ab670(a1 + 16);
    if (v2 != NULL) {
        v3 = (void *)sub_1411f3af0(v2);
    } else {
        v3 = (void *)&g_141d8c2b8;
    }
    if ((uint32_t)sub_141216450(v1, v3) == 0) {
        return 0;
    }
    return 1;
}
