/* ErrorStream::vf1 @ 0x141727fc0
 * name: ErrorStream::vf1 (vtable); C name ErrorStream__vf1
 * 85 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727fd0 sub_14141d0a0
 *   0x141727fe7 MessageBoxA (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e4d0 "access violation : %s (%s line %d)\n"
 *   0x14206e4f8 "AssertViolation, see console for details."
 * class: ErrorStream (slot 1, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x14206e450 ErrorStream [msvc]
 * interface:
 *   signature: i32@rax ErrorStream__vf1(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141727fc0 ErrorStream__vf1 (85 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t ErrorStream__vf1(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    sub_14141d0a0("access violation : %s (%s line %d)\n") /* likely */;
    v1 = (uint32_t)MessageBoxA(0, a2, "AssertViolation, see console for details.", 2) /* likely */;
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 5) {
        return 1;
    }
    return 2;
}
