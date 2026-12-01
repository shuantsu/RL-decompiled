/* sub_14134e1b0 @ 0x14134e1b0
 * 145 bytes, 16 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0020 g_1423a0020 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14134e1b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134e1b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14134e1b0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e1b0_0) == 24, "");

// 0x14134e1b0 sub_14134e1b0 (145 bytes)
// likely: the result (heuristic)
int32_t sub_14134e1b0(struct s_14134e1b0_0 *a1, uint32_t a2)
{
    uint16_t v1, v2, v5, v9;
    uint32_t v3, v4, v7, v10;
    void *v6;
    uint64_t v8;

    v1 = a1->f0x0_16;
    if (v1 != 357) {
        if (v1 == 358 || v1 == 0xfffe) {
            return a1->f0x14_32;
        }
        v2 = a1->f0x2_16;
        if (v2 == 1) {
            return 4;
        }
        if (v2 == 2) {
            return 3;
        }
        if (a2 == 0) {
            v3 = 0;
        } else {
            v4 = (uint32_t)v2 - 1;
            if (v4 > 7) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(g_1423a0020 + ((uint64_t)v4 << 2));
            }
        }
    } else {
        v5 = a1->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)a1 + 30;
            v7 = 0;
            v8 = v5;
            do {
                v9 = *(uint16_u *)v6;
                v10 = v7 | ((uint8_t)v9 | ((uint32_t)v9 >> 8));
                v6 = v6 + 20;
                v7 = v10;
                v8 = v8 - 1;
            } while (v8 != 0);
            return v10;
        }
        v3 = 0;
    }
    return v3;
}
