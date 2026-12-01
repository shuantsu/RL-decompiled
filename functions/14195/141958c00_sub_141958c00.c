/* sub_141958c00 @ 0x141958c00
 * 96 bytes, 3 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141958c00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419588b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141958c00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_141958c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958c00_0) == 104, "");

struct s_141958c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958c00_32) == 128, "");

// 0x141958c00 sub_141958c00 (96 bytes)
// likely: that there is no result (heuristic)
void sub_141958c00(struct s_141958c00_0 *a1)
{
    struct s_141958c00_32 *v1, *v2, *v3, *v4;

    v1 = (struct s_141958c00_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v1->f0x50_32 = a1->f0x0_32;
        v1->f0x54_32 = a1->f0x4_32;
        v1->f0x58_32 = a1->f0x8_32;
        v2 = (struct s_141958c00_32 *)a1->f0x60_64;
        v2->f0x5c_32 = a1->f0x10_32;
        v2->f0x60_32 = a1->f0x14_32;
        v2->f0x64_32 = a1->f0x18_32;
        v3 = (struct s_141958c00_32 *)a1->f0x60_64;
        v3->f0x68_32 = a1->f0x20_32;
        v3->f0x6c_32 = a1->f0x24_32;
        v3->f0x70_32 = a1->f0x28_32;
        v4 = (struct s_141958c00_32 *)a1->f0x60_64;
        v4->f0x74_32 = a1->f0x30_32;
        v4->f0x78_32 = a1->f0x34_32;
        v4->f0x7c_32 = a1->f0x38_32;
    }
    return;
}
