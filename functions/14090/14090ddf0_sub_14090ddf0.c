/* sub_14090ddf0 @ 0x14090ddf0
 * 390 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090debf sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14090ddf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14090ddf0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090ddf0_2) == 24, "");

struct s_14090ddf0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14090ddf0_0) == 76, "");

// 0x14090ddf0 sub_14090ddf0 (390 bytes)
// likely: the result (heuristic)
int8_t sub_14090ddf0(struct s_14090ddf0_0 *a1, int32_t a2, struct s_14090ddf0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v12, *v13;
    uint8_t v2;
    uint64_t v3, v5, v9, v10, v14, v17, v18;
    int32_t v4, v8, v15;
    uint32_t v6, v11, v16;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a3->f0x0_64;
        v4 = a1->f0x48_32;
        if (v4 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v4 - 1) & a2) << 2));
            if (v6 != -1) {
                v7 = (void *)a1->f0x0_64;
                v8 = v6;
                for (;;) {
                    v9 = ((int64_t)v8 << 5) + (uint64_t)v7;
                    v10 = *(uint64_u *)v9;
                    if ((uint32_t)v10 == (uint32_t)v3 && (uint32_t)(v10 >> 32) == (uint32_t)(v3 >> 32)) break;
                    v11 = *(uint32_u *)(v9 + 24);
                    if (v11 == -1) goto L_b15;
                    v8 = v11;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    v12 = (void *)(v9 + 16);
                    *(uint64_u *)v12 = 0;
                    v13 = (void *)(v9 + 8);
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        *(uint64_u *)v13 = 0;
                    }
                    *(uint64_u *)v9 = a3->f0x0_64;
                    *(uint64_u *)v13 = 0;
                    *(uint64_u *)v13 = a3->f0x8_64;
                    a3->f0x8_64 = 0;
                    *(uint32_u *)v12 = a3->f0x10_32;
                    *(uint32_u *)(v9 + 20) = a3->f0x14_32;
                    a3->f0x10_64 = 0;
                    v15 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v16 = 0xffffffff;
                    } else {
                        v16 = a1->f0x30_32;
                    }
                    *(uint32_u *)(((int64_t)v15 << 5) + a1->f0x0_64) = v16;
                    a1->f0x30_32 = v15;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v17 = a1->f0x20_64;
                    v18 = ((v17 == 0 ? (uint64_t)a1 + 16 : 0) | v17) + ((int64_t)(v15 / 32) << 2);
                    *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    }
L_b15:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
