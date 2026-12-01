/* sub_140bc1be0 @ 0x140bc1be0
 * 102 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc1c0a sub_140bc1c50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bc1be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc1c50_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc1be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140bc1c50_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1be0_1) == 16, "");

struct s_140bc1c50_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc1be0 sub_140bc1be0 (102 bytes)
// likely: the result (heuristic)
struct s_140bc1be0_1 *sub_140bc1be0(void *a1, struct s_140bc1be0_1 *a2, struct s_140bc1c50_2 *a3)
{
    struct s_140bc1c50_0 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    if (v1 == NULL || a3 == NULL) {
        a2->f0x0_64 = 0;
        return a2;
    }
    sub_140bc1c50(v1, shadow_0, a3);
    a2->f0x0_64 = *(uint64_u *)a1;
    a2->f0x8_64 = (uint64_t)a3;
    return a2;
}
