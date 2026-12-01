/* sub_140b60f40 @ 0x140b60f40
 * 61 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b60f40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b60f40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b60f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b60f40_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f40_0) == 140, "");

struct s_140b60f40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60f40_32) == 33, "");

// 0x140b60f40 sub_140b60f40 (61 bytes)
// likely: the result (heuristic)
int32_t sub_140b60f40(struct s_140b60f40_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    struct s_140b60f40_32 *v2;
    int64_t v3;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b60f40_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    if (v2 != NULL) {
        *(uint8_t *)a3 = v2->f0x20_8;
        return 1;
    }
    return 0;
}
