/* sub_1411a03a0 @ 0x1411a03a0
 * 115 bytes, 16 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411a03a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a03a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a03a0_0) == 136, "");

// 0x1411a03a0 sub_1411a03a0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1411a03a0(struct s_1411a03a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    bool v2;

    if (a2 != -1) {
        if (a1->f0x38_32 != 0) {
            if (a1->f0x84_32 != 12 || a1->f0x5c_32 != 46) {
                return;
            }
            a1->f0x64_32 = 1;
            return;
        }
        v1 = a1->f0x5c_32;
        v2 = a2 == 0;
        if (v2) {
            if (v1 != 46) {
                return;
            }
        } else {
            if (v1 - 46 > 1) {
                return;
            }
            if (a1->f0x84_32 == 4) {
                return;
            }
        }
        a1->f0x64_32 = 1;
        if (v2) {
            return;
        }
    } else {
        if (a1->f0x5c_32 - 46 > 1) {
            return;
        }
        a1->f0x64_32 = 1;
    }
    if (a1->f0x84_32 != 3) {
        return;
    }
    a1->f0x84_32 = 7;
    return;
}
