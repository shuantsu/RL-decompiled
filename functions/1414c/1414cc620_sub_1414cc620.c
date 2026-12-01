/* sub_1414cc620 @ 0x1414cc620
 * 128 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414cc620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cc620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc620_32) == 16, "");

struct s_1414cc620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414cc620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc620_33) == 16, "");

struct s_1414cc620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc620_34) == 32, "");

struct s_1414cc620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc620_35) == 32, "");

// 0x1414cc620 sub_1414cc620 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_1414cc620(void *a1, void *a2, uint64_t a3)
{
    struct s_1414cc620_32 *v1;
    void *v2;
    struct s_1414cc620_33 *v3;
    uint64_t v4, v5;
    struct s_1414cc620_35 *v6;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + 16;
    v3 = v2 + (a3 << 5);
    if (v3->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if ((*(uint32_u *)(v3->f0x8_64 + 28) & v1->f0x8_64) != a3) {
        return 0xffffffffffffffff;
    }
    v4 = v1->f0x8_64;
    v5 = a3;
    for (;;) {
        v6 = (struct s_1414cc620_35 *)v3->f0x8_64;
        if ((v6->f0x1c_32 & v4) == a3 && (uint64_t)v6 == *(uint64_u *)a2) break;
        v5 = v3->f0x0_64;
        if (v5 == -1) {
            return 0xffffffffffffffff;
        }
        v3 = v2 + (v5 << 5);
    }
    return v5;
}
