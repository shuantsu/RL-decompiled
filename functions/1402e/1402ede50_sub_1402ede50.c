/* sub_1402ede50 @ 0x1402ede50
 * 188 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7970
 * calls:
 *   0x1402ede7f sub_1402edd00
 *   0x1402ede8e sub_1402edf10
 *   0x1402edeaa sub_140324820
 *   0x1402eded1 sub_1403963c0
 *   0x1402edef4 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a210 u"GetLocalizedMessage() called on error that hasn't been initi..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1402ede50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ede50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ede50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ede50_1) == 16, "");

struct s_1402ede50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ede50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ede50_0) == 104, "");

struct s_1402ede50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402edf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ede50_32) == 72, "");

struct s_1402edf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1402edd00_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ede50 sub_1402ede50 (188 bytes)
// likely: the result (heuristic)
struct s_1402ede50_1 *sub_1402ede50(struct s_1402ede50_0 *a1, struct s_1402ede50_1 *a2)
{
    struct s_1402ede50_32 *v1;
    struct s_1402edf10_0 *v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    v1 = (struct s_1402ede50_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetLocalizedMessage() called on error that hasn't been initialized.") /* likely */;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    v2 = (struct s_1402edf10_0 *)v1->f0x40_64;
    sub_1402edf10(v2, a2, sub_1402edd00(v1, &local_20));
    local_28 = 2;
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
