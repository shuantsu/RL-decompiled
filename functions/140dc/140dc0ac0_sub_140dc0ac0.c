/* sub_140dc0ac0 @ 0x140dc0ac0
 * 496 bytes, 23 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc0b60 _wcsicmp (import)
 *   0x140dc0bda sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141e3f1b8 g_141e3f1b8 stored
 * interface:
 *   signature: i8@rax sub_140dc0ac0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dadd80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140dc0ac0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc0ac0_2) == 48, "");

struct s_140dc0ac0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dc0ac0_0) == 76, "");

// 0x140dc0ac0 sub_140dc0ac0 (496 bytes)
// likely: the result (heuristic)
int8_t sub_140dc0ac0(struct s_140dc0ac0_0 *a1, int32_t a2, struct s_140dc0ac0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rsi; // = rsi at entry
    void *v1, *v7, *v13, *v14;
    uint64_t v2, v4, v8, v9, v10, v12, v15, v18, v19;
    int32_t v3, v6, v16;
    uint32_t v5, v17, v20;
    uint8_t v11;

    v1 = (void *)a5;
    v2 = (rsi & 0xffffffffffffff00) | 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = v5;
            while (v6 != -1) {
                v2 = (int64_t)v6 * 56;
                v7 = (void *)a1->f0x0_64;
                if (a3->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a3->f0x0_64;
                }
                v9 = v2 + (uint64_t)v7;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140dc0b6a;
                v11 = v6 != -1;
                if (v6 == -1) {
                    v2 = v11;
                    goto L_b13;
                }
                v12 = v2 + a1->f0x0_64;
                v13 = (void *)(v12 + 16);
                *(ptr_u *)v13 = (void *)&g_141ba3a68;
                v14 = (void *)(v12 + 8);
                *(uint64_u *)v14 = 0;
                v15 = *(uint64_u *)v12;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                *(uint64_u *)v12 = 0;
                *(uint64_u *)v12 = a3->f0x0_64;
                a3->f0x0_64 = 0;
                *(uint32_u *)v14 = a3->f0x8_32;
                *(uint32_u *)(v12 + 12) = a3->f0xc_32;
                a3->f0x8_64 = 0;
                *(ptr_u *)v13 = (void *)&g_141ba3a68;
                *(uint32_u *)(v12 + 24) = a3->f0x18_32;
                *(ptr_u *)v13 = (void *)&g_141e3f1b8;
                *(uint32_u *)(v12 + 32) = a3->f0x20_32;
                *(uint32_u *)(v12 + 36) = a3->f0x24_32;
                *(uint32_u *)(v12 + 40) = a3->f0x28_32;
                *(uint32_u *)(v12 + 44) = a3->f0x2c_32;
                v16 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v17 = 0xffffffff;
                } else {
                    v17 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v16 * 56 + a1->f0x0_64) = v17;
                a1->f0x30_32 = v16;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v18 = a1->f0x20_64;
                v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v16 / 32) << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
                *(uint32_u *)a4 = v6;
                v2 = v11;
                goto L_b13;
            continue_140dc0b6a:
                v20 = *(uint32_u *)(v2 + a1->f0x0_64 + 48);
                v6 = v20;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 0;
    }
L_b13:
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)v2;
    }
    return v2;
}
