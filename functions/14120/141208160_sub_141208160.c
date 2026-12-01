/* sub_141208160 @ 0x141208160
 * source (likely, from 2 reporter calls): crypto\pem\pem_lib.c:232
 * 58 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141208165 __chkstk
 * tail calls:
 *   sub_1411ee6f0
 *   sub_1411e16d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 * interface:
 *   signature: i64@rax sub_141208160(i32 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141208160 sub_141208160 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_141208160(int32_t a1, uint8_t a2)
{
    uint64_t v1;

    __chkstk();
    v1 = a1;
    if ((a2 & 1) == 0) {
        return sub_1411e16d0(v1);
    }
    return sub_1411ee6f0(v1, "crypto\\pem\\pem_lib.c") /* likely */;
}
