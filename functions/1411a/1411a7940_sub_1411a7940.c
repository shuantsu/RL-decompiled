/* sub_1411a7940 @ 0x1411a7940
 * 45 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a7945 __chkstk
 * tail calls:
 *   sub_1411cfc20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411a7940(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411a7940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7160];
    uint32_t f0x1bf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7940_1) == 7164, "");

// 0x1411a7940 sub_1411a7940 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1411a7940(void *a1, struct s_1411a7940_1 *a2)
{
    __chkstk();
    *(ptr_u *)a1 = a2;
    a2->f0x1bf8_32 = 1;
    sub_1411cfc20(a1 + 1616, 32); return;
}
