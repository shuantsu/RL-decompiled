/* sub_14160ed70 @ 0x14160ed70
 * 145 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160ed9e class_14200f718::class_14200f718
 *   0x14160edab sub_1413b0060
 *   0x14160edb8 sub_1414c8540
 *   0x14160edc5 sub_1413eb9b0
 *   0x14160edcf sub_1413aeba0
 *   0x14160edde class_14200f718::~class_14200f718
 *   0x14160edf1 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14160ed70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ad530_1; /* likely: accessed elsewhere (types.h) */

struct s_1413ad600_2; /* likely: accessed elsewhere (types.h) */

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x14160ed70 sub_14160ed70 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_14160ed70(struct s_1413ad530_1 *a1, void *a2, struct s_1413ad600_2 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_428[16];
    uint64_t local_418;

    class_14200f718__ctor((struct class_14200f718 *)local_428, a1);
    sub_1413b0060(local_428, a2);
    sub_1414c8540(local_428, a3);
    sub_1413eb9b0(local_428, a4);
    sub_1413aeba0(local_428);
    v1 = local_418;
    class_14200f718__dtor((struct class_14200f718 *)local_428);
    return v1;
}
