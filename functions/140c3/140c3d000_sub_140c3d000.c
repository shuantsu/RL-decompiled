/* sub_140c3d000 @ 0x140c3d000
 * 334 bytes, 8 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140c3d000(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3d000_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d000_2) == 20, "");

// 0x140c3d000 sub_140c3d000 (334 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3d000(uint64_t a1, uint8_t a2, struct s_140c3d000_2 *a3, void *a4)
{
    int32_t v1, v2, v7, v9, v11, v13;
    uint8_t v3, v8, v10, v12, v14;
    void *v4, *v6;
    uint64_t v5;

    v1 = a3->f0x10_32;
    a3->f0x10_32 = v1 + 1;
    *(uint8_t *)(v1 + a3->f0x0_64) = (a2 & 0xf) | 0x80;
    v2 = a3->f0x10_32;
    v3 = -(int32_t)(a4 != NULL) & 0x80;
    a3->f0x10_32 = v2 + 1;
    if (a1 > 125) {
        v4 = (void *)a3->f0x0_64;
        if (a1 > 0xffff) {
            *(uint8_t *)(v4 + v2) = v3 | 0x7f;
            v5 = a3->f0x10_32 + a3->f0x0_64;
            *(uint8_t *)v5 = (uint8_t)(a1 >> 56);
            *(uint8_t *)(v5 + 1) = (uint8_t)(a1 >> 48);
            *(uint8_t *)(v5 + 2) = (uint8_t)(a1 >> 40);
            *(uint8_t *)(v5 + 3) = (uint8_t)(a1 >> 32);
            *(uint8_t *)(v5 + 4) = (uint8_t)(a1 >> 24);
            *(uint8_t *)(v5 + 5) = (uint8_t)(a1 >> 16);
            *(uint8_t *)(v5 + 6) = (uint8_t)(a1 >> 8);
            *(uint8_t *)(v5 + 7) = a1;
            a3->f0x10_32 = a3->f0x10_32 + 8;
            v6 = (void *)(a1 >> 8);
        } else {
            *(uint8_t *)(v4 + v2) = v3 | 0x7e;
            *(uint8_t *)((int32_t)a3->f0x10_32 + a3->f0x0_64) = (uint8_t)(a1 >> 8);
            v6 = (void *)a3->f0x0_64;
            *(uint8_t *)(v6 + (int32_t)(a3->f0x10_32 + 1)) = a1;
            a3->f0x10_32 = a3->f0x10_32 + 2;
        }
    } else {
        v6 = (void *)a3->f0x0_64;
        *(uint8_t *)(v6 + v2) = ((uint8_t)a1 & 0x7f) | v3;
    }
    if (a4 != NULL) {
        v7 = a3->f0x10_32;
        v8 = *(uint8_t *)a4;
        a3->f0x10_32 = v7 + 1;
        *(uint8_t *)(v7 + a3->f0x0_64) = v8;
        v9 = a3->f0x10_32;
        v10 = *(uint8_t *)(a4 + 1);
        a3->f0x10_32 = v9 + 1;
        *(uint8_t *)(v9 + a3->f0x0_64) = v10;
        v11 = a3->f0x10_32;
        v12 = *(uint8_t *)(a4 + 2);
        a3->f0x10_32 = v11 + 1;
        *(uint8_t *)(v11 + a3->f0x0_64) = v12;
        v13 = a3->f0x10_32;
        v14 = *(uint8_t *)(a4 + 3);
        a3->f0x10_32 = v13 + 1;
        v6 = (void *)a3->f0x0_64;
        *(uint8_t *)(v6 + v13) = v14;
    }
    return (uint64_t)v6;
}
