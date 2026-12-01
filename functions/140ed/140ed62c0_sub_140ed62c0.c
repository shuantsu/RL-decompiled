/* sub_140ed62c0 @ 0x140ed62c0
 * 137 bytes, 9 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ed62c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed62c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ed62c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint64_t f0x3d8_64; /* pointer */
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[28];
    uint64_t f0x400_64; /* struct s_140ed62c0_32 * */
    uint8_t _pad_0x408[8];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint8_t _pad_0x418[44];
    uint32_t f0x444_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed62c0_0) == 1096, "");

struct s_140ed62c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed62c0_32) == 132, "");

// 0x140ed62c0 sub_140ed62c0 (137 bytes)
// likely: the result (heuristic)
int32_t sub_140ed62c0(struct s_140ed62c0_0 *a1)
{
    struct s_140ed62c0_32 *v1;
    uint32_t v2, v6, v7, v11;
    uint64_t v3, v8;
    int32_t v4, v5, v9, v10;

    v1 = (struct s_140ed62c0_32 *)a1->f0x400_64;
    if (v1 == NULL) {
        v2 = a1->f0x410_32;
        if ((int32_t)a1->f0x3e0_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 104;
                v5 = v4 + 1;
                *(uint32_u *)(a1->f0x3d8_64 + v3 - 8) = v2;
                v4 = v5;
            } while (v4 < (int32_t)a1->f0x3e0_32);
        }
        v6 = a1->f0x414_32;
        a1->f0x444_32 = v6;
        return v6;
    }
    v7 = v1->f0x68_32;
    if ((int32_t)v1->f0x78_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v8 = v8 + 104;
            v10 = v9 + 1;
            *(uint32_u *)(v1->f0x70_64 + v8 - 8) = v7;
            v9 = v10;
        } while (v9 < (int32_t)v1->f0x78_32);
    }
    v11 = v1->f0x6c_32;
    v1->f0x80_32 = v11;
    return v11;
}
