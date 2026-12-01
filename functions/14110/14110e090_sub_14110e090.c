/* sub_14110e090 @ 0x14110e090
 * 59 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14110e090(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110dd30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14110e090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e090_0) == 108, "");

// 0x14110e090 sub_14110e090 (59 bytes)
// likely: the result (heuristic)
int32_t sub_14110e090(struct s_14110e090_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    int32_t v4, v5;

    v1 = a1->f0x68_32;
    v2 = a1->f0x40_32;
    if ((int32_t)a1->f0x64_32 >= 1) {
        v3 = (void *)a1 + 64;
        v4 = 0;
        do {
            *(uint32_u *)v3 = v1;
            v5 = v4 + 1;
            v3 = v3 + 4;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x64_32);
    }
    a1->f0x68_32 = 0xffffffff;
    return v2 - v1;
}
