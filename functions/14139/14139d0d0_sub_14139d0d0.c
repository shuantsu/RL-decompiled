/* sub_14139d0d0 @ 0x14139d0d0
 * 44 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d0e9 sub_1413b5430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14139d0d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14139d0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14139d0d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d0d0_0) == 1056, "");

struct s_14139d0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[48];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d0d0_32) == 89, "");

// 0x14139d0d0 sub_14139d0d0 (44 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14139d0d0(struct s_14139d0d0_0 *a1)
{
    struct s_14139d0d0_32 *v1;
    void *v2;

    v1 = (struct s_14139d0d0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    sub_1413b5430(v1);
    v2 = (void *)v1->f0x20_64;
    v1->f0x58_8 = 1;
    return v2;
}
