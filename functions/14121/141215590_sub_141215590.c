/* sub_141215590 @ 0x141215590
 * 108 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215595 __chkstk
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141215590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {rcx, rdx, r8, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215590_0) == 40, "");

// 0x141215590 sub_141215590 (108 bytes)
// likely: the result (heuristic)
struct s_141215590_0 *sub_141215590(struct s_141215590_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    __chkstk();
    if (a3 != NULL && a4 == 0) {
        a4 = 0xffffffffffffffff;
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a3 + a4) != 0);
    }
    *(uint64_u *)local_38 = a2;
    *(uint32_u *)&local_38[8] = 4;
    v1 = *(uint128_u *)local_38;
    *(ptr_u *)local_28 = a3;
    *(uint64_u *)&local_28[8] = a4;
    v2 = *(uint128_u *)local_28;
    *(uint128_u *)a1 = v1;
    *(uint128_u *)((void *)a1 + 16) = v2;
    a1->f0x20_64 = 0xffffffffffffffff;
    return a1;
}
