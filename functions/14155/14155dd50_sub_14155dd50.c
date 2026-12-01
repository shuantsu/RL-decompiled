/* sub_14155dd50 @ 0x14155dd50
 * 82 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155dd67 sub_141554c80
 * tail calls:
 *   sub_141543270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14155dd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141554c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141554c80_0; /* likely: accessed elsewhere (types.h) */

struct s_14155dd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155dd50_32) == 36, "");

// 0x14155dd50 sub_14155dd50 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_14155dd50(struct s_141554c80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_14155dd50_32 *v2;
    uint8_t v3;
    uint32_t v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = sub_141554c80(a1, &shadow_1, a3);
    v2 = (struct s_14155dd50_32 *)shadow_1;
    v3 = v2 != NULL;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    *(uint8_t *)a2 = v3;
    if (v2 != NULL && ((uint8_t)(uint64_t)v2 & 1) == 0) {
        v5 = v2->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v2->f0x20_32 = v5 - 1;
            return sub_141543270(v2);
        }
        v4 = v5;
    }
    return v4;
}
