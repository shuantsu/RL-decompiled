/* sub_140529c90 @ 0x140529c90
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140529cc8 sub_140324c10
 * tail calls:
 *   sub_140514840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140529c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140529c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529c90_0) == 112, "");

struct s_140523780_1; /* likely: accessed elsewhere (types.h) */

// 0x140529c90 sub_140529c90 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140529c90(struct s_140529c90_0 *a1, struct s_140523780_1 *a2, void *a3)
{
    a1->f0x68_32 = 0;
    if ((int32_t)a1->f0x6c_32 <= 0) {
        a1->f0x6c_32 = 1;
        a1->f0x60_64 = sub_140324c10(a1->f0x60_64, 8, 8) /* likely */;
    }
    sub_140514840(a1, a2, a3); return;
}
