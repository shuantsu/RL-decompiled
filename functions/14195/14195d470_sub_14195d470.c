/* sub_14195d470 @ 0x14195d470
 * 106 bytes, 6 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14195d470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195d470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d470_1) == 20, "");

struct s_14195d470_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d470_2) == 28, "");

struct s_14195d470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_14195d470_32 * */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d470_32) == 72, "");

// 0x14195d470 sub_14195d470 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14195d470(void *a1, struct s_14195d470_1 *a2, struct s_14195d470_2 *a3)
{
    struct s_14195d470_32 *v1, *v2, *v3;

    v1 = *(ptr_u *)(a1 + ((uint64_t)(a2->f0x10_32 & 0x3ff) << 3));
    if (v1 != NULL) {
        v2 = (struct s_14195d470_32 *)v1->f0x38_64;
        if (v2 != NULL) {
            while (v1->f0x40_64 != (uint64_t)a2) {
                v3 = (struct s_14195d470_32 *)v2->f0x38_64;
                if (v3 == NULL) {
                    v1 = v2;
                    break;
                }
                v1 = v2;
                v2 = v3;
            }
        }
    }
    a3->f0x0_32 = v1->f0x1c_32;
    a3->f0x4_32 = v1->f0x20_32;
    a3->f0x8_32 = v1->f0x24_32;
    a3->f0xc_32 = v1->f0x28_32;
    a3->f0x10_32 = v1->f0x2c_32;
    a3->f0x14_32 = v1->f0x30_32;
    a3->f0x18_32 = v1->f0x34_32;
    return;
}
