/* sub_1402d86e0 @ 0x1402d86e0
 * 157 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402d86e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d86e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1402d86e0_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d86e0_0) == 28, "");

struct s_1402d86e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d86e0_32) == 28, "");

// 0x1402d86e0 sub_1402d86e0 (157 bytes)
// likely: the result (heuristic)
int32_t sub_1402d86e0(struct s_1402d86e0_0 *a1)
{
    struct s_1402d86e0_32 *v1;
    uint64_t v2, v3, v5;
    int32_t v4, v6, v7, v11, v15;
    uint32_t v8, v9, v10, v12, v13, v14;

    v1 = (struct s_1402d86e0_32 *)a1->f0x8_64;
    v2 = (int32_t)a1->f0x0_32;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_32;
    v5 = (v3 == 0 ? (uint64_t)v1 : 0) | v3;
    v6 = v4 - 1;
    v7 = v6 / 32;
    v8 = *(uint32_u *)(v5 + (v2 << 2)) & a1->f0x10_32;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v10 = v6;
        do {
            a1->f0x18_32 = a1->f0x18_32 + 32;
            v11 = (uint32_t)v2 + 1;
            a1->f0x0_32 = v11;
            if (v11 > v7) {
                a1->f0x14_32 = v4;
                return v10;
            }
            v12 = *(uint32_u *)(v5 + ((int64_t)v11 << 2));
            a1->f0x10_32 = 0xffffffff;
            v2 = (uint32_t)v11;
            v10 = v11;
        } while (v12 == 0);
        v9 = v12;
    }
    v13 = -v9 & v9;
    a1->f0x4_32 = v13;
    if (v13 != 0) {
        v14 = 31 - (uint32_t)(v13 == 0 ? (uint64_t)v13 : (uint64_t)(31 - clz32(v13)));
    } else {
        v14 = 32;
    }
    v15 = a1->f0x18_32 - v14 + 31;
    a1->f0x14_32 = v15;
    if (v15 <= v4) {
        return v15;
    }
    v10 = v15;
    a1->f0x14_32 = v4;
    return v10;
}
