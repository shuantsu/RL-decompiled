/* sub_1414cc1b0 @ 0x1414cc1b0
 * 133 bytes, 14 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414cc1b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cc1b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc1b0_1) == 12, "");

struct s_1414cc1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc1b0_32) == 16, "");

struct s_1414cc1b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc1b0_33) == 28, "");

// 0x1414cc1b0 sub_1414cc1b0 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_1414cc1b0(void *a1, struct s_1414cc1b0_1 *a2)
{
    struct s_1414cc1b0_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5, v7;
    void *v4;
    struct s_1414cc1b0_33 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = a2->f0x0_32;
    if ((v2 >> 17) & 1) {
        v3 = a2->f0x8_32 ^ (uint64_t)v2;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1 + 16;
    v5 = v1->f0x8_64 & v3;
    v6 = v4 + (v5 << 6);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != v5) {
        return 0xffffffffffffffff;
    }
    v7 = v5;
    for (;;) {
        if (v6->f0x8_64 == v5) {
            v8 = v6->f0x10_32;
            if (v8 == v2 && (!((v8 >> 17) & 1) || v6->f0x18_32 == a2->f0x8_32)) {
                return v7;
            }
        }
        v7 = v6->f0x0_64;
        if (v7 == -1) break;
        v6 = v4 + (v7 << 6);
    }
    return 0xffffffffffffffff;
}
