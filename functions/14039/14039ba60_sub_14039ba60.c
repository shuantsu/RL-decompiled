/* sub_14039ba60 @ 0x14039ba60
 * 483 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039bb02 _wcsicmp (import)
 *   0x14039bb75 sub_140324820
 *   0x14039bb8a sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_14039ba60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032bd70_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14039ba60_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039ba60_2) == 36, "");

struct s_14039ba60_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14039ba60_0) == 76, "");

// 0x14039ba60 sub_14039ba60 (483 bytes)
// likely: the result (heuristic)
int8_t sub_14039ba60(struct s_14039ba60_0 *a1, int32_t a2, struct s_14039ba60_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v11, *v14, *v15, *v17;
    uint8_t v2;
    int32_t v3, v6, v19;
    uint64_t v4, v7, v9, v10, v12, v13, v16, v18, v21, v22;
    uint32_t v5, v20, v23;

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
                if ((uint32_t)_wcsicmp(v12, v9) /* likely */ != 0) goto continue_14039bb0c;
                v2 = v6 != -1;
                if (v6 == -1) goto L_b13;
                v13 = v10 + a1->f0x0_64;
                v14 = (void *)(v13 + 24);
                *(uint64_u *)v14 = 0;
                v15 = (void *)(v13 + 16);
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                v17 = (void *)(v13 + 8);
                *(uint64_u *)v17 = 0;
                v18 = *(uint64_u *)v13;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                *(uint64_u *)v13 = 0;
                *(uint64_u *)v13 = a3->f0x0_64;
                a3->f0x0_64 = 0;
                *(uint32_u *)v17 = a3->f0x8_32;
                *(uint32_u *)(v13 + 12) = a3->f0xc_32;
                a3->f0x8_64 = 0;
                *(uint64_u *)v15 = 0;
                *(uint64_u *)v15 = a3->f0x10_64;
                a3->f0x10_64 = 0;
                *(uint32_u *)v14 = a3->f0x18_32;
                *(uint32_u *)(v13 + 28) = a3->f0x1c_32;
                a3->f0x18_64 = 0;
                *(uint32_u *)(v13 + 32) = a3->f0x20_32;
                v19 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v20 = 0xffffffff;
                } else {
                    v20 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v19 * 48) = v20;
                a1->f0x30_32 = v19;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v21 = a1->f0x20_64;
                v22 = ((v21 == 0 ? (uint64_t)a1 + 16 : 0) | v21) + ((int64_t)(v19 / 32) << 2);
                *(uint32_u *)v22 = *(uint32_u *)v22 & ~shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
                *(uint32_u *)a4 = v6;
                goto L_b13;
            continue_14039bb0c:
                v23 = *(uint32_u *)(a1->f0x0_64 + v10 + 40);
                v6 = v23;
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
