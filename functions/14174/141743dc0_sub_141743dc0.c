/* sub_141743dc0 @ 0x141743dc0
 * 141 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743df6 sub_14135f720
 *   0x141743e10 sub_14135f720
 *   0x141743e2b sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141743dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141743dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141743dc0_0 * */
    uint64_t f0x28_64; /* struct s_141743dc0_1 * */
    uint64_t f0x30_64; /* struct s_141743dc0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743dc0_1) == 56, "");

struct s_141743dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141743dc0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743dc0_0) == 112, "");

// 0x141743dc0 sub_141743dc0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141743dc0(struct s_141743dc0_0 *a1, struct s_141743dc0_1 *a2, struct s_141743dc0_1 *a3)
{
    struct s_141743dc0_1 *v1, *v2, *v3, *v4;

    v1 = (struct s_141743dc0_1 *)a3->f0x28_64;
    a3->f0x28_64 = (uint64_t)a2;
    a2->f0x28_64 = (uint64_t)v1;
    a3->f0x8_32 = a3->f0x8_32 + 1;
    v2 = (struct s_141743dc0_1 *)a2->f0x30_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    a2->f0x30_64 = (uint64_t)a3;
    if (v1 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v3 = (struct s_141743dc0_1 *)v1->f0x30_64;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v1->f0x30_64 = (uint64_t)a2;
    }
    if ((uint64_t)a3 == a1->f0x68_64) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v4 = (struct s_141743dc0_1 *)a1->f0x68_64;
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
        a1->f0x68_64 = (uint64_t)a2;
    }
    a2->f0x20_64 = (uint64_t)a1;
    return;
}
