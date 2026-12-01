/* sub_141805b50 @ 0x141805b50
 * 257 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805bf1 sub_141807510
 *   0x141805bfd sub_14187da10
 *   0x141805c05 sub_14187c740
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141805b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[76];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805b50_1) == 504, "");

struct s_141805b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141805b50_32 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805b50_0) == 176, "");

struct s_14187c740_0; /* likely: accessed elsewhere (types.h) */

struct s_141805b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805b50_32) == 1328, "");

// 0x141805b50 sub_141805b50 (257 bytes)
// likely: the result (heuristic)
struct s_14187c740_0 *sub_141805b50(struct s_141805b50_0 *a1, struct s_141805b50_1 *a2, struct s_141805b50_1 *a3, void *a4)
{
    struct s_141805b50_1 *v1;
    uint64_t v2;
    struct s_14187c740_0 *v3;
    struct s_141805b50_32 *v4;
    int32_t v5, v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141805b50_1 *)shadow_0;
    if (a2->f0x198_32 == 6) {
        if ((uint32_t)((int64_t)(a2->f0x1f0_64 - a2->f0x1e8_64) / 24) != 0) goto L_b7;
    }
    if (a3->f0x198_32 != 6) {
        a3 = v1;
        a2 = v1;
    } else if ((uint32_t)((int64_t)(a3->f0x1f0_64 - a3->f0x1e8_64) / 24) == 0) {
        a3 = v1;
        a2 = v1;
    } else {
        v2 = (uint64_t)a2;
        a2 = a3;
        a3 = (struct s_141805b50_1 *)v2;
    }
L_b7:
    v3 = (struct s_14187c740_0 *)sub_141807510(a1->f0xa8_64 + 128, a2, a3, a4);
    sub_14187da10((void *)v3 + 16);
    sub_14187c740(v3);
    v4 = (struct s_141805b50_32 *)a1->f0x10_64;
    v5 = v4->f0x528_32 + 1;
    v4->f0x528_32 = v5;
    do {
        v6 = v4->f0x52c_32;
        v7 = v4->f0x52c_32;
        v4->f0x52c_32 = v6 == v7 ? (v5 > v6 ? v5 : v6) : v7;
    } while (v6 != v7);
    return v3;
}
