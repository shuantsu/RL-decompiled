/* sub_141441b20 @ 0x141441b20
 * 205 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441b36 sub_141487000
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141441b20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141441b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4616];
    uint64_t f0x1208_64;
    uint8_t _pad_0x1210[16];
    uint64_t f0x1220_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441b20_0) == 4648, "");

// 0x141441b20 sub_141441b20 (205 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141441b20(struct s_141441b20_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    sub_141487000((void *)a1 + 4248, a2);
    if (a1->f0x1208_64 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = (void *)a1->f0x1220_64;
            v4 = *(uint64_u *)(v3 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 28;
            v5 = (void *)(v4 + 24);
            if (*(uint32_u *)v5 != a2) {
                v6 = *(uint64_u *)(v3 + (v1 >> 6 << 3)) + (uint64_t)((uint32_t)v1 & 0x3f) * 28;
                *(uint128_u *)v6 = *(uint128_u *)v4;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)(v4 + 16);
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v5;
                v1 = v1 + 1;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x1208_64);
    }
    if (v1 < a1->f0x1208_64) {
        a1->f0x1208_64 = v1;
    }
    v7 = ((uint64_t)a2 << 7) + (uint64_t)a1;
    *(uint8_t *)(v7 + 152) = 0;
    *(uint32_u *)(v7 + 276) = 0;
    return;
}
