/* sub_140348500 @ 0x140348500
 * 450 bytes, 23 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403485a2 _wcsicmp (import)
 *   0x14034860e sub_1417096b8
 *   0x14034861f sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_140348500(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032bd70_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140348500_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348500_2) == 40, "");

struct s_140348500_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140348500_0) == 76, "");

// 0x140348500 sub_140348500 (450 bytes)
// likely: the result (heuristic)
int8_t sub_140348500(struct s_140348500_0 *a1, int32_t a2, struct s_140348500_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v11, *v14;
    uint8_t v2;
    int32_t v3, v6, v16;
    uint64_t v4, v7, v9, v10, v12, v13, v15, v18, v19;
    uint32_t v5, v17, v20;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = v5;
            while (v6 != -1) {
                v7 = v6;
                v2 = v7 * 6;
                v8 = (void *)a1->f0x0_64;
                if (a3->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = a3->f0x0_64;
                }
                v10 = v7 * 48;
                v11 = v8 + v10;
                if (*(uint32_u *)(v11 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v11;
                }
                if ((uint32_t)_wcsicmp(v12, v9) /* likely */ != 0) goto continue_1403485ac;
                v2 = v6 != -1;
                if (v6 == -1) goto L_b13;
                v13 = v10 + a1->f0x0_64;
                sub_14038f780();
                v14 = (void *)(v13 + 8);
                *(uint64_u *)v14 = 0;
                v15 = *(uint64_u *)v13;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                *(uint64_u *)v13 = 0;
                *(uint64_u *)v13 = a3->f0x0_64;
                a3->f0x0_64 = 0;
                *(uint32_u *)v14 = a3->f0x8_32;
                *(uint32_u *)(v13 + 12) = a3->f0xc_32;
                a3->f0x8_64 = 0;
                *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)a3 + 16);
                *(uint64_u *)(v13 + 32) = a3->f0x20_64;
                v16 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v17 = 0xffffffff;
                } else {
                    v17 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v16 * 48) = v17;
                a1->f0x30_32 = v16;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v18 = a1->f0x20_64;
                v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v16 / 32) << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
                *(uint32_u *)a4 = v6;
                goto L_b13;
            continue_1403485ac:
                v20 = *(uint32_u *)(a1->f0x0_64 + v10 + 40);
                v6 = v20;
            }
        }
        v2 = 0;
    }
L_b13:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
