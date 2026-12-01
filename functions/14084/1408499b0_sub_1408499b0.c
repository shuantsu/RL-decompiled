/* sub_1408499b0 @ 0x1408499b0
 * 163 bytes, 10 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1408499b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408499b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[8];
    uint64_t f0x300_64; /* struct s_1408499b0_0 * */
    uint64_t f0x308_64; /* struct s_1408499b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408499b0_0) == 784, "");

// 0x1408499b0 sub_1408499b0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1408499b0(struct s_1408499b0_0 *a1, void *a2)
{
    struct s_1408499b0_0 *v1, *v3, *v4;
    int32_t v2;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        *(ptr_u *)a2 = a1;
        a1->f0x300_64 = 0;
        a1->f0x308_64 = 0;
        return 1;
    }
    v2 = a1->f0x2f4_32;
    for (; v2 > (int32_t)v1->f0x2f4_32; v1 = (uint64_t)v3) {
        v3 = (struct s_1408499b0_0 *)v1->f0x300_64;
        if (v3 == NULL) {
            v1->f0x300_64 = (uint64_t)a1;
            a1->f0x308_64 = (uint64_t)v1;
            return 1;
        }
    }
    a1->f0x300_64 = (uint64_t)v1;
    a1->f0x308_64 = v1->f0x308_64;
    v4 = (struct s_1408499b0_0 *)v1->f0x308_64;
    if (v4 == NULL) {
        *(ptr_u *)a2 = a1;
        v1->f0x308_64 = (uint64_t)a1;
        return 1;
    }
    v4->f0x300_64 = (uint64_t)a1;
    v1->f0x308_64 = (uint64_t)a1;
    return 1;
}
