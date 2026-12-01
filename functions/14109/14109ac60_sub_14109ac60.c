/* sub_14109ac60 @ 0x14109ac60
 * 120 bytes, 7 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14109ac60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109ac60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[160];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ac60_0) == 305, "");

// 0x14109ac60 sub_14109ac60 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14109ac60(struct s_14109ac60_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3, v5;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (a1->f0x130_8 >> 1) & 1;
    shadow_0 = 0;
    *(uint8_t *)a2 = v1;
    v2 = (void *)a1->f0x88_64;
    if (v2 == NULL) {
        v3 = 0;
        *(uint32_u *)a3 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)&shadow_0);
        return;
    }
    v4 = *(uint8_t *)v2;
    v5 = 0;
    for (;;) {
        v6 = v5 + 1;
        if (*(uint8_t *)(v2 + v6) == 82) break;
        if (v6 >= v4) {
            *(uint32_u *)a3 = shadow_0;
            return;
        }
        v5 = v6;
    }
    v3 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v2 + (v5 << 2);
    *(uint32_u *)a3 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)&shadow_0);
    return;
}
