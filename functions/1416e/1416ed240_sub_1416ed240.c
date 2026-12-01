/* sub_1416ed240 @ 0x1416ed240
 * 45 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed256 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416ed240(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ed240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416ed240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed240_0) == 24, "");

struct s_1416ed240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2208];
    uint64_t f0x8a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed240_32) == 2216, "");

// 0x1416ed240 sub_1416ed240 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1416ed240(struct s_1416ed240_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64 + 2208;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    return;
}
