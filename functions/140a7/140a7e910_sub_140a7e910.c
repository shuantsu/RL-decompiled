/* sub_140a7e910 @ 0x140a7e910
 * 131 bytes, 7 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a7e910(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a70bb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a7e910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_140a7e910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e910_0) == 40, "");

struct s_140a7e910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23784];
    uint64_t f0x5ce8_64; /* pointer */
    uint8_t _pad_0x5cf0[24];
    uint64_t f0x5d08_64;
    uint8_t _pad_0x5d10[8];
    uint32_t f0x5d18_32;
    uint32_t f0x5d1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e910_32) == 23840, "");

// 0x140a7e910 sub_140a7e910 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e910(struct s_140a7e910_0 *a1)
{
    struct s_140a7e910_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_140a7e910_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == -1) {
        return;
    }
    if ((int32_t)v1->f0x5d1c_32 < 1) {
        v3 = 0xffffffff;
    } else {
        v3 = v1->f0x5d18_32;
    }
    *(uint32_u *)(v1->f0x5ce8_64 + ((int64_t)v2 << 3)) = v3;
    v1->f0x5d1c_32 = v1->f0x5d1c_32 + 1;
    v1->f0x5d18_32 = v2;
    v4 = v1->f0x5d08_64;
    v5 = ((v4 == 0 ? (uint64_t)v1 + 0x5cf8 : 0) | v4) + ((int64_t)(v2 / 32) << 2);
    *(uint32_u *)v5 = *(uint32_u *)v5 & ~((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    a1->f0x20_64 = 0;
    return;
}
