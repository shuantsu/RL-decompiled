/* sub_1415f3250 @ 0x1415f3250
 * 89 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f327e sub_1415ef5f0
 *   0x1415f3297 sub_1415ef5f0
 * tail calls:
 *   sub_14146db00
 *   sub_14146db00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f3250(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415ef5f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415f3250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f3250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3250_0) == 104, "");

struct s_1415f3250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f3250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3250_32) == 232, "");

struct s_1415f3250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3250_33) == 330, "");

// 0x1415f3250 sub_1415f3250 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3250(struct s_1415f3250_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415f3250_32 *v1;
    uint64_t v2;

    v1 = (struct s_1415f3250_32 *)a1->f0x60_64;
    v2 = v1->f0xe0_64 + 329;
    if (((*(uint8_t *)v2 >> 2) & 1) != a3) {
        if (a3 != 0) {
            *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
            sub_1415ef5f0(a1);
            sub_14146db00(v1); return;
        }
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
        sub_1415ef5f0(a1);
    }
    sub_14146db00(v1); return;
}
