/* sub_1415b0550 @ 0x1415b0550
 * 97 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b056c sub_14163b090
 *   0x1415b0599 sub_1415b03f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415b0550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b0550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0550_0) == 48, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b03f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415b0550 sub_1415b0550 (97 bytes)
// likely: the result (heuristic)
void *sub_1415b0550(struct s_1415b0550_0 *a1, void *a2, void *a3, struct s_141617000_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_1415b03f0(sub_14163b090(a1->f0x28_64), a2, a3, a4, v1, v2, v3);
    return a2;
}
