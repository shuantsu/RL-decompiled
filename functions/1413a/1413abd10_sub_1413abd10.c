/* sub_1413abd10 @ 0x1413abd10
 * 187 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413abd3c sub_14144d3d0
 *   0x1413abd50 sub_1413ac5e0
 *   0x1413abd6c sub_1413abfb0
 *   0x1413abd97 sub_1413abfb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413abd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413abd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1744];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abd10_0) == 1792, "");

struct s_14144d7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413abd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abd10_32) == 40, "");

// 0x1413abd10 sub_1413abd10 (187 bytes)
// likely: the result (heuristic)
uint64_t sub_1413abd10(struct s_1413abd10_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_14144d7b0_1 *v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    do {
        v1 = sub_14144d3d0((void *)a1 + 40, a2, &shadow_2);
        if (v1 != 0) {
            v2 = shadow_2 + 32;
            *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
            return v1;
        }
        v3 = a1->f0x20_64;
        v4 = sub_1413ac5e0(a1);
        v5 = v3 + 1;
        v6 = (struct s_14144d7b0_1 *)sub_1413abfb0(a1, a2, v5, v4, &shadow_0);
        if (v6 != NULL) continue;
        if (shadow_0 == (uint8_t)(uint64_t)v6) break;
        sub_1413abfb0(a1, a2, v5, a1->f0x6f8_64, &shadow_0);
    } while (shadow_0 != 0);
    return 0;
}
