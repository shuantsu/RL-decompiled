/* sub_140d50020 @ 0x140d50020
 * 464 bytes, 19 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f34f0
 * calls:
 *   0x140d500df sub_140324820
 *   0x140d500f5 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140d50020(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140d50020_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50020_2) == 56, "");

struct s_140d50020_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d50020_0) == 76, "");

// 0x140d50020 sub_140d50020 (464 bytes)
// likely: the result (heuristic)
int8_t sub_140d50020(struct s_140d50020_0 *a1, int32_t a2, struct s_140d50020_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v11, *v12, *v14, *v15;
    uint8_t v2;
    uint64_t v3, v5, v9, v13, v16, v19, v20;
    int32_t v4, v8, v17;
    uint32_t v6, v10, v18;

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
                    v9 = ((int64_t)v8 << 6) + (uint64_t)v7;
                    if (*(uint64_u *)v9 == v3) break;
                    v10 = *(uint32_u *)(v9 + 56);
                    if (v10 == -1) goto L_b16;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    v11 = (void *)(v9 + 48);
                    *(uint64_u *)v11 = 0;
                    v12 = (void *)(v9 + 40);
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        *(uint64_u *)v12 = 0;
                    }
                    v14 = (void *)(v9 + 24);
                    *(uint64_u *)v14 = 0;
                    v15 = (void *)(v9 + 16);
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        *(uint64_u *)v15 = 0;
                    }
                    *(uint64_u *)v9 = a3->f0x0_64;
                    *(uint32_u *)(v9 + 8) = a3->f0x8_32;
                    *(uint64_u *)v15 = 0;
                    *(uint64_u *)v15 = a3->f0x10_64;
                    a3->f0x10_64 = 0;
                    *(uint32_u *)v14 = a3->f0x18_32;
                    *(uint32_u *)(v9 + 28) = a3->f0x1c_32;
                    a3->f0x18_64 = 0;
                    *(uint16_u *)(v9 + 32) = a3->f0x20_16;
                    *(uint64_u *)v12 = 0;
                    *(uint64_u *)v12 = a3->f0x28_64;
                    a3->f0x28_64 = 0;
                    *(uint32_u *)v11 = a3->f0x30_32;
                    *(uint32_u *)(v9 + 52) = a3->f0x34_32;
                    a3->f0x30_64 = 0;
                    v17 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v18 = 0xffffffff;
                    } else {
                        v18 = a1->f0x30_32;
                    }
                    *(uint32_u *)(((int64_t)v17 << 6) + a1->f0x0_64) = v18;
                    a1->f0x30_32 = v17;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v19 = a1->f0x20_64;
                    v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v17 / 32) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    }
L_b16:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
