/* sub_14013c7e0 @ 0x14013c7e0
 * 135 bytes, 15 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14013c7e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14013c7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c7e0_1) == 32, "");

struct s_14013c7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c7e0_0) == 32, "");

// 0x14013c7e0 sub_14013c7e0 (135 bytes)
// likely: the result (heuristic)
int8_t sub_14013c7e0(struct s_14013c7e0_0 *a1, struct s_14013c7e0_1 *a2)
{
    void *rax; // = rax at entry
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4, *v9;
    uint8_t v8;

    v1 = a2->f0x10_64;
    v2 = a1->f0x10_64;
    v3 = v1 < v2 ? v1 : v2;
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        rax = (void *)a2->f0x18_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            if (*(uint64_u *)(v4 + v6) != *(uint64_u *)(rax + v6)) {
                return 0;
            }
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    if (v1 < v2) {
        rax = (void *)a1->f0x18_64;
        v7 = v1;
        do {
            if (*(uint64_u *)(rax + (v7 << 3)) != 0) {
                return 0;
            }
            v7 = v7 + 1;
        } while (v7 < v2);
    }
    v8 = 1;
    if (v1 <= v2) {
        return v8;
    }
    v9 = (void *)a2->f0x18_64;
    do {
        if (*(uint64_u *)(v9 + (v3 << 3)) != 0) {
            return 0;
        }
        v3 = v3 + 1;
    } while (v3 < v1);
    return v8;
}
