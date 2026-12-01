/* sub_140e9f960 @ 0x140e9f960
 * 187 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9f9ba sub_14038e730
 *   0x140e9f9e3 memmove (import)
 *   0x140e9fa15 sub_140f7bc20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9f960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9f960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f960_1) == 40, "");

struct s_140e9f960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f960_0) == 40, "");

// 0x140e9f960 sub_140e9f960 (187 bytes)
// likely: the result (heuristic)
struct s_140e9f960_0 *sub_140e9f960(struct s_140e9f960_0 *a1, struct s_140e9f960_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    int64_t v6;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (int64_t)(a2->f0x10_64 - a2->f0x8_64) >> 2;
    if (v1 != 0) {
        if (v1 > 0x3fffffffffffffff) {
            sub_140f7bc20();
            __trap("bp");
        }
        v2 = v1 << 2;
        v3 = sub_14038e730(v2);
        a1->f0x8_64 = v3;
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v3 + v2;
        v4 = a2->f0x8_64;
        v5 = a1->f0x8_64;
        v6 = a2->f0x10_64 - v4;
        memmove(v5, v4, v6) /* likely */;
        a1->f0x10_64 = v5 + (v6 >> 2 << 2);
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
