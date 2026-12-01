/* sub_140b4e010 @ 0x140b4e010
 * 121 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140556be0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b4e010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4e010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e010_0) == 696, "");

// 0x140b4e010 sub_140b4e010 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140b4e010(struct s_140b4e010_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint8_t local_18[16];

    *(ptr_u *)local_18 = a2;
    *(uint32_u *)&local_18[12] = 0;
    *(uint16_u *)&local_18[8] = 5120;
    *(uint8_t *)&local_18[10] = 1;
    v1 = *(uint128_u *)local_18;
    *(ptr_u *)local_18 = a2;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)((void *)a1 + 640) = v1;
    *(uint16_u *)&local_18[8] = 5124;
    *(uint8_t *)&local_18[10] = 2;
    v2 = *(uint128_u *)local_18;
    *(ptr_u *)local_18 = a2;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)((void *)a1 + 656) = v2;
    *(uint16_u *)&local_18[8] = 5132;
    *(uint8_t *)&local_18[10] = 2;
    v3 = *(uint128_u *)local_18;
    a1->f0x2b0_64 = (uint64_t)a3;
    *(uint128_u *)((void *)a1 + 672) = v3;
    sub_140556be0(a1); return;
}
