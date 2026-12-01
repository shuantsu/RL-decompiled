/* sub_1419527d0 @ 0x1419527d0
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhase.cpp:701
 * 90 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01ad8
 * calls:
 *   0x1419527f9 sub_1417dc5f0
 *   0x141952816 sub_141952bc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4590 "..\\..\\software\\src\\PxsBroadPhase.cpp"
 * interface:
 *   signature: void sub_1419527d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141952bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419527d0 sub_1419527d0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1419527d0(uint64_t a1)
{
    struct s_141952bc0_0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141952bc0_0 *)sub_1417dc5f0(480, "..\\..\\software\\src\\PxsBroadPhase.cpp", 701) /* likely */;
    if (v1 != NULL) {
        sub_141952bc0(v1, a1);
    }
    return;
}
