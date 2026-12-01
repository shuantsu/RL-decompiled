/* sub_141475da0 @ 0x141475da0
 * 198 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141475da0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475da0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475da0_1) == 16, "");

struct s_141475da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475da0_32) == 16, "");

// 0x141475da0 sub_141475da0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_141475da0(void *a1, struct s_141475da0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11;
    struct s_141475da0_32 *v6;

    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64;
    v3 = (((uint64_t)((uint32_t)v1 & 0xf) << 4) | ((uint32_t)v2 & 0xf)) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = (uint64_t)a1 + (v4 << 3) + 8;
    v6 = *(ptr_u *)v5;
    if ((void *)a2 != v6) {
        v7 = (v2 & 0xfffffffffffffff0) + 8;
        *(uint64_u *)v7 = *(uint64_u *)v7 & 0xf;
        *(uint64_u *)v7 = *(uint64_u *)v7 | (v1 & 0xfffffffffffffff0);
        v8 = a2->f0x8_64 & 0xfffffffffffffff0;
        *(uint64_u *)v8 = ((*(uint32_u *)v8 ^ a2->f0x0_32) & 0xf) ^ a2->f0x0_64;
        return;
    }
    v9 = v6->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v6 == v9) {
        *(uint64_u *)v5 = 0;
        *(uint64_u *)a1 = *(uint64_u *)a1 & ~((uint64_t)1 << (v4 & 0x3f));
        return;
    }
    *(uint64_u *)v5 = v9;
    v10 = (a2->f0x0_64 & 0xfffffffffffffff0) + 8;
    *(uint64_u *)v10 = ((a2->f0x8_32 ^ *(uint32_u *)v10) & 0xf) ^ a2->f0x8_64;
    v11 = a2->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v11 = ((a2->f0x0_32 ^ *(uint32_u *)v11) & 0xf) ^ a2->f0x0_64;
    return;
}
