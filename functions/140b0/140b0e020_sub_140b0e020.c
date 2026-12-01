/* sub_140b0e020 @ 0x140b0e020
 * 238 bytes, 37 blocks, 77 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b0e020(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0e020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0e020_0) == 92, "");

// 0x140b0e020 sub_140b0e020 (238 bytes)
// likely: the result (heuristic)
int32_t sub_140b0e020(struct s_140b0e020_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x0_64;
    if (v1 != 0 && a1->f0x8_64 == 0 && a1->f0x10_64 == 0 && a1->f0x18_64 == 0 && a1->f0x20_64 == 0 && a1->f0x28_64 == 0 && a1->f0x38_64 == 0) {
        return 1;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0 || a1->f0x10_64 != v2 || a1->f0x18_64 != v2 || a1->f0x20_64 != v2 || a1->f0x28_64 != v2 || a1->f0x38_64 != v2) {
        if (v1 == 0) {
            return 2;
        }
        if (v2 != 0 && a1->f0x40_32 == 0) {
            return 3;
        }
        if (a1->f0x10_64 != 0 && a1->f0x44_32 == 0) {
            return 4;
        }
        if (a1->f0x18_64 != 0 && a1->f0x48_32 == 0) {
            return 5;
        }
        if (a1->f0x20_64 != 0 && a1->f0x4c_32 == 0) {
            return 6;
        }
        if (a1->f0x28_64 != 0 && a1->f0x50_32 == 0) {
            return 7;
        }
    }
    if (a1->f0x30_64 != 0 && a1->f0x54_32 == 0) {
        return 8;
    }
    if (a1->f0x38_64 == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x58_32 == 0 ? (uint32_t)9 : 0;
    }
    return v3;
}
