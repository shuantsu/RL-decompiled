/* sub_141743a80 @ 0x141743a80
 * 128 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743aaa sub_14135f720
 *   0x141743adf sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141743a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141743a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141743a80_1 * */
    uint64_t f0x70_64; /* struct s_141743a80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743a80_0) == 120, "");

struct s_141743a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141743a80_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141743a80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743a80_1) == 56, "");

// 0x141743a80 sub_141743a80 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141743a80(struct s_141743a80_0 *a1, struct s_141743a80_1 *a2)
{
    uint64_t v1;
    struct s_141743a80_1 *v2, *v3, *v4;

    v1 = a1->f0x70_64;
    if (v1 != 0) {
        a2->f0x28_64 = v1;
        v2 = (struct s_141743a80_1 *)a1->f0x70_64;
        a2->f0x8_32 = a2->f0x8_32 + 1;
        v3 = (struct s_141743a80_1 *)v2->f0x30_64;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v2->f0x30_64 = (uint64_t)a2;
        a1->f0x70_64 = (uint64_t)a2;
        a2->f0x20_64 = (uint64_t)a1;
        return;
    }
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v4 = (struct s_141743a80_1 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    a1->f0x68_64 = (uint64_t)a2;
    a1->f0x70_64 = (uint64_t)a2;
    a2->f0x20_64 = (uint64_t)a1;
    return;
}
