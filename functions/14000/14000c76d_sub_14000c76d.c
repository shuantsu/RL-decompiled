/* sub_14000c76d @ 0x14000c76d
 * 193 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 * interface:
 *   signature: i32@rax sub_14000c76d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000c76d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14000c76d_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c76d_0) == 268, "");

// 0x14000c76d sub_14000c76d (193 bytes)
// likely: the result (heuristic)
int32_t sub_14000c76d(struct s_14000c76d_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v8, *v10, *v16, *v18;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v13, v14, v15;
    uint8_t v9, v11;
    uint32_t v17, v19;

    v1 = (void *)a1 + 8;
    v2 = a3 + a2;
    v3 = -a2;
    if ((*(uint32_u *)&g_14255ce30 >> 20) & 1) {
        v4 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v4) = v4;
            if ((uint8_t)v4 < 255) {
                v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
            } else {
                break;
            }
        }
        v5 = 0;
        v6 = 0;
        v7 = v3;
        for (;;) {
            v8 = v1 + v5;
            v9 = *(uint8_t *)v8;
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + *(uint8_t *)(v2 + v7) + v9);
            v10 = v1 + v6;
            v11 = *(uint8_t *)v10;
            if (v7 != -1) {
                v7 = v7 + 1;
            } else {
                v7 = v3;
            }
            *(uint8_t *)v10 = v9;
            *(uint8_t *)v8 = v11;
            if ((uint8_t)v5 < 255) {
                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 1);
            } else {
                break;
            }
        }
        a1->f0x108_32 = 0xffffffff;
    } else {
        v12 = 0;
        for (;;) {
            *(uint32_u *)(v1 + (v12 << 2)) = v12;
            if ((uint8_t)v12 < 255) {
                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 + 1);
            } else {
                break;
            }
        }
        v13 = 0;
        v14 = 0;
        v15 = v3;
        for (;;) {
            v16 = v1 + (v13 << 2);
            v17 = *(uint32_u *)v16;
            v14 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v14 + *(uint8_t *)(v2 + v15) + (uint8_t)v17);
            v18 = v1 + (v14 << 2);
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v17;
            *(uint32_u *)v16 = v19;
            if ((uint8_t)v13 < 255) {
                v13 = (v13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v13 + 1);
                v15 = v15 == -1 ? v3 : v15 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    return 0;
}
