/* sub_140dc05d0 @ 0x140dc05d0
 * 445 bytes, 20 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0656 memcmp (import)
 *   0x140dc066d memcmp (import)
 *   0x140dc06d3 (indirect)
 *   0x140dc0720 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140dc05d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac070_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dc05d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc05d0_2) == 112, "");

struct s_140dc05d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dc05d0_0) == 76, "");

// 0x140dc05d0 sub_140dc05d0 (445 bytes)
// likely: the result (heuristic)
int8_t sub_140dc05d0(struct s_140dc05d0_0 *a1, int32_t a2, struct s_140dc05d0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v2, *v6, *v10, *v11, *v13;
    int32_t v3, v7, v14;
    uint64_t v4, v8, v9, v16, v17;
    uint32_t v5, v15, v18;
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
                v8 = (int64_t)v7 * 120;
                v2 = v6 + v8;
                if ((uint32_t)memcmp(v2, a3, 52) /* likely */ != 0) goto continue_b6;
                if ((uint32_t)memcmp(v2 + 52, (void *)a3 + 52, 52) /* likely */ != 0) goto continue_b6;
                v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v7 != -1));
                if (v7 == -1) goto L_b8;
                v9 = v8 + a1->f0x0_64;
                v10 = (void *)(v9 + 104);
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11) /* likely */;
                }
                *(uint128_u *)v9 = *(uint128_u *)a3;
                *(uint128_u *)(v9 + 16) = *(uint128_u *)((void *)a3 + 16);
                *(uint128_u *)(v9 + 32) = *(uint128_u *)((void *)a3 + 32);
                *(uint128_u *)(v9 + 48) = *(uint128_u *)((void *)a3 + 48);
                *(uint128_u *)(v9 + 64) = *(uint128_u *)((void *)a3 + 64);
                v12 = *(uint128_u *)((void *)a3 + 80);
                *(uint128_u *)(v9 + 80) = v12;
                *(uint64_u *)(v9 + 96) = a3->f0x60_64;
                v13 = (void *)a3->f0x68_64;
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
                *(uint32_u *)((int64_t)v14 * 120 + a1->f0x0_64) = v15;
                a1->f0x30_32 = v14;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v16 = a1->f0x20_64;
                v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v14 / 32) << 2);
                *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                *(uint32_u *)a4 = v7;
                goto L_b8;
            continue_b6:
                v18 = *(uint32_u *)(v2 + 112);
                v7 = v18;
            }
        }
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
    }
L_b8:
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}
