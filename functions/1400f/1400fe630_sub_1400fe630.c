/* sub_1400fe630 @ 0x1400fe630
 * 68 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fe680, catch sub_1400fe6a0
 * calls:
 *   0x1400fe668 sub_1400fccc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006420 g_142006420 addr
 * interface:
 *   signature: void sub_1400fe630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fccc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1400fe630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fe630_0) == 57, "");

// 0x1400fe630 sub_1400fe630 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1400fe630(struct s_1400fe630_0 *a1)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    *(ptr_u *)a1 = (void *)&g_142006420;
    *(uint64_u *)((void *)a1 + 8) = 0x142006590;
    if (a1->f0x38_8 == 0) {
        sub_1400fccc0(a1);
    }
    return;
}
