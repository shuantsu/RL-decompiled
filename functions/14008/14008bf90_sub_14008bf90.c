/* sub_14008bf90 @ 0x14008bf90
 * 111 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c000, unwind sub_14008c040
 * calls:
 *   0x14008bfc4 sub_14008c900
 *   0x14008bfd5 (indirect)
 *   0x14008bff3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffecde "KeySize"
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 * interface:
 *   signature: i64@rax sub_14008bf90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008bf90 sub_14008bf90 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_14008bf90(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_2c;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_2c = a3;
    sub_14008c900(&local_48, "KeySize", &local_2c, 1);
    VCALL(a1, 0)(a1, a2, &local_48) /* likely */;
    local_48 = (uint64_t)&g_141ffeec8;
    v1 = (void *)local_40;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141ffeec8;
    } else {
        v2 = VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return v2;
}
