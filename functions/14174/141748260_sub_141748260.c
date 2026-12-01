/* sub_141748260 @ 0x141748260
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748296 sub_14174a700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i8@rax sub_141748260(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a700_0; /* likely: accessed elsewhere (types.h) */

// 0x141748260 sub_141748260 (66 bytes)
// likely: the result (heuristic)
int8_t sub_141748260(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14174a700_0 *v1;
    uint8_t stack_arg_1[8]; // in the caller's frame: entry sp + 48

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 != NULL) {
        sub_14174a700(v1, a1, a2, a3, a4, a5, stack_arg_1);
        return 0;
    }
    __trap("bp");
}
