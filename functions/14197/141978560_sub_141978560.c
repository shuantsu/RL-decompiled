/* sub_141978560 @ 0x141978560
 * 307 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141978580 sub_14195dfe0
 *   0x14197859e sub_14195dfe0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141978560(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141978560_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978560_1) == 100, "");

struct s_141978560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141978560_32 * */
    uint64_t f0x10_64; /* struct s_141978560_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14195dfe0_0 * */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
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
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[20];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978560_0) == 173, "");

struct s_14195dfe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141978560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[196];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978560_32) == 224, "");

// 0x141978560 sub_141978560 (307 bytes)
// likely: that there is no result (heuristic)
void sub_141978560(struct s_141978560_0 *a1, struct s_141978560_1 *a2)
{
    uint32_t v1, v2;
    struct s_141978560_32 *v3, *v4;

    a1->f0x34_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x8_64 = 0;
    } else {
        a1->f0x8_64 = sub_14195dfe0(a1->f0x28_64, v1);
    }
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    } else {
        a1->f0x10_64 = sub_14195dfe0(a1->f0x28_64, v2);
    }
    a1->f0x38_32 = a2->f0xc_32;
    a1->f0x3c_32 = a2->f0x10_32;
    a1->f0x40_32 = a2->f0x14_32;
    a1->f0x44_32 = a2->f0x18_32;
    a1->f0x48_32 = a2->f0x1c_32;
    a1->f0x4c_32 = a2->f0x20_32;
    a1->f0x50_32 = a2->f0x24_32;
    a1->f0x54_32 = a2->f0x28_32;
    a1->f0x58_32 = a2->f0x2c_32;
    a1->f0x5c_32 = a2->f0x30_32;
    a1->f0x60_32 = a2->f0x34_32;
    a1->f0x64_32 = a2->f0x38_32;
    v3 = (struct s_141978560_32 *)a1->f0x8_64;
    v4 = (struct s_141978560_32 *)a1->f0x10_64;
    a1->f0x68_32 = a2->f0x40_32;
    a1->f0x6c_32 = a2->f0x44_32;
    a1->f0x70_32 = a2->f0x48_32;
    a1->f0x74_32 = a2->f0x3c_32;
    a1->f0x78_32 = a2->f0x4c_32;
    a1->f0x7c_32 = a2->f0x50_32;
    a1->f0x80_8 = a2->f0x54_32 != 0;
    a1->f0x18_32 = a2->f0x5c_32;
    a1->f0x1c_32 = a2->f0x60_32;
    a1->f0xac_8 = a2->f0x58_32 == 0;
    if (v3 != NULL) {
        if (v4 != NULL) {
            v4 = v3->f0x10_32 < v4->f0x10_32 ? v3 : v4;
        } else {
            v4 = v3;
        }
    }
    a1->f0x88_64 = (uint64_t)v4 + 208;
    a1->f0x90_64 = v4->f0xd8_64;
    v4->f0xd8_64 = (uint64_t)&a1->f0x88_64;
    *(ptr_u *)a1->f0x90_64 = (void *)a1 + 136;
    return;
}
