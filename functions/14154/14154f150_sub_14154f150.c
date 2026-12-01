/* sub_14154f150 @ 0x14154f150
 * 104 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f171 sub_141650600
 *   0x14154f178 sub_141650390
 * tail calls:
 *   sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154f150(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154f150_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14154f150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14154f150_16 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f150_0) == 20, "");

struct s_14154f150_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f150_16) == 36, "");

// 0x14154f150 sub_14154f150 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_14154f150(struct s_14154f150_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    struct s_14154f150_16 *v4, *v5;

    v1 = a1->f0x10_32;
    v2 = v1 & 0x1f;
    if ((uint8_t)v2 < 10) {
        v3 = v2;
    } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
        v3 = sub_141650390((void *)a1 + 16);
    } else {
        v3 = sub_141650600((void *)a1 + 16);
    }
    v4 = (struct s_14154f150_16 *)a1->f0x8_64;
    if (v4 == NULL) {
        return v3;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v5 = (void *)v4 - 1;
        a1->f0x8_64 = (uint64_t)v5;
        return (uint64_t)v5;
    }
    v6 = v4->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v4->f0x20_32 = v6 - 1;
        return sub_141543270(v4);
    }
    return v6;
}
