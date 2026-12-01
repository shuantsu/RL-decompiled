/* sub_140dc0430 @ 0x140dc0430
 * 407 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc04fe (indirect)
 *   0x140dc0519 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140dc0430(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dc0430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0430_2) == 40, "");

struct s_140dc0430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0430_0) == 76, "");

// 0x140dc0430 sub_140dc0430 (407 bytes)
// likely: the result (heuristic)
int8_t sub_140dc0430(struct s_140dc0430_0 *a1, int32_t a2, struct s_140dc0430_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v11, *v12, *v13;
    uint8_t v2;
    int32_t v3, v8, v14;
    uint64_t v4, v7, v16, v17;
    uint32_t v5, v10, v15;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            if (v5 != -1) {
                v6 = (void *)a1->f0x0_64;
                v7 = a3->f0x0_64;
                v8 = v5;
                for (;;) {
                    v9 = v6 + (int64_t)v8 * 48;
                    if (*(uint64_u *)v9 == v7 && *(uint32_u *)(v9 + 8) == a3->f0x8_32) break;
                    v10 = *(uint32_u *)(v9 + 40);
                    if (v10 == -1) goto L_b17;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    v11 = v9 + 16;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        VCALL(v12, 2)(v12, v6, v7) /* likely */;
                    }
                    *(uint128_u *)v9 = *(uint128_u *)a3;
                    v13 = (void *)a3->f0x10_64;
                    *(ptr_u *)v11 = v13;
                    if (v13 != NULL) {
                        VCALL(v13, 1)(v13) /* likely */;
                    }
                    *(uint64_u *)(v9 + 24) = a3->f0x18_64;
                    *(uint32_u *)(v9 + 32) = a3->f0x20_32;
                    *(uint32_u *)(v9 + 36) = a3->f0x24_32;
                    v14 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v15 = 0xffffffff;
                    } else {
                        v15 = a1->f0x30_32;
                    }
                    *(uint32_u *)(a1->f0x0_64 + (int64_t)v14 * 48) = v15;
                    a1->f0x30_32 = v14;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v16 = a1->f0x20_64;
                    v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v14 / 32) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    }
L_b17:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
