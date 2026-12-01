/* sub_141805d30 @ 0x141805d30
 * 704 bytes, 28 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805dcf sub_1418c7260
 *   0x141805e14 sub_141809e10
 *   0x141805e94 sub_141809e90
 *   0x141805f02 (indirect)
 *   0x141805f48 sub_1417ebcc0
 *   0x141805f93 sub_1418ac770
 *   0x141805fab sub_14186f800
 *   0x141805fc7 sub_14186f800
 * tail calls:
 *   sub_141806020
 *   (through a pointer)
 * structure: 16 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_141805d30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805d30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[2];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[37];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805d30_1) == 72, "");

struct s_141805d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418ac770_0 * */
    uint8_t _pad_0x18[184];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805d30_0) == 280, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

// 0x141805d30 sub_141805d30 (704 bytes)
// likely: that there is no result (heuristic)
void sub_141805d30(struct s_141805d30_0 *a1, struct s_141805d30_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_141805d30_1 *v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v12, *v16, *v17, *v19, *v20;
    uint16_t v5;
    uint64_t v9, v13, v14, v18;
    uint128_t v11;
    uint8_t v15;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if ((a2->f0xa_8 & 1) == 0) {
        VCALL(a2, 1)(a2, a2, a3) /* likely */; return;
    }
    v1 = a2->f0x30_32;
    if (v1 > 6) {
        VCALL(a2, 1)(a2, a2, a3) /* likely */; return;
    }
    v2 = (struct s_141805d30_1 *)((uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5393899504) + 0x140000000);
    switch ((int64_t)(int32_t)v1) {
    case 0: case 1: case 2: case 4: case 5:
        if (a1->f0x110_64 != 0) {
            v3 = (void *)a2->f0x38_64;
            if (((uint8_t)(*(uint32_u *)(v3 == NULL ? 420 : (uint64_t)v3 + 412) >> 7) & 1) != 0 || (v4 = a2->f0x40_64, ((uint8_t)(*(uint32_u *)(v4 == NULL ? 420 : (uint64_t)v4 + 412) >> 7) & 1) != 0)) {
                if (((a2->f0xa_8 >> 4) & 1) != 0) {
                    if ((uint8_t)a3 != 0) {
                        sub_1418c7260(a2);
                    }
                    a2->f0xa_16 = a2->f0xa_16 & 0xffef;
                }
                v5 = a2->f0xa_16;
                if ((((uint8_t)v5 >> 3) & 1) != 0) {
                    return;
                }
                *(uint64_u *)local_28 = 0;
                a2->f0xa_16 = v5 | 8;
                *(uint64_u *)&local_28[8] = 0;
                *(uint64_u *)local_18 = 0;
                sub_141809e10((void *)a1 + 200, local_28);
                v6 = (void *)a2->f0x38_64;
                v7 = (void *)a1->f0xd0_64;
                *(uint64_u *)(v7 - 24) = *(uint64_u *)(v6 == NULL ? 272 : (uint64_t)v6 + 264);
                v8 = (void *)a2->f0x40_64;
                *(uint64_u *)(v7 - 16) = *(uint64_u *)(v8 == NULL ? 272 : (uint64_t)v8 + 264);
                *(uint8_t *)(v7 - 8) = 0;
                *(uint64_u *)local_28 = 0;
                *(uint64_u *)&local_28[8] = 0;
                *(uint64_u *)local_18 = 0;
                *(uint64_u *)&local_18[8] = 0;
                v9 = a1->f0xe8_64;
                if (a1->f0xf0_64 <= v9) {
                    sub_141809e90((void *)a1 + 224, (uint32_t)(((int64_t)(v9 - a1->f0xe0_64) >> 5 << 1) + 2));
                }
                v10 = (void *)a1->f0xe8_64;
                v11 = *(uint128_u *)local_18;
                *(uint128_u *)v10 = *(uint128_u *)local_28;
                *(uint128_u *)(v10 + 16) = v11;
                a1->f0xe8_64 = a1->f0xe8_64 + 32;
                v12 = (void *)a1->f0xe8_64;
                *(ptr_u *)(v12 - 24) = a2;
                *(uint32_u *)(v12 - 32) = a2->f0x30_32;
                v13 = a2->f0x38_64;
                *(uint64_u *)(v12 - 16) = v13 == 0 ? 0 : v13 - 8;
                v14 = a2->f0x40_64;
                *(uint64_u *)(v12 - 8) = v14 == 0 ? 0 : v14 - 8;
                return;
            }
            v2 = (struct s_141805d30_1 *)420;
        }
        VCALL(a2, 1)(a2, v2) /* likely */;
        v15 = a2->f0xa_16;
        if (((v15 >> 1) & 1) == 0) {
            v16 = (void *)a2->f0x38_64;
            v17 = (void *)a2->f0x40_64;
            if ((uint8_t)sub_1418ac770(a1->f0x10_64, v16 == NULL ? 0 : (uint64_t)v16 - 8, v17 == NULL ? 0 : (uint64_t)v17 - 8) == 0) {
                if ((uint8_t)sub_14186f800() != 0) {
                    if ((uint8_t)sub_14186f800() != 0) {
                        v18 = 5;
                        if ((uint32_t)v18 == a2->f0x30_32) {
                            return;
                        }
                        sub_141806020(a1, a2, (uint32_t)v18); return;
                    }
                }
            }
        } else if (((v15 >> 2) & 1) != 0) {
            v18 = 5;
            if ((uint32_t)v18 == a2->f0x30_32) {
                return;
            }
            sub_141806020(a1, a2, (uint32_t)v18); return;
        }
        v19 = (void *)a2->f0x38_64;
        v20 = (void *)a2->f0x40_64;
        v18 = sub_1417ebcc0(&g_14255b230, v19 == NULL ? 0 : (uint64_t)v19 - 8, v20 == NULL ? 0 : (uint64_t)v20 - 8);
        if ((uint32_t)v18 == a2->f0x30_32) {
            return;
        }
        sub_141806020(a1, a2, (uint32_t)v18); return;
    case 3: case 6:
        break;
    default:
        __unreachable();
    }
    VCALL(a2, 1)(a2, v2, a3) /* likely */; return;
}
