/* sub_1409d2fd0 @ 0x1409d2fd0
 * 86 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i32@rax sub_1409d2fd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d2d00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409d2fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2fd0_0) == 188, "");

// 0x1409d2fd0 sub_1409d2fd0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1409d2fd0(struct s_1409d2fd0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    v1 = a1->f0xb8_32;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if (v1 < 1) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0xb0_64;
        v3 = 0;
        v4 = 0;
        while (*(uint64_u *)v2 != a2) {
            v4 = v4 + 1;
            if (v4 >= v1) {
                return 0xffffffff;
            }
            v2 = v2 + 24;
            v3 = v3 + 1;
        }
        return v3;
    }
    return v1 > 0 ? (uint32_t)0 : 0xffffffff;
}
