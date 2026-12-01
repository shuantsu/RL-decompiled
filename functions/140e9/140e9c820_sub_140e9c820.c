/* sub_140e9c820 @ 0x140e9c820
 * 170 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c854 sub_1402d7bd0
 *   0x140e9c874 sub_140324c10
 *   0x140e9c8a1 sub_14030ad50
 *   0x140e9c8ad sub_140303d60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9c820(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c820_1) == 16, "");

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

// 0x140e9c820 sub_140e9c820 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c820(uint64_t a1, struct s_140e9c820_1 *a2, uint64_t a3, struct s_140303d60_1 *a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    void *v9;

    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 40);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 40;
    v7 = a2->f0x0_64 + v6;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint64_u *)(v7 + 32) = 0;
    v8 = a2->f0x0_64 + v6;
    v9 = (void *)(v8 + 8);
    sub_14030ad50(v9);
    sub_140303d60(v9, a4);
    *(uint64_u *)v8 = a3;
    return;
}
