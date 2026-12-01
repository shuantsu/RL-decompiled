/* sub_14080d3a0 @ 0x14080d3a0
 * 125 bytes, 5 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14080d3a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080d3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14080d3a0_32 * */
    uint8_t _pad_0x60[436];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[172];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d3a0_0) == 720, "");

struct s_14080d3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d3a0_32) == 544, "");

// 0x14080d3a0 sub_14080d3a0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14080d3a0(struct s_14080d3a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_14080d3a0_32 *v3;

    v1 = a1->f0x2cc_32;
    v2 = (((a2 << 18) ^ v1) & 0x40000) ^ v1;
    if (((uint8_t)a2 & 1) != 0) {
        a1->f0x2cc_32 = ((((a3 << 19) ^ v2) & 0x80000) ^ v2) | 0x20000;
        return;
    }
    a1->f0x2cc_32 = v2 & 0xfff7ffff;
    if (!((v2 >> 18) & 1)) {
        a1->f0x2cc_32 = v2 & 0xfff5ffff;
    }
    v3 = (struct s_14080d3a0_32 *)a1->f0x58_64;
    a1->f0x214_64 = v3->f0x214_64;
    a1->f0x21c_32 = v3->f0x21c_32;
    return;
}
