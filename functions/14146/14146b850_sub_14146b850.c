/* sub_14146b850 @ 0x14146b850
 * 147 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14146b850(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_14146b850_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b850_2) == 16, "");

struct s_14146b850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b850_32) == 20, "");

// 0x14146b850 sub_14146b850 (147 bytes)
// likely: the result (heuristic)
int8_t sub_14146b850(struct class_1420159c0 *a1, uint32_t a2, struct s_14146b850_2 *a3)
{
    struct s_14146b850_32 *v1;
    uint32_t v2, v9;
    int64_t v3, v5, v8;
    void *v4;
    uint64_t v6, v7;

    v1 = (struct s_14146b850_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = a3->f0x0_64;
    v4 = (void *)v1->f0x8_64;
    v5 = a3->f0x8_64 + v3;
    v6 = 0;
    do {
        v7 = ((uint64_t)(uint32_t)v6 << 5) + (uint64_t)v4;
        v8 = *(uint64_u *)v7;
        if (v5 > v8 && (int64_t)(v8 + *(uint64_u *)(v7 + 8)) > v3 && *(uint32_u *)((void *)v1 + ((uint64_t)a2 << 3) + 32) != (uint32_t)(v6 + 1)) {
            return 0;
        }
        v9 = (uint32_t)v6 + 1;
        v6 = v9;
    } while (v9 < v2);
    return 1;
}
