/* sub_140b60ab0 @ 0x140b60ab0
 * 53 bytes, 8 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b60ab0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140b60ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b60ab0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60ab0_0) == 12, "");

struct s_140b60ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60ab0_32) == 24, "");

// 0x140b60ab0 sub_140b60ab0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_140b60ab0(struct s_140b60ab0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_140b60ab0_32 *v2;
    int64_t v3;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (struct s_140b60ab0_32 *)a1->f0x0_64;
    v3 = 0;
    while (v2->f0x8_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0xffffffff;
        }
        v2 = (void *)v2 + 40;
    }
    if (v2->f0x10_8 != 1) {
        return 0;
    }
    return v2->f0x14_32;
}
