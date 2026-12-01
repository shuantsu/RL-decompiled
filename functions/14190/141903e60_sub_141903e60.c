/* sub_141903e60 @ 0x141903e60
 * 116 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141904070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141903e60(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a tail call may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141903e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903e60_0) == 24, "");

// 0x141903e60 sub_141903e60 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_141903e60(struct s_141903e60_0 *a1, uint16_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint16_t v3;

    v1 = a2;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint16_u *)(v2 + (v1 << 1));
    if (v3 != 0xffff) {
        v4 = (uint64_t)v3 << 3;
        *(uint16_u *)(v2 + ((uint64_t)*(uint16_u *)(v4 + a1->f0x0_64) << 1)) = 0xffff;
        v5 = (void *)a1->f0x0_64;
        v1 = (int32_t)((uint32_t)a1->f0x8_16 - 1);
        *(uint64_u *)(v5 + v4) = *(uint64_u *)(v5 + (v1 << 3));
        a1->f0x8_16 = a1->f0x8_16 - 1;
        if (v3 < a1->f0x8_16) {
            *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(v4 + a1->f0x0_64) << 1)) = v3;
            return sub_141904070(a1, v3);
        }
    }
    return v1;
}
