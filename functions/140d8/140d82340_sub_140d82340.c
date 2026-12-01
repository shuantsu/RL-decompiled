/* sub_140d82340 @ 0x140d82340
 * 504 bytes, 25 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d823f0 _wcsicmp (import)
 *   0x140d8242f sub_140324820
 *   0x140d82444 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_140d82340(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d65760_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d82340_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82340_2) == 48, "");

struct s_140d82340_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d82340_0) == 76, "");

// 0x140d82340 sub_140d82340 (504 bytes)
// likely: the result (heuristic)
int8_t sub_140d82340(struct s_140d82340_0 *a1, int32_t a2, struct s_140d82340_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v13, *v14, *v16;
    uint8_t v2;
    int32_t v3, v6, v18;
    uint64_t v4, v7, v9, v10, v11, v12, v15, v17, v20, v21;
    uint32_t v5, v19, v22;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = v5;
            while (v6 != -1) {
                v7 = (int64_t)v6 * 56;
                v8 = (void *)a1->f0x0_64;
                if (a3->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = a3->f0x0_64;
                }
                v10 = v7 + (uint64_t)v8;
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = *(uint64_u *)v10;
                }
                if ((uint32_t)_wcsicmp(v11, v9) /* likely */ != 0) goto continue_140d823fa;
                v2 = v6 != -1;
                if (v6 == -1) goto L_b22;
                v12 = v7 + a1->f0x0_64;
                v13 = (void *)(v12 + 32);
                *(uint64_u *)v13 = 0;
                v14 = (void *)(v12 + 24);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                v16 = (void *)(v12 + 8);
                *(uint64_u *)v16 = 0;
                v17 = *(uint64_u *)v12;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
                *(uint64_u *)v12 = 0;
                *(uint64_u *)v12 = a3->f0x0_64;
                a3->f0x0_64 = 0;
                *(uint32_u *)v16 = a3->f0x8_32;
                *(uint32_u *)(v12 + 12) = a3->f0xc_32;
                a3->f0x8_64 = 0;
                *(uint32_u *)(v12 + 16) = a3->f0x10_32;
                *(uint32_u *)(v12 + 20) = a3->f0x14_32;
                *(uint64_u *)v14 = 0;
                *(uint64_u *)v14 = a3->f0x18_64;
                a3->f0x18_64 = 0;
                *(uint32_u *)v13 = a3->f0x20_32;
                *(uint32_u *)(v12 + 36) = a3->f0x24_32;
                a3->f0x20_64 = 0;
                *(uint64_u *)(v12 + 40) = a3->f0x28_64;
                v18 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v19 = 0xffffffff;
                } else {
                    v19 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v18 * 56 + a1->f0x0_64) = v19;
                a1->f0x30_32 = v18;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v20 = a1->f0x20_64;
                v21 = ((v20 == 0 ? (uint64_t)a1 + 16 : 0) | v20) + ((int64_t)(v18 / 32) << 2);
                *(uint32_u *)v21 = *(uint32_u *)v21 & ~shl32(1, (uint8_t)((uint32_t)v18 & 0x1f));
                *(uint32_u *)a4 = v6;
                goto L_b22;
            continue_140d823fa:
                v22 = *(uint32_u *)(v7 + a1->f0x0_64 + 48);
                v6 = v22;
            }
        }
    }
L_b22:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
