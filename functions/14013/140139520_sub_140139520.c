/* sub_140139520 @ 0x140139520
 * 128 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401395a0
 * calls:
 *   0x140139547 sub_1400fcbd0
 *   0x140139562 sub_140139010
 *   0x14013956b sub_1400fccc0
 *   0x140139574 sub_1400fe630
 *   0x140139589 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x140139599 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_140139520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140139010_0; /* likely: accessed elsewhere (types.h) */

// 0x140139520 sub_140139520 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140139520(struct s_140139010_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_a0[64];
    uint8_t local_60[48];
    uint64_t local_30;
    uint8_t local_27;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400fcbd0(local_60, a2, 4);
    if (local_27 == 0 || local_30 != a3) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_a0);
        _CxxThrowException(local_a0, &g_142202438) /* likely */;
        __trap("ud");
    }
    sub_140139010(a1, local_60, a3);
    sub_1400fccc0(local_60);
    sub_1400fe630(local_60);
    return;
}
