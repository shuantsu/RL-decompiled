/* sub_1415a12f0 @ 0x1415a12f0
 * 48 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a12ff sub_141596c90
 * tail calls:
 *   sub_14164f4e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a12f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a12f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14164f4e0_0 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a12f0_0) == 124, "");

struct s_14164f4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a12f0 sub_1415a12f0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1415a12f0(struct s_1415a12f0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_14164f4e0_0 *v2;

    v1 = sub_141596c90(a1, *(uint64_u *)*(uint64_u *)a3);
    v2 = (struct s_14164f4e0_0 *)a1->f0x60_64;
    a1->f0x78_32 = v1;
    if (v2 == NULL) {
        return;
    }
    sub_14164f4e0(v2); return;
}
