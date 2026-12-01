/* sub_140c1eca0 @ 0x140c1eca0
 * 134 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140c1eca0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1eca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140c1eca0_32 * */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1eca0_0) == 220, "");

struct s_140c1eca0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64; /* struct s_140c1eca0_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1eca0_32) == 92, "");

struct s_140c1eca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1eca0_33) == 60, "");

// 0x140c1eca0 sub_140c1eca0 (134 bytes)
// likely: the result (heuristic)
int32_t sub_140c1eca0(struct s_140c1eca0_0 *a1, uint32_t a2)
{
    int32_t v1, v5;
    struct s_140c1eca0_32 *v2;
    uint64_t v3, v4, v7;
    struct s_140c1eca0_33 *v6;
    uint32_t v8, v9;

    v1 = a1->f0xd8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140c1eca0_32 *)a1->f0xd0_64;
    v3 = 0;
    v4 = v1;
    do {
        if (v2->f0x0_32 != a2) goto continue_b10;
        v5 = v2->f0x58_32;
        if (v5 < 1) goto continue_b10;
        v6 = (struct s_140c1eca0_33 *)v2->f0x50_64;
        v7 = v5;
        do {
            if (v6->f0x8_64 != 0 || (v8 = v6->f0x38_32, (v8 == 0 ? 0 : v8 - 1) != 0) || v6->f0x0_64 != 0) {
                v9 = 1;
            } else {
                v9 = 0;
            }
            v3 = v9 == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 1);
            v6 = (void *)v6 + 104;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b10:
        v2 = (void *)v2 + 96;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}
