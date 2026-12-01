/* sub_140a8ee60 @ 0x140a8ee60
 * 360 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a8ee60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a0b8f0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140a8ee60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ee60_0) == 76, "");

struct s_140a8ee60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ee60_3) == 92, "");

// 0x140a8ee60 sub_140a8ee60 (360 bytes)
// likely: the result (heuristic)
void *sub_140a8ee60(struct s_140a8ee60_0 *a1, void *a2, int32_t a3, struct s_140a8ee60_3 *a4)
{
    int32_t v1, v6;
    uint64_t v2, v5, v7;
    uint32_t v3, v10;
    void *v4;
    uint8_t v8, v9;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v2 = a1->f0x40_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int64_t)v1 - 1) & a3) << 2));
    if (v3 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = a4->f0x8_64;
    v6 = v3;
    do {
        v7 = (int64_t)v6 * 168 + (uint64_t)v4;
        if (*(uint64_u *)(v7 + 48) != v5 || *(uint64_u *)(v7 + 56) != a4->f0x10_64) goto continue_140a8ef9b;
        v8 = a4->f0x20_32 ^ *(uint32_u *)(v7 + 72);
        if ((v8 & 1) != 0 || (v8 & 2) != 0) goto continue_140a8ef9b;
        if (*(uint64_u *)(v7 + 88) != a4->f0x30_64 || *(uint64_u *)(v7 + 104) != a4->f0x40_64 || *(uint64_u *)(v7 + 112) != a4->f0x48_64 || *(uint64_u *)(v7 + 96) != a4->f0x38_64 || *(uint64_u *)(v7 + 120) != a4->f0x50_64) goto continue_140a8ef9b;
        v9 = a4->f0x58_32 ^ *(uint32_u *)(v7 + 128);
        if ((v9 & 1) == 0 && (v9 & 2) == 0 && (v9 & 4) == 0 && (v9 & 8) == 0 && (v9 & 0x10) == 0 && (v9 & 0x20) == 0 && (v9 & 0x40) == 0) {
            *(uint32_u *)a2 = v6;
            return a2;
        }
    continue_140a8ef9b:
        v10 = *(uint32_u *)(v7 + 160);
        v6 = v10;
    } while (v6 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}
