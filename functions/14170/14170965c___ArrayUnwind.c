/* void __ArrayUnwind(void*, uint64_t, uint64_t, void (*)(void*)) @ 0x14170965c
 * name: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z (library signature, likely: MSVC 14.44 concrt140.dll); C name __ArrayUnwind
 * library signature: code
 * 90 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419fad44
 * calls:
 *   0x141709695 sub_1419b6040
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void __ArrayUnwind(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170965c __ArrayUnwind (90 bytes)
// likely: that there is no result (heuristic)
void __ArrayUnwind(uint64_t a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = 0;
    for (;;) {
        local_20 = v1;
        if (v1 == a3) break;
        a1 = a1 - a2;
        a4(a1) /* likely */;
        v1 = v1 + 1;
    }
    return;
}
