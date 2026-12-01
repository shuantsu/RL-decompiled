/* sub_1413abc50 @ 0x1413abc50
 * 184 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413abc7f sub_14144d180
 *   0x1413abc8f sub_1413ac5e0
 *   0x1413abcaa sub_1413abfb0
 *   0x1413abcd4 sub_1413abfb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413abc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413abc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abc50_0) == 1792, "");

struct s_14144d7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413abc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abc50_32) == 40, "");

// 0x1413abc50 sub_1413abc50 (184 bytes)
// likely: the result (heuristic)
void *sub_1413abc50(struct s_1413abc50_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_14144d7b0_1 *v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    do {
        v1 = (void *)sub_14144d180((void *)a1 + 40, a2, a3, &shadow_3);
        if (v1 != NULL) {
            v2 = shadow_3 + 32;
            *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
            return v1;
        }
        v3 = (struct s_14144d7b0_1 *)sub_1413abfb0(a1, a2, a3, sub_1413ac5e0(a1), &shadow_0);
        if (v3 != NULL) continue;
        if (shadow_0 == (uint8_t)(uint64_t)v3) break;
        sub_1413abfb0(a1, a2, a3, a1->f0x6f8_64, &shadow_0);
    } while (shadow_0 != 0);
    return NULL;
}
