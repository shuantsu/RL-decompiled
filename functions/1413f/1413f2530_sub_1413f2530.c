/* sub_1413f2530 @ 0x1413f2530
 * 216 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413f255b sub_141375930
 *   0x1413f2566 sub_141375930
 *   0x1413f2587 sub_1413751c0
 *   0x1413f2599 sub_14135f700
 *   0x1413f25bb sub_1413743d0
 *   0x1413f25d6 strchr (import)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413f2530: likely: the text leaves out a computation its likely facts hide: add at 0x1413f257f from and at 0x1413f2577 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413f2587
 * interface:
 *   signature: i32@rax sub_1413f2530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x38[10];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2530_0) == 68, "");

struct s_1413f2530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2530_1) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f2530 sub_1413f2530 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1413f2530(struct s_1413f2530_0 *a1, struct s_1413f2530_1 *a2)
{
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v3;
    struct s_14135f700_0 *v2;

    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) != 0) {
        v1 = sub_141375930((void *)a1 + 8);
        if (v1 == sub_141375930(a2)) {
            if ((uint32_t)sub_141373b20((a1->f0x8_64 & 0xfffffffffffffffc) + 12, (a2->f0x0_64 & 0xfffffffffffffffc) + 12, xmm1, xmm2, xmm3) == 0) goto L_b6;
        }
        v2 = (struct s_14135f700_0 *)a1->f0x30_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        a1->f0x30_64 = 0;
        a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
    L_b6:;
    }
    sub_1413743d0((void *)a1 + 8, a2);
    v3 = a1->f0x8_64;
    a1->f0x42_16 = a1->f0x42_16 | 4;
    if (strchr((v3 & 0xfffffffffffffffc) + 12, 44) /* likely */ != 0) {
        a1->f0x42_16 = a1->f0x42_16 & 0xefff;
        return 0xefff;
    }
    a1->f0x42_16 = a1->f0x42_16 | 0x1000;
    return 4096;
}
