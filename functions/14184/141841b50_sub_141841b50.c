/* sub_141841b50 @ 0x141841b50
 * 70 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141841b6d sub_141821590
 * tail calls:
 *   sub_141821590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141841b50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141841b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141841b50_32 * */
    uint64_t f0x28_64; /* struct s_141841b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841b50_0) == 48, "");

struct s_141841b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841b50_32) == 72, "");

struct s_141841b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841b50_33) == 72, "");

// 0x141841b50 sub_141841b50 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141841b50(struct s_141841b50_0 *a1)
{
    struct s_141841b50_32 *v1;
    struct s_141841b50_33 *v2;

    v1 = (struct s_141841b50_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0x40_64 != 0) {
        sub_141821590((void *)v1 + 40);
    }
    v2 = (struct s_141841b50_33 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x40_64 == 0) {
        return;
    }
    sub_141821590((void *)v2 + 40); return;
}
