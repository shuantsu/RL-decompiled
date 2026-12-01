/* sub_14012ee10 @ 0x14012ee10
 * 217 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012ee4d sub_14012f340
 *   0x14012eea8 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14012ee10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ee10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ee10_0) == 192, "");

// 0x14012ee10 sub_14012ee10 (217 bytes)
// likely: the result (heuristic)
int32_t sub_14012ee10(struct s_14012ee10_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9;
    void *v3, *v8;

    v1 = a1->f0xb0_64;
    v2 = a1->f0xb8_64;
    if (((uint8_t)(v2 + v1) & 3) == 0 && a1->f0xa8_64 <= (v2 + 4) >> 2) {
        sub_14012f340((void *)a1 + 152, 1);
        v1 = a1->f0xb0_64;
        v2 = a1->f0xb8_64;
    }
    v3 = (void *)a1->f0xa0_64;
    v4 = a1->f0xa8_64;
    v5 = ((v4 << 2) - 1) & v1;
    a1->f0xb0_64 = v5;
    v6 = v5 + v2;
    v7 = ((v4 + 0x3fffffffffffffff) & (v6 >> 2)) << 3;
    v8 = *(ptr_u *)(v3 + v7);
    if (v8 == NULL) {
        v9 = sub_14038f5c0(16) /* likely */;
        *(uint64_u *)(a1->f0xa0_64 + v7) = v9;
        v8 = *(ptr_u *)(a1->f0xa0_64 + v7);
        v2 = a1->f0xb8_64;
    }
    *(uint32_u *)(v8 + ((uint64_t)((uint32_t)v6 & 3) << 2)) = 0;
    a1->f0xb8_64 = v2 + 1;
    return 0;
}
