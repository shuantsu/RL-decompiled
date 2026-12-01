/* sub_141636b50 @ 0x141636b50
 * 197 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141636b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141636b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636b50_0) == 720, "");

struct s_141636b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_141636b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636b50_32) == 152, "");

struct s_141636b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636b50_33) == 32, "");

struct s_141636b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636b50_34) == 36, "");

// 0x141636b50 sub_141636b50 (197 bytes)
// likely: the result (heuristic)
void *sub_141636b50(struct s_141636b50_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v7;
    struct s_141636b50_32 *v5;
    uint8_t v8;
    bool v9;
    struct s_141636b50_34 *v10;

    v1 = a1->f0x2c8_64;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (void *)a1->f0x2c0_64;
    v3 = v2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        v6 = (*(uint64_u *)(v5->f0x90_64 + 24) & 0xfffffffffffffffc) + 12;
        v7 = (void *)v6;
        do {
            v8 = *(uint8_t *)(v7 + (a3 - v6));
            v9 = *(uint8_t *)v7 != v8;
            if (v9) break;
            v7 = v7 + 1;
        } while (v8 != 0);
        if (v9 || v5->f0x30_64 != (uint64_t)a4) goto continue_141636bcd;
        v10 = *(ptr_u *)(v2 + (v4 << 3));
        *(ptr_u *)a2 = v10;
        if (v10 == NULL) {
            return a2;
        }
        v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
        return a2;
    continue_141636bcd:
        v4 = v4 + 1;
        v3 = v3 + 8;
    } while (v4 < v1);
    *(uint64_u *)a2 = 0;
    return a2;
}
