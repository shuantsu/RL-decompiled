/* sub_14149f2a0 @ 0x14149f2a0
 * 184 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f323 sub_14149d6b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: void sub_14149f2a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149f2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f2a0_0) == 45, "");

// 0x14149f2a0 sub_14149f2a0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_14149f2a0(struct s_14149f2a0_0 *a1)
{
    uint16_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    if (a1->f0x10_64 >= a1->f0x20_64) {
        return;
    }
    do {
        v1 = a1->f0x28_32;
        v2 = *(uint16_u *)(g_14200be40 + ((uint64_t)v1 >> 8 << 1));
        if (v2 == 0) break;
        if (v2 != 1) {
            if (!(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v1 >> 4) & 0xf) + v2) << 1)) >> ((uint32_t)v1 & 0xf)) & 1)) break;
        }
        v3 = a1->f0x2c_8;
        v4 = a1->f0x18_64;
        a1->f0x10_64 = v4;
        if (v3 == 0 || *(uint16_u *)v4 != 38) {
            if (v4 < a1->f0x20_64) {
                a1->f0x28_32 = *(uint16_u *)v4;
                a1->f0x18_64 = v4 + 2;
            }
        } else {
            sub_14149d6b0((void *)a1 + 16);
        }
    } while (a1->f0x10_64 < a1->f0x20_64);
    return;
}
