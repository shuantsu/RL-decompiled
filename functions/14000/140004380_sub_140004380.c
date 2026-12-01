/* sub_140004380 @ 0x140004380
 * 101 bytes, 4 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140004380(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140004380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140004380_32 * */
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004380_0) == 80, "");

struct s_140004380_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004380_32) == 136, "");

// 0x140004380 sub_140004380 (101 bytes)
// likely: the result (heuristic)
int32_t sub_140004380(struct s_140004380_0 *a1)
{
    struct s_140004380_32 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_140004380_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            v1->f0x1c_32 = 0;
            a1->f0x1c_32 = 0;
            a1->f0xc_32 = 0;
            a1->f0x20_64 = 0;
            a1->f0x4c_32 = 1;
            v1->f0x0_32 = 0;
            v1->f0x4_32 = 0;
            v1->f0xc_32 = 0;
            v1->f0x20_64 = 0;
            v1->f0x2c_32 = 0;
            v1->f0x30_32 = 0;
            v1->f0x34_32 = 0;
            v1->f0x40_32 = 0;
            v1->f0x44_32 = 0;
            v2 = (void *)v1 + 1352;
            v1->f0x80_64 = (uint64_t)v2;
            v1->f0x60_64 = (uint64_t)v2;
            v1->f0x58_64 = (uint64_t)v2;
            v1->f0x14_32 = 0x8000;
            return 0;
        }
    }
    return 0xfffffffe;
}
