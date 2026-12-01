/* sub_1417d86d0 @ 0x1417d86d0
 * 208 bytes, 33 blocks, 69 instructions; found by CallTarget (High confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * interface:
 *   signature: i32@rax sub_1417d86d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d86d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d86d0_0) == 88, "");

// 0x1417d86d0 sub_1417d86d0 (208 bytes)
// likely: the result (heuristic)
int32_t sub_1417d86d0(struct s_1417d86d0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        if (a1->f0x0_64 == 0 && a1->f0x8_64 == 0) {
            return 1;
        }
        if (v1 != 0) goto L_1417d8704;
    }
    if (a1->f0x0_64 != 0 || a1->f0x8_64 != 0) {
        return 2;
    }
L_1417d8704:
    v2 = a1->f0x38_64;
    if (v2 == 0) {
        if (a1->f0x28_64 != v2) {
            return 3;
        }
        if (v2 == 0) goto L_1417d872b;
    }
    if (a1->f0x28_64 == 0) {
        return 4;
    }
L_1417d872b:
    v3 = a1->f0x50_64;
    if (v3 == 0) {
        if (a1->f0x40_64 != v3) {
            return 5;
        }
        if (v3 == 0) goto L_1417d8752;
    }
    if (a1->f0x40_64 == 0) {
        return 6;
    }
L_1417d8752:
    if (a1->f0x0_64 != 0 && a1->f0x10_32 == 0) {
        return 7;
    }
    if (a1->f0x8_64 != 0 && a1->f0x14_32 == 0) {
        return 8;
    }
    if (a1->f0x28_64 != 0 && a1->f0x30_32 == 0) {
        return 9;
    }
    if (a1->f0x40_64 == 0 || a1->f0x48_32 != 0) {
        return 0;
    }
    return 10;
}
