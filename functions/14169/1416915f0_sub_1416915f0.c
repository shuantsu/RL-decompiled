/* sub_1416915f0 @ 0x1416915f0
 * 542 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141691618 sub_141691a10
 *   0x141691697 sub_141690cb0
 *   0x1416916b1 sub_141690cb0
 *   0x1416916c6 sub_141690cb0
 *   0x1416916e0 sub_141690cb0
 *   0x141691707 sub_141690cb0
 *   0x141691769 sub_141690cb0
 *   0x1416917dc (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416915f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416915f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[340];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[52];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[68];
    uint64_t f0x248_64; /* struct s_1416915f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416915f0_0) == 592, "");

struct s_1416915f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416915f0_32) == 64, "");

struct s_1416915f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416915f0_33) == 24, "");

// 0x1416915f0 sub_1416915f0 (542 bytes)
// likely: the result (heuristic)
int8_t sub_1416915f0(struct s_1416915f0_0 *a1, void *a2)
{
    struct s_1416915f0_32 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v12, *v15, *v29;
    int32_t v3, v14, v17, v23, v30;
    uint64_t v6, v10, v11, v20, v21;
    uint32_t v13, v16, v18, v19, v22, v24, v25, v26, v27, v28;

    v1 = (struct s_1416915f0_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0) {
        if (v1->f0x3c_32 == 0) {
            sub_141691a10(a1);
        }
        v1->f0x3c_32 = v1->f0x3c_32 - 1;
    }
    if (v1->f0x18_32 == -1) {
        return 1;
    }
    if ((int32_t)a1->f0x1c8_32 < 1) {
        return 1;
    }
    v2 = (void *)a1 + 460;
    v3 = 0;
    v4 = v2;
    v5 = a2;
    do {
        v6 = *(int32_u *)v2;
        v7 = *(ptr_u *)a2;
        v8 = (void *)v1 + (v6 << 2);
        v9 = v8 + 44;
        v10 = *(int32_u *)(*(uint64_u *)((void *)a1 + (v6 << 3) + 416) + 20);
        v11 = (uint64_t)v1 + (v10 << 3) + 64;
        v12 = (void *)(*(int32_u *)v9 + *(uint64_u *)v11);
        v13 = (uint32_t)sub_141690cb0(a1, v12);
        if (v13 != 0) {
            v14 = (uint32_t)sub_141690cb0(a1, v12 + 1);
            v15 = v12 + ((int64_t)v14 + 2);
            v16 = (uint32_t)sub_141690cb0(a1, v15);
            if (v16 == 0) {
                v17 = v16;
            } else {
                v15 = (void *)(*(uint64_u *)v11 + 20);
                if ((uint32_t)sub_141690cb0(a1, v15) == 0) {
                    v17 = v16;
                } else {
                    v18 = v16;
                    for (;;) {
                        v19 = v18 << 1;
                        if (v19 == 0x8000) {
                            *(uint32_u *)(a1->f0x0_64 + 40) = 117;
                            VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                            v1->f0x18_32 = 0xffffffff;
                            return 1;
                        }
                        v15 = v15 + 1;
                        if ((uint32_t)sub_141690cb0(a1, v15) != 0) {
                            v18 = v19;
                        } else {
                            v17 = v19;
                            break;
                        }
                    }
                }
            }
            v20 = v10 + (uint64_t)a1;
            if (v17 >= (int32_t)((uint32_t)1 << (*(uint8_t *)(v20 + 299) & 0x1f)) >> 1) {
                v21 = (int64_t)v14 << 2;
                if (v17 > (int32_t)((uint32_t)1 << (*(uint8_t *)(v20 + 315) & 0x1f)) >> 1) {
                    v22 = v21 + 12;
                } else {
                    v22 = v21 + 4;
                }
                *(uint32_u *)v9 = v22;
            } else {
                *(uint32_u *)v9 = 0;
            }
            v23 = v17;
            v24 = v17;
            for (;;) {
                v25 = v23 >> 1;
                if (v25 == 0) break;
                v26 = v25;
                if ((uint32_t)sub_141690cb0(a1, v15 + 14) != 0) {
                    v24 = v24 | v26;
                }
                v23 = v26;
            }
            v27 = v24 + 1;
            if (v14 == 0) {
                v28 = v27;
            } else {
                v28 = -v27;
            }
            v29 = v8 + 28;
            *(uint32_u *)v29 = *(uint32_u *)v29 + v28;
        } else {
            *(uint32_u *)v9 = v13;
        }
        v30 = v3 + 1;
        *(uint16_u *)v7 = shl16(*(uint16_u *)(v8 + 28), (uint8_t)a1->f0x200_32 & 0x1f);
        v2 = v4 + 4;
        a2 = v5 + 8;
        v3 = v30;
        v4 = v2;
        v5 = a2;
    } while (v3 < (int32_t)a1->f0x1c8_32);
    return 1;
}
