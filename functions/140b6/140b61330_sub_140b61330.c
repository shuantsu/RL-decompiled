/* sub_140b61330 @ 0x140b61330
 * 66 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b61330(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b61330_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61330_0) == 140, "");

struct s_140b61330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61330_32) == 48, "");

// 0x140b61330 sub_140b61330 (66 bytes)
// likely: the result (heuristic)
int32_t sub_140b61330(struct s_140b61330_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    int32_t v1;
    struct s_140b61330_32 *v2;
    int64_t v3;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b61330_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    *(uint32_u *)a4 = *(uint32_u *)(v2->f0x28_64 + (int64_t)a3 * 12);
    return 1;
}
