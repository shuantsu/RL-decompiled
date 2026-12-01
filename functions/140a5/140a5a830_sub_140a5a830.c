/* sub_140a5a830 @ 0x140a5a830
 * 180 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a5a830(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5a830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a830_0) == 28, "");

// 0x140a5a830 sub_140a5a830 (180 bytes)
// likely: the result (heuristic)
int32_t sub_140a5a830(struct s_140a5a830_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v6, v7, v8, v9, v10;
    void *v3;
    uint64_t v4;
    int64_t v5;

    v1 = a1->f0x18_32;
    if (v1 != -1 && a2 == v1) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    v5 = 0;
    while (*(uint32_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v2) {
            return 0xffffffff;
        }
        v3 = v3 + 8;
        v4 = (uint32_t)v4 + 1;
    }
    v6 = a1->f0x0_32;
    if (v1 != -1) {
        if (v2 + 1 <= v6) {
            return v4 + 1;
        }
        if ((int32_t)v4 >= v6) {
            v7 = v6 - 1;
            v8 = (uint32_t)v4 - v6 + 1;
            return v8 <= v7 ? v8 : v7;
        }
    } else if ((int32_t)v4 >= v6) {
        v9 = v6 - 1;
        v10 = (uint32_t)v4 - v6;
        return v10 <= v9 ? v10 : v9;
    }
    return v4;
}
