/* sub_140134610 @ 0x140134610
 * 123 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140134628 sub_140137a70
 *   0x140134659 sub_140135340
 *   0x14013467e sub_140136510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200260a "Modulus"
 *   0x142002612 "SubgroupGenerator"
 *   0x142002624 "SubgroupOrder"
 * interface:
 *   signature: void sub_140134610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140135340_0; /* likely: accessed elsewhere (types.h) */

// 0x140134610 sub_140134610 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140134610(uint64_t a1, void *a2)
{
    struct s_140135340_0 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];

    sub_140137a70(local_28, a1 - 88, a2);
    local_38 = (uint64_t)sub_1401364f0;
    local_30 = 0xfffffff8;
    v1 = (struct s_140135340_0 *)sub_140135340(local_28, "Modulus", "SubgroupGenerator", &local_38);
    local_48 = (uint64_t)sub_1401350e0;
    local_40 = 0xfffffff8;
    sub_140136510(v1, "SubgroupOrder", &local_48);
    return;
}
