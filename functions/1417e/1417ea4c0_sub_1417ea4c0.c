/* sub_1417ea4c0 @ 0x1417ea4c0
 * 90 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea4e4 sub_1417ea430
 *   0x1417ea4fc sub_14185fb70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417ea4c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ea4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct class_4596 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea4c0_0) == 16, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417ea4c0 sub_1417ea4c0 (90 bytes)
// likely: the result (heuristic)
struct s_1417ea4c0_0 *sub_1417ea4c0(struct s_1417ea4c0_0 *a1, uint32_t a2, uint64_t a3, struct class_14207d4d0 *a4)
{
    sub_1417ea430((void *)a1 + 16);
    a1->f0x0_64 = a3;
    a1->f0x8_64 = (uint64_t)a4;
    sub_14185fb70(a2, sub_14187f8c0, a1, __noarg);
    return a1;
}
