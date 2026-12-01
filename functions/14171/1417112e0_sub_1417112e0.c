/* sub_1417112e0 @ 0x1417112e0
 * 117 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711349 sub_141711240
 *   0x14171134f __report_rangecheckfailure
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: ? sub_1417112e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0; /* likely: accessed elsewhere (types.h) */

// 0x1417112e0 sub_1417112e0 (117 bytes)
void sub_1417112e0(struct s_141711240_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_88[32];
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_50[80];

    local_68 = u128(0x7265766f20746e69, 0x6f70206465786966);
    local_58 = 0x206e6920776f6c66;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        do {
            v3 = *(uint8_t *)v2;
            if (v3 == 0) break;
            *(uint8_t *)(local_50 - (uint64_t)a2 + (uint64_t)v2) = v3;
            v1 = v1 + 1;
            v2 = v2 + 1;
        } while ((int64_t)((uint64_t)v2 - (uint64_t)a2) < 63);
    }
    v4 = (int64_t)v1 + 24;
    if (v4 > 87) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_88 + v4 + 32) = 0;
    sub_141711240(a1, &local_68) /* likely */;
    __trap("bp");
}
