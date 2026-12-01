/* ErrorStream::vf0 @ 0x141728020
 * name: ErrorStream::vf0 (vtable); C name ErrorStream__vf0
 * 145 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172803e sub_14141d0a0
 *   0x141728093 sub_14141d0a0
 * tail calls:
 *   sub_14141d0a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14203600c "info"
 *   0x14205d168 "out of memory"
 *   0x14206e470 "%s (%d) :"
 *   0x14206e480 "invalid parameter"
 *   0x14206e498 "invalid operation"
 *   0x14206e4b0 "warning"
 *   0x14206e4b8 "unknown error"
 *   0x14206e4c8 " : %s\n"
 * class: ErrorStream (slot 0, overrides _purecall)
 * vtable slots:
 *   slot 0 of 0x14206e450 ErrorStream [msvc]
 * interface:
 *   signature: void ErrorStream__vf0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141728020 ErrorStream__vf0 (145 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void ErrorStream__vf0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;

    sub_14141d0a0("%s (%d) :", a4, a5) /* likely */;
    if (a2 == 1) {
        v1 = (uint64_t)"invalid parameter";
    } else if (a2 == 2) {
        v1 = (uint64_t)"invalid operation";
    } else if (a2 == 3) {
        v1 = (uint64_t)"out of memory";
    } else if (a2 == 205) {
        v1 = (uint64_t)"info";
    } else if (a2 == 206) {
        v1 = (uint64_t)"warning";
    } else {
        v1 = (uint64_t)"unknown error";
    }
    sub_14141d0a0(v1) /* likely */;
    sub_14141d0a0(" : %s\n", a3) /* likely */; return;
}
