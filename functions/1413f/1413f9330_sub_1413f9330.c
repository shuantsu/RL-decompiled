/* sub_1413f9330 @ 0x1413f9330
 * 389 bytes, 40 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f9330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f9330_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9330_1) == 100, "");

struct s_1413f9330_0 { /* likely: the fields this function accesses */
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
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9330_0) == 41, "");

// 0x1413f9330 sub_1413f9330 (389 bytes)
// likely: the result (heuristic)
int8_t sub_1413f9330(struct s_1413f9330_0 *a1, struct s_1413f9330_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v11, v12;
    bool v5;
    uint8_t v9;
    void *v10;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0x4_32 = v2;
    }
    v3 = a2->f0x8_32;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x0_32 = v3;
    }
    v4 = a2->f0xc_32;
    v5 = (v1 & 8) != 0;
    if (v5) {
        v6 = v4;
        a1->f0x8_32 = v6;
    } else if ((v1 >> 19) & 1) {
        v7 = (v4 / a1->f0x4_32) << 2;
        a1->f0x8_32 = v7;
    }
    if ((v1 >> 17) & 1) {
        a1->f0x10_32 = a2->f0x14_32;
    }
    if ((v1 >> 12) & 1) {
        if (a2->f0x44_32 != 32) {
            return 0;
        }
        v8 = a2->f0x4c_32;
        v9 = a2->f0x48_32;
        if ((v9 & 4) == 0) {
            if ((v9 & 0x42) == 0) {
                v10 = (void *)a2 + 80;
            } else {
                v11 = a2->f0x50_32;
                a1->f0x14_32 = v11;
                if (v11 == 8) {
                    if ((v9 & 2) == 0) {
                        return 0;
                    }
                    a1->f0xc_32 = 9;
                } else if (v11 == 24) {
                    a1->f0xc_32 = 3;
                } else {
                    if (v11 != 32) {
                        return 0;
                    }
                    a1->f0xc_32 = 1;
                }
                if (!v5) {
                    a1->f0x8_32 = (v11 >> 3) * a1->f0x0_32;
                }
                a1->f0x18_32 = a2->f0x54_32;
                a1->f0x1c_32 = a2->f0x58_32;
                a1->f0x20_32 = a2->f0x5c_32;
                v12 = a2->f0x60_32;
                v10 = (void *)a2 + 100;
                if ((v9 & 1) != 0) {
                    a1->f0x24_32 = v12;
                    a1->f0x28_8 = 1;
                }
            }
        } else if (v8 != 0x35545844) {
            if (v8 != 0x33545844) {
                if (v8 != 0x31545844) {
                    if (((v8 + 0xcdaba7bc) & 0xfdffffff) == 0 || v8 != 0x30315844) {
                        return 0;
                    }
                    a1->f0xc_32 = 53;
                    v10 = (void *)a2 + 100;
                } else {
                    a1->f0xc_32 = 50;
                    v10 = (void *)a2 + 100;
                }
            } else {
                a1->f0xc_32 = 51;
                v10 = (void *)a2 + 100;
            }
        } else {
            a1->f0xc_32 = 52;
            v10 = (void *)a2 + 100;
        }
        if (a1->f0xc_32 == 0) {
            return 0;
        }
    } else {
        v10 = (void *)a2 + 100;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v10 + 20;
    }
    return 1;
}
