/* sub_1401347a0 @ 0x1401347a0
 * 122 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140134820
 * calls:
 *   0x1401347d4 (indirect)
 *   0x1401347e1 sub_1400beb20
 *   0x1401347f7 class_141fff970::vf20
 *   0x140134800 class_141fff970::~class_141fff970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401347a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400beb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1401347a0 sub_1401347a0 (122 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1401347a0(void *a1, struct class_141fff7e0 *a2, struct s_14009f190_1 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint128_t local_f8;
    uint8_t local_e8[168];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = ((uint128_t)a6 << 64) | a5;
    sub_1400beb20(local_e8, VCALL(a1, 4)(a1) /* likely */);
    local_f8 = v1;
    class_141fff970__vf20((struct class_141fff970 *)local_e8, a2, a3, a4, __unset(stack_28), __unset(stack_30));
    class_141fff970__dtor((struct class_141fff970 *)local_e8, __noarg, __noarg, __noarg) /* likely */;
    return a2;
}
