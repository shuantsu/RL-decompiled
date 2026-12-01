/* sub_1405e17e0 @ 0x1405e17e0
 * 50 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e17e9 sub_1405e15c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405e17e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e15c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e17e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e17e0_32) == 312, "");

// 0x1405e17e0 sub_1405e17e0 (50 bytes)
// likely: the result (heuristic)
void *sub_1405e17e0(struct s_1405e15c0_0 *a1, void *a2)
{
    struct s_1405e17e0_32 *v1;

    v1 = (struct s_1405e17e0_32 *)sub_1405e15c0(a1);
    if (v1 == NULL) {
        *(ptr_u *)a2 = v1;
        return a2;
    }
    *(uint64_u *)a2 = v1->f0x130_64;
    return a2;
}
