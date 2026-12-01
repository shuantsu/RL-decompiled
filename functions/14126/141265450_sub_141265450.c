/* sub_141265450 @ 0x141265450
 * 74 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265457 __chkstk
 *   0x14126547a inner_loader_fetch
 *   0x14126548c sub_141282890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141265450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282890_0; /* likely: accessed elsewhere (types.h) */

// 0x141265450 sub_141265450 (74 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141265450(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    struct s_141282890_0 *v2;
    uint64_t local_38;
    uint64_t local_18;

    __chkstk();
    local_38 = a1;
    local_18 = 0;
    v1 = (void *)inner_loader_fetch(&local_38, 0, a2, a3);
    v2 = (struct s_141282890_0 *)local_18;
    if (v2 != NULL) {
        sub_141282890(v2);
    }
    return v1;
}
