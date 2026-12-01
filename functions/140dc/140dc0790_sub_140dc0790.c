/* sub_140dc0790 @ 0x140dc0790
 * 415 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0817 memcmp (import)
 *   0x140dc0894 (indirect)
 *   0x140dc08c5 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140dc0790(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac0d0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140dc0790_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0790_2) == 64, "");

struct s_140dc0790_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dc0790_0) == 76, "");

// 0x140dc0790 sub_140dc0790 (415 bytes)
// likely: the result (heuristic)
int8_t sub_140dc0790(struct s_140dc0790_0 *a1, int32_t a2, struct s_140dc0790_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v2, *v6, *v8, *v10, *v11, *v13;
    int32_t v3, v7, v14;
    uint64_t v4, v16, v17;
    uint32_t v5, v15, v18;
    uint8_t v9;
    uint128_t v12;

    v1 = (void *)a5;
    v2 = (void *)((rdi & 0xffffffffffffff00) | 0);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = (void *)a1->f0x0_64;
            v7 = v5;
            while (v7 != -1) {
                v2 = v6 + (int64_t)v7 * 72;
                if ((uint32_t)memcmp(v2, a3, 40) /* likely */ != 0 || *(uint32_u *)(v2 + 40) != a3->f0x28_32 || *(uint32_u *)(v2 + 44) != a3->f0x2c_32) goto continue_140dc0838;
                v8 = v2 + 48;
                if (*(uint32_u *)v8 != a3->f0x30_32) goto continue_140dc0838;
                v9 = v7 != -1;
                if (v7 == -1) {
                    v2 = (void *)(uint64_t)v9;
                    goto L_b10;
                }
                v10 = v2 + 56;
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11) /* likely */;
                }
                *(uint128_u *)v2 = *(uint128_u *)a3;
                v12 = *(uint128_u *)((void *)a3 + 16);
                *(uint128_u *)(v2 + 16) = v12;
                *(uint128_u *)(v2 + 32) = *(uint128_u *)((void *)a3 + 32);
                *(uint32_u *)v8 = a3->f0x30_32;
                v13 = (void *)a3->f0x38_64;
                *(ptr_u *)v10 = v13;
                if (v13 != NULL) {
                    VCALL(v13, 1)(v13, v12) /* likely */;
                }
                v14 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v15 = 0xffffffff;
                } else {
                    v15 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v14 * 72) = v15;
                a1->f0x30_32 = v14;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v16 = a1->f0x20_64;
                v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v14 / 32) << 2);
                *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                *(uint32_u *)a4 = v7;
                v2 = (void *)(uint64_t)v9;
                goto L_b10;
            continue_140dc0838:
                v18 = *(uint32_u *)(v2 + 64);
                v7 = v18;
            }
        }
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
    }
L_b10:
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}
