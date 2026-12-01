/* sub_140085ac0 @ 0x140085ac0
 * 122 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140085b40, unwind sub_140085b80
 * calls:
 *   0x140085af9 sub_14008c900
 *   0x140085b0d (indirect)
 *   0x140085b2c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffeec0 "Rounds"
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 * interface:
 *   signature: i64@rax sub_140085ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085ac0 sub_140085ac0 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_140085ac0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_34;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_34 = a4;
    sub_14008c900(&local_50, "Rounds", &local_34, 1);
    VCALL(a1, 6)(a1, a2, a3, &local_50) /* likely */;
    local_50 = (uint64_t)&g_141ffeec8;
    v1 = (void *)local_48;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141ffeec8;
    } else {
        v2 = VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return v2;
}
