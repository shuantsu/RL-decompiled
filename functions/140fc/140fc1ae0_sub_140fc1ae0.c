/* sub_140fc1ae0 @ 0x140fc1ae0
 * 120 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc1b2a sub_140fc2e10
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fc1ae0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc1ae0 sub_140fc1ae0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140fc1ae0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = a2 + 4;
        v2 = a3;
        do {
            sub_140fc2e10(*(uint32_u *)(v1 - 4), *(uint32_u *)v1, *(uint32_u *)(v1 + 4), a1, a3, a4);
            v1 = v1 + 16;
            a4 = a4 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
