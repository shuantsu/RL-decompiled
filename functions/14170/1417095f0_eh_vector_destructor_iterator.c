/* void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*)) @ 0x1417095f0
 * name: ??_M@YAXPEAX_K1P6AX0@Z@Z (library signature, likely: MSVC 14.44 concrt140.dll); C name eh_vector_destructor_iterator
 * library signature: code
 * 107 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __finally sub_1419fad18
 * calls:
 *   0x141709648 sub_1419b6040
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax eh_vector_destructor_iterator(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417095f0 eh_vector_destructor_iterator (107 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t eh_vector_destructor_iterator(void *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    void *v1;
    uint8_t local_38;

    local_38 = 0;
    v1 = a1 + a2 * a3;
    for (;;) {
        if (a3 == 0) break;
        v1 = v1 - a2;
        a4(v1, sub_1419b6040) /* likely */;
        a3 = a3 - 1;
    }
    return a3;
}
