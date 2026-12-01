/* sub_141116880 @ 0x141116880
 * 66 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141116880(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141116880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[332];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[348];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[348];
    uint32_t f0x424_32;
    uint8_t _pad_0x428[56];
    uint64_t f0x460_64; /* struct s_141116880_1 * */
    uint8_t _pad_0x468[20];
    uint32_t f0x47c_32;
    uint8_t _pad_0x480[32];
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[4];
    uint64_t f0x4a8_64; /* struct s_141116880_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116880_0) == 1200, "");

struct s_141116880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116880_1) == 32, "");

// 0x141116880 sub_141116880 (66 bytes)
// likely: that there is no result (heuristic)
void sub_141116880(struct s_141116880_0 *a1, struct s_141116880_1 *a2, float a3)
{
    a1->f0x4a0_32 = as_u32(a3);
    if (a2 != NULL) {
        a1->f0x47c_32 = as_u32(a3);
        a1->f0x4a8_64 = (uint64_t)a2;
        a1->f0x460_64 = (uint64_t)a2;
        a1->f0x164_32 = as_u32(a3);
        a1->f0x2c4_32 = as_u32(a3);
        a1->f0x424_32 = as_u32(a3);
        a1->f0x14_32 = a2->f0x1c_32;
    }
    return;
}
