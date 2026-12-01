/* sub_141096670 @ 0x141096670
 * 147 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141096670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[124];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096670_0) == 269, "");

// 0x141096670 sub_141096670 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141096670(struct s_141096670_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3, v5;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (a1->f0x10c_8 >> 1) & 1;
    shadow_0 = 0;
    *(uint8_t *)a2 = v1;
    v2 = (void *)a1->f0x88_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint8_t *)v2;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (*(uint8_t *)(v2 + v6) == 83) break;
            if (v6 >= v4) {
                v3 = 0;
                goto L_b6;
            }
            v5 = v6;
        }
        v3 = (uint64_t)v2 + (((uint64_t)v4 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v5 << 2);
    }
L_b6:
    *(uint32_u *)a3 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)&shadow_0);
    *(uint8_t *)a4 = (a1->f0x10c_8 >> 3) & 1;
    return;
}
