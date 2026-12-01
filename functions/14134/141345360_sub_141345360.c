/* sub_141345360 @ 0x141345360
 * 66 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141345360(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141344fe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141345360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345360_0) == 48, "");

// 0x141345360 sub_141345360 (66 bytes)
// likely: the result (heuristic)
int32_t sub_141345360(struct s_141345360_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 != 0) {
        if (((a2 - 8) & 0xfffffffffffffff7) != 0) {
            return 0;
        }
    } else {
        a2 = 16;
    }
    v1 = a1->f0x2c_32;
    v2 = v1 == 0 ? 16 : (uint64_t)v1;
    a1->f0x2c_32 = v2;
    if (v2 != a2) {
        a1->f0x10_64 = a1->f0x10_64 ^ 0xee;
        a1->f0x2c_32 = a2;
    }
    return 1;
}
