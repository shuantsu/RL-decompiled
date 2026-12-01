/* sub_140edc7d0 @ 0x140edc7d0
 * 291 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc82e sub_1402d3fe0
 *   0x140edc84c sub_140f055b0
 *   0x140edc895 sub_1402d3fe0
 *   0x140edc8b3 sub_140f055b0
 *   0x140edc8d9 sub_140edcd00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517638 g_142517638 read 8
 * interface:
 *   signature: i64@rax sub_140edc7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edc7d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc7d0_1) == 66, "");

struct s_140edc7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc7d0_0) == 66, "");

struct s_140f055b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140edcd00_0; /* likely: accessed elsewhere (types.h) */

struct s_140edcd00_1; /* likely: accessed elsewhere (types.h) */

// 0x140edc7d0 sub_140edc7d0 (291 bytes)
// likely: the result (heuristic)
uint64_t sub_140edc7d0(struct s_140edc7d0_0 *a1, struct s_140edc7d0_1 *a2)
{
    struct s_140edcd00_0 *v1;
    struct s_140edcd00_1 *v2;
    uint64_t v3;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)&local_98;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    local_98 = a1->f0x0_64;
    local_90 = *(uint128_u *)((void *)a1 + 8);
    local_80 = *(uint128_u *)((void *)a1 + 24);
    *(uint64_u *)local_70 = a1->f0x28_64;
    sub_1402d3fe0(&local_70[8], (void *)a1 + 48);
    *(uint8_t *)&local_60[8] = a1->f0x40_8;
    *(uint8_t *)&local_60[9] = a1->f0x41_8;
    v1 = (struct s_140edcd00_0 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_98);
    shadow_0 = (uint64_t)&local_50;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    local_50 = a2->f0x0_64;
    local_48 = *(uint128_u *)((void *)a2 + 8);
    local_38 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_28 = a2->f0x28_64;
    sub_1402d3fe0(&local_28[8], (void *)a2 + 48);
    *(uint8_t *)&local_18[8] = a2->f0x40_8;
    *(uint8_t *)&local_18[9] = a2->f0x41_8;
    v2 = (struct s_140edcd00_1 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_50);
    if (v1 != NULL) {
        if (v2 != NULL) {
            v3 = sub_140edcd00(v1, v2);
        } else {
            v3 = 0xffffffff;
        }
    } else {
        v3 = v2 != NULL;
    }
    return v3;
}
