/* sub_141213fa0 @ 0x141213fa0
 * 139 bytes, 17 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141213fa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213fa0_0) == 20, "");

struct s_141213fa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213fa0_1) == 20, "");

// 0x141213fa0 sub_141213fa0 (139 bytes)
// likely: the result (heuristic)
int32_t sub_141213fa0(struct s_141213fa0_0 *a1, struct s_141213fa0_1 *a2)
{
    uint32_t v1;
    int32_t v2, v4, v5;
    bool v3;
    uint64_t v6, v7, v10, v11;
    void *v8;
    int64_t v9;

    if (a1 != NULL) {
        if (a2 == NULL) {
            return 0xffffffff;
        }
        v1 = a1->f0x10_32;
        if (v1 == a2->f0x10_32) {
            v2 = a1->f0x8_32;
            v3 = v1 != 0;
            v4 = a2->f0x8_32;
            if (v2 > v4) {
                return v3 ? (uint32_t)0xffffffff : 1;
            }
            if (v2 < v4) {
                return v3 ? (uint32_t)1 : 0xffffffff;
            }
            v5 = v2 - 1;
            if (v5 < 0) {
                return 0;
            }
            v6 = a2->f0x0_64;
            v7 = a1->f0x0_64 - v6;
            v8 = (void *)(v6 + ((int64_t)v5 << 3));
            v9 = v5;
            for (;;) {
                v10 = *(uint64_u *)(v8 + v7);
                v11 = *(uint64_u *)v8;
                if (v10 > v11) {
                    return v3 ? (uint32_t)0xffffffff : 1;
                }
                if (v10 < v11) break;
                v9 = v9 - 1;
                if (v9 <= -1) {
                    return 0;
                }
                v8 = v8 - 8;
            }
            return v3 ? (uint32_t)1 : 0xffffffff;
        }
        if (v1 == 0) {
            return 1;
        }
        return 0xffffffff;
    }
    if (a2 == NULL) {
        return 0;
    }
    return 1;
}
