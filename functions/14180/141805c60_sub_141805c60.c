/* sub_141805c60 @ 0x141805c60
 * 129 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805c8b sub_141807370
 *   0x141805c97 sub_1418c7680
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141805c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141805c60_32 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805c60_0) == 176, "");

struct s_141805c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805c60_1) == 425, "");

struct s_141805c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805c60_32) == 1328, "");

// 0x141805c60 sub_141805c60 (129 bytes)
// likely: the result (heuristic)
void *sub_141805c60(struct s_141805c60_0 *a1, struct s_141805c60_1 *a2, struct s_141805c60_1 *a3)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_141805c60_32 *v4;
    int32_t v5, v6, v7;

    v1 = (void *)(a1->f0xa8_64 + 96);
    if ((a3->f0x1a8_8 & 7) != 0) {
        v2 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_141805c60_1 *)v2;
    }
    v3 = (void *)sub_141807370(v1, a2, a3);
    sub_1418c7680(v3 + 16);
    v4 = (struct s_141805c60_32 *)a1->f0x10_64;
    v5 = v4->f0x528_32 + 1;
    v4->f0x528_32 = v5;
    do {
        v6 = v4->f0x52c_32;
        v7 = v4->f0x52c_32;
        v4->f0x52c_32 = v6 == v7 ? (v5 > v6 ? v5 : v6) : v7;
    } while (v6 != v7);
    return v3;
}
