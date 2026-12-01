/* sub_140f0f350 @ 0x140f0f350
 * 200 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f0f350(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0f350_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140f0f350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f350_0) == 24, "");

struct s_140f0f350_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140f0f350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f350_1) == 24, "");

struct s_140f0f350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f350_32) == 144, "");

struct s_140f0f350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f350_33) == 144, "");

// 0x140f0f350 sub_140f0f350 (200 bytes)
// likely: the result (heuristic)
int8_t sub_140f0f350(struct s_140f0f350_0 *a1, struct s_140f0f350_1 *a2)
{
    struct s_140f0f350_32 *v1;
    struct s_140f0f350_33 *v2;
    bool v3, v4;
    int32_t v5, v6;
    uint32_t v7, v8, v9, v10;

    v1 = (struct s_140f0f350_32 *)a1->f0x10_64;
    v2 = (struct s_140f0f350_33 *)a2->f0x10_64;
    v3 = v1 == NULL;
    v4 = v2 == NULL;
    if (v3 ^ v4) {
        return v3;
    }
    if (v3 || v4) {
        v5 = a2->f0x4_32;
        v6 = a1->f0x4_32;
        if (v6 != v5 || v6 == -1) {
            return v6 > v5;
        }
        return (int32_t)a1->f0x0_32 < (int32_t)a2->f0x0_32;
    }
    v7 = v2->f0x8c_32;
    if (v7 == -1 || v7 == -5) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = v1->f0x8c_32;
    if (v9 == -1 || v9 == -5) {
        v10 = 0;
    } else {
        v10 = 1;
    }
    if (v10 != v8) {
        return ((v9 + 5) & 0xfffffffb) == 0;
    }
    v5 = a2->f0x4_32;
    v6 = a1->f0x4_32;
    if (v6 == v5 && v6 != -1) {
        return (int32_t)a1->f0x0_32 < (int32_t)a2->f0x0_32;
    }
    return v6 > v5;
}
