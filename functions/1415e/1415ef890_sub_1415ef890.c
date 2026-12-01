/* sub_1415ef890 @ 0x1415ef890
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ef8a4 sub_14146b4b0
 *   0x1415ef8be sub_14148d120
 *   0x1415ef8d0 sub_14146db00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ef890(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ef890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415ef890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef890_0) == 104, "");

struct s_1415ef890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14148d120_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef890_32) == 256, "");

struct s_14148d120_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ef890 sub_1415ef890 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1415ef890(struct s_1415ef890_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415ef890_32 *v1;

    v1 = (struct s_1415ef890_32 *)a1->f0x60_64;
    if ((uint8_t)sub_14146b4b0(v1) == 0) {
        sub_14148d120(v1->f0xe0_64, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
        v1->f0xfc_32 = v1->f0xfc_32 | 0x10000;
        sub_14146db00(v1);
    }
    return;
}
