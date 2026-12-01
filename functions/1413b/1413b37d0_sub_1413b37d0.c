/* sub_1413b37d0 @ 0x1413b37d0
 * 118 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b37f6 sub_14135f720
 *   0x1413b380d sub_14137a010
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 addr
 * interface:
 *   signature: void sub_1413b37d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413b37d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b37d0_0) == 64, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b37d0 sub_1413b37d0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1413b37d0(struct s_1413b37d0_0 *a1, void *a2, uint64_t a3)
{
    struct s_14135f720_0 *v1;
    uint64_t v2;

    v1 = (struct s_14135f720_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
        a1->f0x38_64 = 0;
    }
    sub_14137a010((void *)a1 + 24, a2, a3);
    v2 = a1->f0x18_64;
    VCALL(a1, 4)(a1, v2 != 0 ? v2 : (uint64_t)&g_14200c368, a1->f0x20_64) /* likely */; return;
}
