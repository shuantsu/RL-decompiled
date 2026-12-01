/* sub_141798e60 @ 0x141798e60
 * 106 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_141798e60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[36];
    uint64_t f0x64_64; /* pointer */
    uint64_t f0x6c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798e60_0) == 116, "");

// 0x141798e60 sub_141798e60 (106 bytes)
// likely: the result (heuristic)
int16_t sub_141798e60(struct s_141798e60_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    uint16_t v4;
    uint32_t v6, v7, v9;
    uint8_t v8;

    v1 = (void *)a1->f0x64_64;
    v2 = (void *)a1->f0x6c_64;
    v3 = (uint64_t)a2 * 44 + a1->f0x38_64;
    v4 = *(uint16_u *)v3;
    v5 = *(ptr_u *)(v3 + 12);
    if (v4 == 0) {
        return *(uint16_u *)v3;
    }
    v6 = v4;
    do {
        v7 = *(uint32_u *)(v1 + ((uint64_t)*(uint16_u *)v5 << 3) + 4);
        v8 = *(uint8_t *)(v2 + v7);
        if (v8 != a2) {
            v9 = v8;
        } else {
            v9 = *(uint8_t *)(v2 + (v7 + 1));
        }
        *(uint32_u *)a3 = v9;
        v5 = v5 + 2;
        v6 = v6 - 1;
        a3 = a3 + 4;
    } while (v6 != 0);
    return *(uint16_u *)v3;
}
