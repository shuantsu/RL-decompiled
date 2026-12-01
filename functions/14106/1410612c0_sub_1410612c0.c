/* sub_1410612c0 @ 0x1410612c0
 * 183 bytes, 19 blocks, 59 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1410612c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410612c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[10];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410612c0_1) == 57, "");

struct s_1410612c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410612c0_0) == 46, "");

// 0x1410612c0 sub_1410612c0 (183 bytes)
// likely: the result (heuristic)
int8_t sub_1410612c0(struct s_1410612c0_0 *a1, struct s_1410612c0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v6;
    void *v5;

    if (a1->f0x29_8 != a2->f0x29_8) {
        return 0;
    }
    v1 = a1->f0x28_8;
    if (v1 != 144) {
        if (((uint8_t)((uint64_t)v1 + 128) & 0xdf) != 0) {
            return 0;
        }
    }
    v2 = a2->f0x28_8;
    if (v2 != 144) {
        if (((uint8_t)((uint64_t)v2 + 128) & 0xdf) != 0) {
            return 0;
        }
    }
    if (a1->f0x2c_8 != a2->f0x2c_8) {
        return 0;
    }
    v3 = a2->f0x38_8;
    if ((v3 & 4) != 0) {
        return 0;
    }
    if ((v1 == 128 || (v1 == 144 && a1->f0x2d_8 == 0)) && v2 == 144) {
        if (a2->f0x2d_8 == 0) {
            v4 = v3;
        } else {
            a1->f0x28_8 = 128;
            a1->f0x2d_8 = a2->f0x2d_8;
            v5 = (void *)a2->f0x10_64;
            a1->f0x10_64 = (uint64_t)v5;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v4 = a2->f0x38_8;
        }
    } else {
        v4 = v3;
    }
    v6 = a1->f0x28_8;
    if (v6 == 128 || (v6 == 144 && a1->f0x2d_8 == 0)) {
        a2->f0x38_8 = (v4 & 0xfb) | 4;
        return 1;
    }
    a2->f0x38_8 = v4 & 0xfb;
    return 1;
}
