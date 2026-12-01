/* sub_1413ccfa0 @ 0x1413ccfa0
 * 114 bytes, 11 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413ccfa0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cc810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413ccfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413ccfa0_0 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccfa0_0) == 80, "");

struct s_1413ccfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccfa0_32) == 12, "");

// 0x1413ccfa0 sub_1413ccfa0 (114 bytes)
// likely: the result (heuristic)
int8_t sub_1413ccfa0(struct s_1413ccfa0_0 *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v4;
    uint16_t v3;

    for (;;) {
        v1 = a1->f0x48_64;
        if (v1 == 0) {
            rax = (rax & 0xffffffffffffff00) | 0;
        } else {
            v2 = v1 & 0xfffffffffffff000;
            v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 9;
            if (((uint8_t)v3 & 1) == 0) {
                v4 = v3;
                rax = (v4 & 0xffffffffffffff00) | 0;
            } else {
                rax = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
        if (a2 == 0) break;
        if ((uint8_t)rax != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            break;
        }
        a1 = (struct s_1413ccfa0_0 *)a1->f0x38_64;
        if (a1 == NULL) break;
    }
    return rax;
}
