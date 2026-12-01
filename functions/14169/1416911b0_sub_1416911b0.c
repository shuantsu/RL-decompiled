/* sub_1416911b0 @ 0x1416911b0
 * 532 bytes, 30 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416911d6 sub_141691a10
 *   0x141691258 sub_141690cb0
 *   0x14169126c sub_141690cb0
 *   0x14169129e sub_141690cb0
 *   0x1416912b1 sub_141690cb0
 *   0x1416912c3 sub_141690cb0
 *   0x1416912d4 sub_141690cb0
 *   0x141691305 sub_141690cb0
 *   0x141691323 sub_141690cb0
 *   0x141691339 sub_141690cb0
 *   0x141691395 (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416911b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416911b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[340];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64; /* struct s_1416911b0_33 * */
    uint8_t _pad_0x1a8[76];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64; /* pointer */
    uint8_t _pad_0x210[56];
    uint64_t f0x248_64; /* struct s_1416911b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416911b0_0) == 592, "");

struct s_1416911b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416911b0_32) == 64, "");

struct s_1416911b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416911b0_33) == 28, "");

// 0x1416911b0 sub_1416911b0 (532 bytes)
// likely: the result (heuristic)
int8_t sub_1416911b0(struct s_1416911b0_0 *a1, void *a2)
{
    struct s_1416911b0_32 *v1;
    void *v2, *v4, *v9, *v10, *v13;
    int32_t v3, v11, v15, v19, v23;
    uint64_t v5, v6, v7, v8, v12;
    uint32_t v14, v16, v17, v18, v20, v21;
    uint16_t v22;

    v1 = (struct s_1416911b0_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0) {
        if (v1->f0x3c_32 == 0) {
            sub_141691a10(a1);
        }
        v1->f0x3c_32 = v1->f0x3c_32 - 1;
    }
    if (v1->f0x18_32 == -1) {
        return 1;
    }
    v2 = (void *)a1->f0x208_64;
    v3 = a1->f0x1f4_32;
    v4 = *(ptr_u *)a2;
    if (v3 > (int32_t)a1->f0x1f8_32) {
        return 1;
    }
    v5 = *(int32_u *)(a1->f0x1a0_64 + 24);
    v6 = v3;
    v7 = v3;
    for (;;) {
        v8 = (uint64_t)v1 + (v5 << 3) + 192;
        v9 = (void *)((int32_t)((uint32_t)(v6 - 1) * 3) + *(uint64_u *)v8);
        if ((uint32_t)sub_141690cb0(a1, v9) != 0) {
            return 1;
        }
        if ((uint32_t)sub_141690cb0(a1, v9 + 1) == 0) {
            for (;;) {
                v10 = v9 + 3;
                v11 = (uint32_t)v6 + 1;
                v7 = v7 + 1;
                if (v11 > (int32_t)a1->f0x1f8_32) goto break_b26;
                if ((uint32_t)sub_141690cb0(a1, v9 + 4) == 0) {
                    v9 = v10;
                    v6 = (uint32_t)v11;
                } else {
                    v9 = v10;
                    v6 = (uint32_t)v11;
                    break;
                }
            }
        }
        v12 = sub_141690cb0(a1, (void *)v1 + 320);
        v13 = v9 + 2;
        v14 = (uint32_t)sub_141690cb0(a1, v13);
        if (v14 == 0) {
            v15 = v14;
        } else if ((uint32_t)sub_141690cb0(a1, v13) == 0) {
            v15 = v14;
        } else {
            v15 = v14 << 1;
            v13 = (void *)(((int32_t)v6 <= *(uint8_t *)((void *)a1 + v5 + 331) ? (uint32_t)189 : 217) + *(uint64_u *)v8);
            if ((uint32_t)sub_141690cb0(a1, v13) != 0) {
                for (;;) {
                    v16 = v15 << 1;
                    if (v16 == 0x8000) goto break_b26;
                    v13 = v13 + 1;
                    if ((uint32_t)sub_141690cb0(a1, v13) != 0) {
                        v15 = v16;
                    } else {
                        v15 = v16;
                        break;
                    }
                }
            }
        }
        v17 = v15;
        v18 = v15 >> 1;
        v19 = v18;
        while (v19 != 0) {
            if ((uint32_t)sub_141690cb0(a1, v13 + 14) != 0) {
                v17 = v17 | v19;
            }
            v20 = v19 >> 1;
            v19 = v20;
        }
        v21 = v17 + 1;
        if ((uint32_t)v12 == 0) {
            v22 = v21;
        } else {
            v22 = -v21;
        }
        v23 = (uint32_t)v6 + 1;
        *(uint16_u *)(v4 + ((int64_t)*(int32_u *)(v2 + (v7 << 2)) << 1)) = shl16(v22, (uint8_t)a1->f0x200_32 & 0x1f);
        if (v23 > (int32_t)a1->f0x1f8_32) {
            return 1;
        }
        v6 = (uint32_t)v23;
        v7 = v7 + 1;
    }
break_b26:
    *(uint32_u *)(a1->f0x0_64 + 40) = 117;
    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
    v1->f0x18_32 = 0xffffffff;
    return 1;
}
