/* sub_140815dc0 @ 0x140815dc0
 * 119 bytes, 15 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140815dc0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140815dc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140815dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[15];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815dc0_0) == 644, "");

// 0x140815dc0 sub_140815dc0 (119 bytes)
// likely: the result (heuristic)
int32_t sub_140815dc0(struct s_140815dc0_0 *a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v3;

    v1 = (void *)a5;
    if (a3 == 0) {
        if ((int32_t)a2 < (int32_t)a1->f0x280_32) {
            return a2;
        }
        v2 = a1->f0x270_8;
        if (v2 == 0) {
            *(uint8_t *)a4 = 1;
            return 0xffffffff;
        }
        if (v2 == 1) {
            *(uint8_t *)v1 = 1;
            return a1->f0x280_32 - 2;
        }
        if (v2 != 2) {
            return a2;
        }
        return 0;
    }
    if ((int32_t)a2 > -1) {
        return a2;
    }
    v3 = a1->f0x270_8;
    if (v3 == 0) {
        *(uint8_t *)a4 = 1;
        return 0xffffffff;
    }
    if (v3 == 1) {
        *(uint8_t *)v1 = 1;
        return 1;
    }
    if (v3 != 2) {
        return a2;
    }
    a2 = a1->f0x280_32 - 1;
    return a2;
}
