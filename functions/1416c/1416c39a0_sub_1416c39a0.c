/* sub_1416c39a0 @ 0x1416c39a0
 * 711 bytes, 41 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c3a09 (indirect)
 *   0x1416c3a57 (indirect)
 *   0x1416c3a7c sub_1416c85f0
 *   0x1416c3ac0 (indirect)
 *   0x1416c3ada (indirect)
 *   0x1416c3b0f (indirect)
 *   0x1416c3b29 (indirect)
 *   0x1416c3b46 (indirect)
 *   0x1416c3b61 sub_1416c85f0
 *   0x1416c3b93 (indirect)
 *   0x1416c3beb (indirect)
 *   0x1416c3c05 sub_1416c85f0
 * structure: 16 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c39a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c39a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[12];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c39a0_1) == 141, "");

struct s_1416c39a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[72];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[24];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[120];
            uint64_t f0x120_64; /* pointer */
            uint8_t _pad_0x128[256];
            uint64_t f0x228_64;
            uint8_t _pad_0x230[16];
            uint64_t f0x240_64; /* pointer */
            uint8_t _pad_0x248[312];
            uint32_t f0x380_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c39a0_0) == 900, "");

// 0x1416c39a0 sub_1416c39a0 (711 bytes)
// likely: the result (heuristic)
int32_t sub_1416c39a0(struct s_1416c39a0_0 *a1, struct s_1416c39a0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v6, v10, v11, v13, v15, v16, v17, v20;
    void *v2, *v3, *v18;
    uint32_t v7, v8, v12, v14, v19, v21;
    int32_t v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(uint64_u *)a3;
    shadow_2 = v1;
    if ((uint64_t)a2 != a1->f0x120_64) {
        v2 = (void *)a1->f0x240_64;
        v3 = v2 + 8;
    } else {
        a1->f0x228_64 = v1;
        v2 = (void *)a1 + 552;
        v3 = (void *)a1 + 560;
    }
    *(uint64_u *)v2 = v1;
    v4 = shadow_2;
    *(uint64_u *)a3 = 0;
    v5 = ((fn_t)a2->f0x10_64)(a2, v4, a4, &shadow_1) /* likely */;
    v6 = shadow_1;
    v7 = (uint32_t)v5 + 4;
    *(uint64_u *)v3 = v6;
    if (v7 > 44) {
        v8 = 23;
        *(uint64_u *)v2 = v6;
        return v8;
    }
    v9 = v7;
    for (;;) {
        switch ((int64_t)v9) {
        case 0: case 3:
            if (a6 != 0) {
                *(uint64_u *)a5 = shadow_2;
                return 0;
            }
            return 20;
        case 1: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43:
            v8 = 23;
            *(uint64_u *)v2 = v6;
            return v8;
        case 2:
            if (a6 == 0) {
                return 6;
            }
            *(uint64_u *)a5 = shadow_2;
            return 0;
        case 4:
            v8 = 4;
            *(uint64_u *)v2 = v6;
            return v8;
        case 10:
            v10 = a1->f0x78_64;
            if (v10 == 0) {
                if (a1->f0xa0_64 == 0) {
                    a4 = shadow_3;
                    break;
                }
                sub_1416c85f0(a1, a2, shadow_2, v6);
                v6 = shadow_1;
            } else {
                if (a2->f0x8c_8 != 0) {
                    v11 = shadow_2;
                    ((fn_t)v10)(a1->f0x8_64, v11, (uint32_t)v6 - (uint32_t)v11) /* likely */;
                    v6 = shadow_1;
                    a4 = shadow_3;
                    break;
                }
                *(uint64_u *)shadow_0 = a1->f0x58_64;
                ((fn_t)a2->f0x78_64)(a2, &shadow_2, v6, shadow_0, a1->f0x60_64) /* likely */;
                v12 = *(uint32_u *)shadow_0;
                *(uint64_u *)v3 = shadow_1;
                ((fn_t)v10)(a1->f0x8_64, a1->f0x58_64, v12 - a1->f0x58_32) /* likely */;
                v13 = shadow_2;
                v6 = shadow_1;
                if (v13 != v6) {
                    do {
                        *(uint64_u *)v2 = v13;
                        *(uint64_u *)shadow_0 = a1->f0x58_64;
                        ((fn_t)a2->f0x78_64)(a2, &shadow_2, v6, shadow_0, a1->f0x60_64) /* likely */;
                        v14 = *(uint32_u *)shadow_0;
                        *(uint64_u *)v3 = shadow_1;
                        ((fn_t)v10)(a1->f0x8_64, a1->f0x58_64, v14 - a1->f0x58_32) /* likely */;
                        v13 = shadow_2;
                        v6 = shadow_1;
                    } while (v13 != v6);
                    a4 = shadow_3;
                    break;
                }
            }
            a4 = shadow_3;
            break;
        case 11:
            v15 = a1->f0x78_64;
            if (v15 == 0) {
                if (a1->f0xa0_64 != 0) {
                    sub_1416c85f0(a1, a2, shadow_2, v6);
                    v6 = shadow_1;
                }
            } else {
                v16 = a1->f0x8_64;
                *(uint8_t *)shadow_0 = 10;
                ((fn_t)v15)(v16, shadow_0, 1) /* likely */;
                v6 = shadow_1;
            }
            break;
        case 44:
            v17 = a1->f0x98_64;
            if (v17 == 0) {
                if (a1->f0xa0_64 != 0) {
                    sub_1416c85f0(a1, a2, shadow_2, v6);
                    v6 = shadow_1;
                }
            } else {
                ((fn_t)v17)(a1->f0x8_64, 0x140000000, v6) /* likely */;
                v6 = shadow_1;
            }
            v18 = (void *)a5;
            *(uint64_u *)a3 = v6;
            *(uint64_u *)v18 = v6;
            return a1->f0x380_32 == 2 ? (uint32_t)35 : 0;
        default:
            __unreachable();
        }
        shadow_2 = v6;
        *(uint64_u *)v2 = v6;
        v19 = a1->f0x380_32;
        if (v19 == 2) {
            return 35;
        }
        if (v19 == 3) {
            *(uint64_u *)a5 = v6;
            return 0;
        }
        v20 = ((fn_t)a2->f0x10_64)(a2, shadow_2, a4, &shadow_1) /* likely */;
        v6 = shadow_1;
        v21 = (uint32_t)v20 + 4;
        *(uint64_u *)v3 = v6;
        if (v21 >= 45) {
            v8 = 23;
            *(uint64_u *)v2 = v6;
            return v8;
        }
        v9 = v21;
    }
}
