/* sub_141369c00 @ 0x141369c00
 * 164 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369c44 sub_141369ab0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141369c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141369ab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141369c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369c00_1) == 76, "");

struct s_141369c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141369c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369c00_0) == 48, "");

struct s_141369c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141369c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369c00_32) == 16, "");

// 0x141369c00 sub_141369c00 (164 bytes)
// likely: the result (heuristic)
int8_t sub_141369c00(struct s_141369c00_0 *a1, struct s_141369c00_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_141369c00_32 *v6, *v7;

    v1 = a5;
    v2 = a3 * a4;
    v3 = ((v1 << 1) + 15 + v2) & 0xfffffffffffffff0;
    v4 = sub_141369ab0(a1, &a5, v3);
    if ((uint8_t)v4 != 0) {
        v5 = a5;
        v6 = (void *)a2 + 16;
        a2->f0x30_64 = v5;
        a2->f0x38_64 = v5 + v2;
        a2->f0x28_64 = v3;
        a2->f0x44_32 = a3;
        a2->f0x48_32 = v1;
        a2->f0x20_64 = a1->f0x28_64;
        a2->f0x18_64 = (uint64_t)a1 + 24;
        v7 = (struct s_141369c00_32 *)a1->f0x28_64;
        v7->f0x8_64 = (uint64_t)v6;
        a1->f0x28_64 = (uint64_t)v6;
        v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
