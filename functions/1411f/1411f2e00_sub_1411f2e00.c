/* sub_1411f2e00 @ 0x1411f2e00
 * 186 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2e07 __chkstk
 *   0x1411f2e3d sub_1411f1810
 *   0x1411f2e4a sub_1411f1810
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f2e00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2e00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f2e00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2e00_0) == 16, "");

struct s_1411f2e00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2e00_32) == 32, "");

// 0x1411f2e00 sub_1411f2e00 (186 bytes)
// likely: the result (heuristic)
int32_t sub_1411f2e00(struct s_1411f2e00_0 *a1)
{
    struct s_1411f2e00_32 *v1;
    uint32_t v2, v5;
    int32_t v3, v6;
    void *v4;
    uint64_t v7;

    __chkstk();
    v1 = (struct s_1411f2e00_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = v1->f0x14_32;
        v4 = (void *)v1->f0x18_64;
        v5 = v3 << 20;
        if (v3 >= 1) {
            v6 = 0;
            v7 = (uint32_t)v3;
            do {
                v5 = v5 ^ ((uint32_t)*(uint8_t *)v4 << ((uint8_t)(v6 % 24) & 0x1f));
                v6 = v6 + 3;
                v4 = v4 + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    } else if (v2 == 1) {
        v5 = (uint32_t)sub_1411f1810(v1->f0x0_64);
    } else if (v2 == 2) {
        v5 = (uint32_t)sub_1411f1810(v1->f0x8_64);
    } else {
        if (v2 != 3) {
            return 0;
        }
        v5 = v1->f0x10_32;
    }
    return (a1->f0x0_32 << 30) | (v5 & 0x3fffffff);
}
