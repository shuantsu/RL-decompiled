/* sub_1402ebfa0 @ 0x1402ebfa0
 * 102 bytes, 7 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1402ebfa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ebfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ebfa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebfa0_0) == 104, "");

struct s_1402ebfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebfa0_32) == 92, "");

// 0x1402ebfa0 sub_1402ebfa0 (102 bytes)
// likely: the result (heuristic)
int8_t sub_1402ebfa0(struct s_1402ebfa0_0 *a1, uint64_t a2)
{
    struct s_1402ebfa0_32 *v1;
    int32_t v2, v6;
    uint64_t v3;
    uint32_t v4, v8;
    void *v5, *v7;

    v1 = (struct s_1402ebfa0_32 *)a1->f0x60_64;
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        return (uint32_t)0xffffffff != 0xffffffff;
    }
    v3 = v1->f0x50_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)v1 + 72 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)a2) << 2));
    v5 = (void *)v1->f0x10_64;
    v6 = v4;
    while (v6 != -1) {
        v7 = v5 + ((int64_t)v6 << 4);
        if (*(uint64_u *)v7 == a2) {
            return v6 != -1;
        }
        v8 = *(uint32_u *)(v7 + 8);
        v6 = v8;
    }
    return (uint32_t)0xffffffff != 0xffffffff;
}
