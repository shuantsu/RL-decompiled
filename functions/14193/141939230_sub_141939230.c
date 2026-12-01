/* sub_141939230 @ 0x141939230
 * 121 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193923f sub_141938b70
 *   0x141939271 sub_14194ce50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141939230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419378e0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_141939230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939230_0) == 56, "");

struct s_141939230_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939230_16) == 20, "");

// 0x141939230 sub_141939230 (121 bytes)
// likely: the result (heuristic)
struct s_141939230_16 *sub_141939230(struct s_141939230_0 *a1)
{
    struct s_141939230_16 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x18_32 == 0) {
        if ((uint8_t)sub_141938b70(a1) == 0) {
            return NULL;
        }
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    v1 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x18_32 << 3));
    v2 = v1->f0x10_32;
    sub_14194ce50((void *)a1 + 48, v2);
    v3 = a1->f0x30_64 + ((uint64_t)v2 >> 5 << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, (uint8_t)(v2 & 0x1f));
    return v1;
}
