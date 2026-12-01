/* sub_141170d40 @ 0x141170d40
 * 178 bytes, 15 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141170d40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141170d40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170d40_0) == 76, "");

// 0x141170d40 sub_141170d40 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_141170d40(struct s_141170d40_0 *a1, int64_t a2)
{
    int64_t v1, v3;
    uint32_t v2, v6;
    uint64_t v4, v5;
    bool v7;

    v1 = (int32_t)a1->f0x18_32;
    v2 = a1->f0x0_32;
    v3 = a2 < v1 ? a2 : v1;
    v4 = v3 + a1->f0x28_64 + ((v3 + 2048) << 1);
    if (v2 != 11) {
        v5 = v4 + (v3 << 1);
        if (v2 == 8 || v2 == 13) {
            v4 = v5 + 0x3000 + v3;
        } else {
            v4 = v5 + 0x2800;
        }
    }
    v6 = a1->f0x48_32;
    if (((uint8_t)v6 & 0xa) != 0) {
        v4 = v4 + 8192 + v3;
    }
    if (((uint8_t)v6 & 0x10) != 0) {
        v4 = v4 + ((v3 < 16384 ? v3 : 16384) + 16384 + v3);
    }
    v7 = (v6 & 0x20) == 0;
    if (!v7) {
        v4 = v4 + v3 * 12 + 0x20000;
    }
    if (v2 != 13) {
        return v4;
    }
    if (!v7) {
        v4 = v4 + (-v3 << 1);
    }
    return v4 + ((v3 + ((v3 + 32768) << 1)) << 1);
}
