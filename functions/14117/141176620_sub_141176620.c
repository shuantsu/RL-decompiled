/* sub_141176620 @ 0x141176620
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176648 sub_1411762b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141176620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411762b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141176620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176620_0) == 100, "");

// 0x141176620 sub_141176620 (106 bytes)
// likely: the result (heuristic)
void *sub_141176620(struct s_141176620_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = a1->f0x60_32;
        if (v2 != 3274) {
            v3 = v2;
        } else {
            sub_1411762b0(a1);
            v3 = a1->f0x60_32;
        }
        v1 = (void *)(a1->f0x50_64 + 12 + (int64_t)(int32_t)v3 * 80);
        a1->f0x60_32 = v3 + 1;
        if (v1 == NULL) {
            return v1;
        }
    } else {
        a1->f0x58_64 = *(uint64_u *)v1;
    }
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(v1 + 16) = 0;
    *(uint128_u *)(v1 + 32) = 0;
    *(uint128_u *)(v1 + 48) = 0;
    *(uint128_u *)(v1 + 64) = 0;
    return v1;
}
