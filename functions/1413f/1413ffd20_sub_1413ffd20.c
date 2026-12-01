/* sub_1413ffd20 @ 0x1413ffd20
 * 177 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413ffd20(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413ffd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ffd20_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffd20_0) == 32, "");

struct s_1413ffd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffd20_32) == 40, "");

// 0x1413ffd20 sub_1413ffd20 (177 bytes)
// likely: the result (heuristic)
int32_t sub_1413ffd20(struct s_1413ffd20_0 *a1, uint16_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t v7, v8, v9, v10, v11;

    v1 = a1->f0x18_32 - 1;
    if (v1 < 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x1c_32;
    v3 = *(ptr_u *)(a1->f0x10_64 + 32);
    v4 = 0;
    v5 = (uint32_t)v1;
    for (;;) {
        v6 = v4 + v5;
        v7 = (v6 - (v6 >> 31)) >> 1;
        v8 = v2 + ((uint64_t)v7 << 3);
        v9 = v8 + 1;
        v10 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v9 >> 12 << 3)) + (v9 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v8 >> 12 << 3)) + (v8 & 0xfff));
        v11 = a2;
        if (v10 == v11) break;
        if (v11 >= v10) {
            v4 = v7 + 1;
        } else {
            v5 = v7 - 1;
        }
        if ((int32_t)v4 > (int32_t)v5) {
            return 0xffffffff;
        }
    }
    return v7;
}
