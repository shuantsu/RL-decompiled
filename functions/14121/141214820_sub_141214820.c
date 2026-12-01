/* sub_141214820 @ 0x141214820
 * 231 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141214827 __chkstk
 *   0x141214889 sub_141214910
 *   0x1412148f4 sub_141214910
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141214820(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214820_0) == 21, "");

// 0x141214820 sub_141214820 (231 bytes)
// likely: the result (heuristic)
int32_t sub_141214820(struct s_141214820_0 *a1)
{
    int32_t v1, v4, v7, v13;
    uint32_t v2, v3, v5, v8, v9, v10, v11;
    void *v6;
    uint64_t v12;

    __chkstk();
    v1 = a1->f0x8_32;
    if ((a1->f0x14_8 & 4) == 0) {
        if (v1 != 0) {
            v2 = (uint32_t)sub_141214910(*(uint64_u *)(a1->f0x0_64 + ((int64_t)v1 << 3) - 8)) + ((v1 << 6) - 64);
            return v2;
        }
        return 0;
    }
    v3 = v1 - 1;
    v4 = a1->f0xc_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x0_64;
        v7 = 0;
        v8 = 0;
        v5 = 0;
        do {
            v9 = v7 ^ v3;
            v10 = -(((v9 - 1) >> 31) & (~v9 >> 31));
            v11 = v8 | v10;
            v12 = sub_141214910(*(uint64_u *)v6);
            v13 = v7 + 1;
            v5 = v5 + (~v11 & 0x40) + ((uint32_t)v12 & v10);
            v6 = v6 + 8;
            v7 = v13;
            v8 = v11;
        } while (v7 < v4);
    }
    return ((((uint32_t)(-1 - v1) >> 31) & (v3 >> 31)) - 1) & v5;
}
