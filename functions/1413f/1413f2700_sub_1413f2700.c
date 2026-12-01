/* sub_1413f2700 @ 0x1413f2700
 * 282 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2727 sub_141373d60
 *   0x1413f2749 sub_141375930
 *   0x1413f276d sub_141373be0
 *   0x1413f2779 sub_141373be0
 *   0x1413f2795 sub_14135f700
 *   0x1413f27b4 sub_141375160
 *   0x1413f27c3 sub_141374d20
 *   0x1413f27de strchr (import)
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413f2700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x38[10];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2700_0) == 68, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f2700 sub_1413f2700 (282 bytes)
// likely: the result (heuristic)
int32_t sub_1413f2700(struct s_1413f2700_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_14135f700_0 *v3;

    if (a3 == -1) {
        a3 = sub_141373d60(a2);
    }
    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) != 0) {
        if (sub_141375930((void *)a1 + 8) == a3) {
            if (a3 == 0) goto L_b12;
            v1 = 0;
            for (;;) {
                v2 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)((a1->f0x8_64 & 0xfffffffffffffffc) + v1 + 12));
                if ((uint32_t)v2 != (uint32_t)sub_141373be0(*(uint16_u *)(a2 + (v1 << 1)))) break;
                v1 = v1 + 1;
                if (v1 >= a3) goto L_b12;
            }
        }
        v3 = (struct s_14135f700_0 *)a1->f0x30_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        a1->f0x30_64 = 0;
        a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
    L_b12:;
    }
    sub_141375160((void *)a1 + 8);
    sub_141374d20((void *)a1 + 8, a2, a3);
    v4 = a1->f0x8_64;
    a1->f0x42_16 = a1->f0x42_16 | 4;
    if (strchr((v4 & 0xfffffffffffffffc) + 12, 44) /* likely */ != 0) {
        a1->f0x42_16 = a1->f0x42_16 & 0xefff;
        return 0xefff;
    }
    a1->f0x42_16 = a1->f0x42_16 | 0x1000;
    return 4096;
}
