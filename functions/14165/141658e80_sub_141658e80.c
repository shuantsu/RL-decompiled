/* sub_141658e80 @ 0x141658e80
 * 336 bytes, 35 blocks, 99 instructions; found by CallTarget (High confidence); state ok
 * structure: 25 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141658e80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141658e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141658e80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            union { uint64_t f0x10_64; double f0x10_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658e80_0) == 32, "");

struct s_141658e80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            union { uint64_t f0x10_64; double f0x10_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658e80_1) == 32, "");

// 0x141658e80 sub_141658e80 (336 bytes)
// likely: the result (heuristic)
int8_t sub_141658e80(struct s_141658e80_0 *a1, struct s_141658e80_1 *a2)
{
    uint32_t v1, v2, v3;
    double v4, v5, v8, v9, v11, v12;
    bool v6, v7;
    int32_t v10;

    v1 = a1->f0x0_32 & 0x1f;
    v2 = a2->f0x0_32 & 0x1f;
    if (v1 != v2) {
        v3 = v1 - 2;
        if (v3 > 2) {
            return 0;
        }
        if (v2 - 2 > 2) {
            return 0;
        }
        if (v3 > 1) {
            if (v1 == 4) {
                if (v2 == 2) {
                    v4 = a1->f0x10_f64;
                    v5 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)a2->f0x10_32));
                    v6 = f64_unordered(v4, v5);
                    v7 = !f64_lessgreater(v4, v5);
                    if (v6) {
                        return 0;
                    }
                    if (v7) {
                        return 1;
                    }
                    return 0;
                }
                if (v2 == 3) {
                    v8 = a1->f0x10_f64;
                    v9 = (double)(int64_t)(uint64_t)a2->f0x10_32;
                    v6 = f64_unordered(v8, v9);
                    v7 = !f64_lessgreater(v8, v9);
                    if (v6) {
                        return 0;
                    }
                    if (v7) {
                        return 1;
                    }
                    return 0;
                }
            }
        } else {
            if (v2 == 2) {
                v10 = a2->f0x10_32;
                if (v10 < 0) {
                    return 0;
                }
                return a1->f0x10_32 == (uint32_t)v10;
            }
            if (v2 == 4) {
                v11 = (double)(int64_t)(uint64_t)a1->f0x10_32;
                v12 = a2->f0x10_f64;
                v6 = f64_unordered(v11, v12);
                v7 = !f64_lessgreater(v11, v12);
                if (v6) {
                    return 0;
                }
                if (v7) {
                    return 1;
                }
                return 0;
            }
        }
    }
    if (v1 > 17) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 1;
    case 1:
        return a1->f0x10_8 == a2->f0x10_8;
    case 2: case 3:
        return a1->f0x10_32 == a2->f0x10_32;
    case 4:
        v11 = a1->f0x10_f64;
        v12 = a2->f0x10_f64;
        v6 = f64_unordered(v11, v12);
        v7 = !f64_lessgreater(v11, v12);
        if (v6) {
            return 0;
        }
        if (v7) {
            return 1;
        }
        return 0;
    case 5: case 10: case 11:
        return a1->f0x10_64 == a2->f0x10_64;
    case 6: case 8: case 9:
        return 0;
    case 7:
        if (a1->f0x10_32 != a2->f0x10_32) {
            return 0;
        }
        v7 = a1->f0x18_64 == a2->f0x18_64;
        if (v7) {
            return 1;
        }
        return 0;
    case 16:
        if (a1->f0x18_64 != a2->f0x18_64) {
            return 0;
        }
    case 12: case 13: case 14: case 15:
        if (a1->f0x10_64 != a2->f0x10_64) {
            return 0;
        }
        return 1;
    case 17:
        if (a1->f0x18_64 != a2->f0x18_64) {
            return 0;
        }
        if (a1->f0x10_32 != a2->f0x10_32) {
            return 0;
        }
        return 1;
    default:
        __unreachable();
    }
}
