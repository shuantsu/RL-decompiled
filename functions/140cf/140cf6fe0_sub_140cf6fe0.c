/* sub_140cf6fe0 @ 0x140cf6fe0
 * 299 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_140cf6fe0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140cf6fe0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140cf6fe0_0) == 76, "");

struct s_140cf6fe0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf6fe0_2) == 12, "");

// 0x140cf6fe0 sub_140cf6fe0 (299 bytes)
// likely: the result (heuristic)
int8_t sub_140cf6fe0(struct s_140cf6fe0_0 *a1, int32_t a2, struct s_140cf6fe0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v9;
    uint8_t v2;
    int32_t v3, v8, v10;
    uint32_t v4, v6, v11, v14;
    uint64_t v5, v12, v13;

    v1 = (void *)a5;
    if (a1->f0x8_32 - a1->f0x34_32 == 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x48_32;
        v4 = a3->f0x0_32;
        if (v3 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & a2) << 2));
            v7 = (void *)a1->f0x0_64;
            v8 = v6;
            while (v8 != -1) {
                v9 = v7 + (int64_t)v8 * 20;
                if (*(uint32_u *)v9 != v4) goto continue_140cf704f;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b7;
                *(uint64_u *)v9 = a3->f0x0_64;
                *(uint32_u *)(v9 + 8) = a3->f0x8_32;
                v10 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v11 = 0xffffffff;
                } else {
                    v11 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v10 * 20) = v11;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                a1->f0x30_32 = v10;
                v12 = a1->f0x20_64;
                v13 = ((v12 == 0 ? (uint64_t)a1 + 16 : 0) | v12) + ((int64_t)(v10 / 32) << 2);
                *(uint32_u *)v13 = *(uint32_u *)v13 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b7;
            continue_140cf704f:
                v14 = *(uint32_u *)(v9 + 12);
                v8 = v14;
            }
        }
        v2 = 0;
    L_b7:;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
