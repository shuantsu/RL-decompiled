/* sub_1413cc480 @ 0x1413cc480
 * 114 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc498 sub_1413cc2a0
 *   0x1413cc4a5 sub_1413c6f30
 *   0x1413cc4e7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413cc480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc480_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc480_1) == 16, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cc480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc480_32) == 16, "");

// 0x1413cc480 sub_1413cc480 (114 bytes)
// likely: the result (heuristic)
struct s_1413cc480_1 *sub_1413cc480(struct s_1413cc2a0_0 *a1, struct s_1413cc480_1 *a2)
{
    struct s_1413cc480_32 *v1;
    uint128_t v2;

    v1 = (struct s_1413cc480_32 *)sub_1413c6f30(sub_1413cc2a0(a1), 2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint128_u *)(v1->f0x8_64 + 16);
    }
    a2->f0x0_32 = v2;
    a2->f0x4_32 = (uint32_t)(v2 >> 32);
    a2->f0x8_32 = (uint32_t)(v2 >> 64);
    a2->f0xc_32 = (uint32_t)(v2 >> 96);
    return a2;
}
