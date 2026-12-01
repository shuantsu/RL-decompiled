/* sub_1413f2610 @ 0x1413f2610
 * 228 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f264f sub_141375930
 *   0x1413f266b sub_1413751d0
 *   0x1413f267d sub_14135f700
 *   0x1413f2697 sub_141375160
 *   0x1413f26a6 sub_141374c20
 *   0x1413f26c1 strchr (import)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413f2610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x38[10];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2610_0) == 68, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f2610 sub_1413f2610 (228 bytes)
// likely: the result (heuristic)
int32_t sub_1413f2610(struct s_1413f2610_0 *a1, void *a2, uint64_t a3)
{
    struct s_14135f700_0 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) != 0) {
        if (sub_141375930((void *)a1 + 8) == a3) {
            if ((uint32_t)sub_1413751d0((a1->f0x8_64 & 0xfffffffffffffffc) + 12, a2, a3) == 0) goto L_b9;
        }
        v1 = (struct s_14135f700_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_14135f700(v1);
        }
        a1->f0x30_64 = 0;
        a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
    }
L_b9:
    sub_141375160((void *)a1 + 8);
    sub_141374c20((void *)a1 + 8, a2, a3);
    v2 = a1->f0x8_64;
    a1->f0x42_16 = a1->f0x42_16 | 4;
    if (strchr((v2 & 0xfffffffffffffffc) + 12, 44) /* likely */ != 0) {
        a1->f0x42_16 = a1->f0x42_16 & 0xefff;
        v3 = 0xefff;
    } else {
        a1->f0x42_16 = a1->f0x42_16 | 0x1000;
        v3 = 4096;
    }
    return v3;
}
