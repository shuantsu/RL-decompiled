/* sub_141396c70 @ 0x141396c70
 * 115 bytes, 7 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141396c70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396c70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141396c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141396c70_0 * */
    uint64_t f0x8_64; /* struct s_141396c70_0 * */
    uint64_t f0x10_64; /* struct s_141396c70_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396c70_0) == 80, "");

// 0x141396c70 sub_141396c70 (115 bytes)
// likely: that there is no result (heuristic)
void sub_141396c70(struct s_141396c70_0 *a1, struct s_141396c70_0 *a2)
{
    struct s_141396c70_0 *v1, *v4;
    uint64_t v2, v3, v5;

    a2->f0x0_64 = (uint64_t)a2;
    a2->f0x8_64 = (uint64_t)a2;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    v1 = (struct s_141396c70_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        a2->f0x10_64 = (uint64_t)a1;
        return;
    }
    v2 = a2->f0x48_64;
    for (v3 = v2; v1->f0x48_64 != v2; v3 = v3 << 1) {
        v4 = v1;
        v5 = (uint64_t)v4 + (v3 >> 63 << 3) + 24;
        v1 = *(ptr_u *)v5;
        if (v1 == NULL) {
            *(ptr_u *)v5 = a2;
            a2->f0x10_64 = (uint64_t)v4;
            return;
        }
    }
    a2->f0x8_64 = v1->f0x8_64;
    a2->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)a2;
    *(ptr_u *)a2->f0x8_64 = a2;
    return;
}
