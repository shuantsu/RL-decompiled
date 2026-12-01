/* sub_140e511a0 @ 0x140e511a0
 * 115 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e511b4 sub_140e63130
 *   0x140e511bf sub_1403078b0
 *   0x140e511d6 (indirect)
 *   0x140e51201 sub_1403963c0
 * tail calls:
 *   sub_140e50fd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f610 u"Attempting to call PsyNet_X.QueueRPC() without a primary con..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: i64@rax sub_140e511a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50fd0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e50fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e511a0 sub_140e511a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140e511a0(uint64_t a1, struct s_140e50fd0_1 *a2)
{
    struct s_1403078b0_0 *v1;
    void *v2;
    struct s_140e50fd0_0 *v3;

    v1 = *(ptr_u *)&g_1423db628;
    v2 = (void *)sub_1403078b0(v1, sub_140e63130());
    if (v2 != NULL) {
        v3 = (struct s_140e50fd0_0 *)VCALL(v2, 81)(v2) /* likely */;
        if (v3 != NULL) {
            return sub_140e50fd0(v3, a2);
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Attempting to call PsyNet_X.QueueRPC() without a primary connection.") /* likely */;
    return 0;
}
