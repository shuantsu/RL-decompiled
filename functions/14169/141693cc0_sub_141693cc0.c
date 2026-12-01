/* sub_141693cc0 @ 0x141693cc0
 * 487 bytes, 37 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141693cda (indirect)
 *   0x141693d2e (indirect)
 *   0x141693d73 (indirect)
 *   0x141693d97 sub_141693b20
 *   0x141693dd3 sub_141693b20
 *   0x141693e2f sub_1416939a0
 *   0x141693e43 (indirect)
 * structure: 20 ifs, 0 switches, 1 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141693cc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141693cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[30];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[25];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[156];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[312];
    uint64_t f0x260_64; /* struct s_141693cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693cc0_0) == 616, "");

struct s_141693cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693cc0_32) == 16, "");

// 0x141693cc0 sub_141693cc0 (487 bytes)
// likely: the result (heuristic)
uint64_t sub_141693cc0(struct s_141693cc0_0 *a1)
{
    struct s_141693cc0_32 *v1;
    int32_t v2, v8, v9;
    bool v3;
    uint32_t v4, v5, v10, v11, v12;
    void *v6;
    uint64_t v7;

    v1 = (struct s_141693cc0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 56) /* likely */;
    a1->f0x260_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    v2 = a1->f0x3c_32;
    if (v2 == 1) {
        v3 = a1->f0x38_32 == 1;
    } else {
        if (v2 >= 2) {
            if (v2 < 4) {
                v3 = a1->f0x38_32 == 3;
                goto L_b8;
            }
            if (v2 <= 5) {
                v3 = a1->f0x38_32 == 4;
                goto L_b8;
            }
        }
        if ((int32_t)a1->f0x38_32 > 0) goto L_b10;
        v3 = 0;
    }
L_b8:
    if (!v3) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 11;
        VCALL(a1, 0)(a1) /* likely */;
    }
L_b10:
    v4 = a1->f0x40_32;
    if (v4 == 1) {
        v5 = a1->f0x3c_32;
        a1->f0x7c_32 = 1;
        if (((v5 - 1) & 0xfffffffd) == 0) {
            v1->f0x8_64 = (uint64_t)sub_141693c80;
            if ((int32_t)a1->f0x38_32 < 2) {
                v6 = (void *)sub_141693c80;
            } else {
                v7 = 96;
                v8 = 1;
                do {
                    v6 = (void *)a1->f0x120_64;
                    v7 = v7 + 96;
                    v9 = v8 + 1;
                    *(uint8_t *)(v6 + v7 - 44) = 0;
                    v8 = v9;
                } while (v8 < (int32_t)a1->f0x38_32);
            }
        } else if (v5 != 2) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 28;
            v6 = (void *)VCALL(a1, 0)(a1, v4) /* likely */;
        } else {
            v1->f0x8_64 = (uint64_t)sub_141694030;
            v6 = (void *)sub_1416939a0(a1);
        }
    } else {
        if (v4 == 2) {
            v10 = a1->f0x3c_32;
            a1->f0x7c_32 = 3;
            if (v10 == 3) {
                v1->f0x8_64 = (uint64_t)sub_141694110;
                v6 = (void *)sub_141693b20(a1);
                goto L_b33;
            }
            if (v10 == 1) {
                v1->f0x8_64 = (uint64_t)sub_141693c10;
                v6 = (void *)sub_141693c10;
                goto L_b33;
            }
            if (v10 == 2) {
                v1->f0x8_64 = (uint64_t)sub_141693f70;
                v6 = (void *)sub_141693f70;
                goto L_b33;
            }
        } else if (v4 == 4) {
            v11 = a1->f0x3c_32;
            a1->f0x7c_32 = 4;
            if (v11 == 5) {
                v1->f0x8_64 = (uint64_t)sub_1416942c0;
                v6 = (void *)sub_141693b20(a1);
                goto L_b33;
            }
            if (v11 == 4) {
                v1->f0x8_64 = (uint64_t)sub_141693eb0;
                v6 = (void *)sub_141693eb0;
                goto L_b33;
            }
        } else if (v4 == a1->f0x3c_32) {
            a1->f0x7c_32 = a1->f0x38_32;
            v1->f0x8_64 = (uint64_t)sub_141693eb0;
            v6 = (void *)sub_141693eb0;
            goto L_b33;
        }
        *(uint32_u *)(a1->f0x0_64 + 40) = 28;
        v6 = (void *)VCALL(a1, 0)(a1, v4) /* likely */;
    }
L_b33:
    if (a1->f0x62_8 == 0) {
        v12 = a1->f0x7c_32;
        a1->f0x80_32 = v12;
        return v12;
    }
    a1->f0x80_32 = 1;
    return (uint64_t)v6;
}
