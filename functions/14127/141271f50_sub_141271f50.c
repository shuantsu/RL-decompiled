/* sub_141271f50 @ 0x141271f50
 * 94 bytes, 7 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141271f50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141271f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141271f50_0) == 12, "");

// 0x141271f50 sub_141271f50 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_141271f50(struct s_141271f50_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a2 % 64;
    v2 = a2 / 64;
    if (v2 < 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    if (v2 >= v3) {
        return 0;
    }
    v4 = a1->f0x0_64 + ((int64_t)v2 << 3);
    v5 = *(uint64_u *)v4;
    if (v1 != 0) {
        v5 = v5 >> ((uint8_t)v1 & 0x3f);
        if (v2 + 1 < v3) {
            return (*(uint64_u *)(v4 + 8) << ((uint8_t)(64 - v1) & 0x3f)) | v5;
        }
    }
    return v5;
}
