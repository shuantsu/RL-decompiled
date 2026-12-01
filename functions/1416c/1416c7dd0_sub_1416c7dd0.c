/* sub_1416c7dd0 @ 0x1416c7dd0
 * 77 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7dec (indirect)
 *   0x1416c7e07 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c7dd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7c00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416c7dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1416c7dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7dd0_0) == 48, "");

struct s_1416c7dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7dd0_32) == 24, "");

// 0x1416c7dd0 sub_1416c7dd0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1416c7dd0(struct s_1416c7dd0_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x0_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        ((fn_t)*(uint64_u *)(a1->f0x28_64 + 16))(v1) /* likely */;
        v1 = v2;
    }
    v3 = (void *)a1->f0x8_64;
    while (v3 != NULL) {
        v4 = *(ptr_u *)v3;
        ((fn_t)*(uint64_u *)(a1->f0x28_64 + 16))(v3) /* likely */;
        v3 = v4;
    }
    return;
}
