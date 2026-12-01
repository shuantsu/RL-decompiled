/* sub_14137a580 @ 0x14137a580
 * 149 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14137a580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a580_32) == 16, "");

struct s_14137a580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a580_33) == 16, "");

// 0x14137a580 sub_14137a580 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_14137a580(void *a1, void *a2, uint64_t a3)
{
    struct s_14137a580_32 *v1;
    struct s_14137a580_33 *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + ((a3 + 1) << 4);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if ((((v2->f0x8_64 >> 6) ^ v2->f0x8_64) & v1->f0x8_64) != a3) {
        return 0xffffffffffffffff;
    }
    v3 = v1->f0x8_64;
    v4 = a3;
    for (;;) {
        if ((((v2->f0x8_64 >> 6) ^ v2->f0x8_64) & v3) == a3 && v2->f0x8_64 == *(uint64_u *)a2) break;
        v4 = v2->f0x0_64;
        if (v4 == -1) {
            return 0xffffffffffffffff;
        }
        v2 = (void *)v1 + ((v4 + 1) << 4);
    }
    return v4;
}
