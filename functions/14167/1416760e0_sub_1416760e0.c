/* sub_1416760e0 @ 0x1416760e0
 * 158 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416760ff sub_1416257c0
 *   0x141676152 sub_1415778a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416760e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416760e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416760e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416760e0_0) == 16, "");

struct s_1416760e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416760e0_32) == 32, "");

// 0x1416760e0 sub_1416760e0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1416760e0(struct s_1416760e0_0 *a1, uint32_t a2, struct s_1416257e0_0 *a3)
{
    struct s_1416760e0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4, *v8;
    uint64_t local_28;
    uint8_t local_20[16];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_1416257c0(a3, shadow_3, &local_28) == 0) {
        return;
    }
    v1 = (struct s_1416760e0_32 *)a1->f0x8_64;
    v2 = local_28;
    *(uint32_u *)&local_20[8] = a2;
    *(uint64_u *)local_20 = v2;
    v3 = v1->f0x8_64;
    v4 = (void *)v1->f0x18_64;
    v5 = v3 + 1;
    if (v5 >= v3) {
        if (v5 > v1->f0x10_64) {
            v6 = (v5 >> 2) + v5;
            sub_1415778a0(v1, v4, v6);
        }
    } else if (v5 < v1->f0x10_64 >> 1) {
        v7 = v5;
        sub_1415778a0(v1, v4, v7);
    }
    v8 = (void *)v1->f0x0_64;
    v1->f0x8_64 = v5;
    v9 = (uint64_t)v8 - 16 + (v5 << 4);
    if (v9 != 0) {
        *(uint128_u *)v9 = *(uint128_u *)local_20;
    }
    return;
}
