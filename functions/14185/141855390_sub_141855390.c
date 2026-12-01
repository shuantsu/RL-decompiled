/* sub_141855390 @ 0x141855390
 * 146 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418553cd sub_141819d00
 *   0x1418553e9 sub_1418556f0
 *   0x141855412 (indirect)
 * tail calls:
 *   sub_141855a50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141855390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141855220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141855390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141855390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855390_0) == 88, "");

struct s_141819d00_0; /* likely: accessed elsewhere (types.h) */

struct s_141855390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855390_32) == 2208, "");

// 0x141855390 sub_141855390 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141855390(struct s_141855390_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141855390_32 *v3;
    void *v4;

    v1 = a5;
    if (a3 != 0) {
        v2 = a3;
        do {
            sub_141819d00(*(uint64_u *)a2, a4, v1, a1);
            a2 = a2 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_1418556f0(a1);
    v3 = (struct s_141855390_32 *)a1->f0x50_64;
    v4 = (void *)v3->f0x898_64;
    if (v4 == NULL) {
        v4 = (void *)v3 + 1640;
    }
    VCALL(v4, 2)(v4) /* likely */;
    sub_141855a50(a1); return;
}
