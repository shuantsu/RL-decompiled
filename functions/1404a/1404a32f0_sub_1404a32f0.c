/* sub_1404a32f0 @ 0x1404a32f0
 * 455 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a33b8 sub_140324820
 *   0x1404a33c5 sub_1402d3ad0
 *   0x1404a341c sub_14048e430
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404a32f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140492b60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404a32f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a32f0_2) == 44, "");

struct s_1404a32f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404a32f0_0) == 76, "");

// 0x1404a32f0 sub_1404a32f0 (455 bytes)
// likely: the result (heuristic)
int8_t sub_1404a32f0(struct s_1404a32f0_0 *a1, int32_t a2, struct s_1404a32f0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v11, *v13;
    uint8_t v2;
    uint64_t v3, v5, v9, v12, v16, v17;
    int32_t v4, v8, v14;
    uint32_t v6, v10, v15;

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
                    v9 = (int64_t)v8 * 136 + (uint64_t)v7;
                    if (*(uint64_u *)v9 == v3) break;
                    v10 = *(uint32_u *)(v9 + 128);
                    if (v10 == -1) goto L_b14;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    *(uint32_u *)(v9 + 120) = 0;
                    v11 = (void *)(v9 + 112);
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        *(uint64_u *)v11 = 0;
                    }
                    v13 = (void *)(v9 + 48);
                    sub_1402d3ad0(v13);
                    *(uint64_u *)v9 = a3->f0x0_64;
                    *(uint64_u *)(v9 + 8) = a3->f0x8_64;
                    *(uint32_u *)(v9 + 16) = a3->f0x10_32;
                    *(uint64_u *)(v9 + 20) = a3->f0x14_64;
                    *(uint32_u *)(v9 + 28) = a3->f0x1c_32;
                    *(uint64_u *)(v9 + 32) = a3->f0x20_64;
                    *(uint32_u *)(v9 + 40) = a3->f0x28_32;
                    sub_14048e430(v13, (void *)a3 + 48);
                    v14 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v15 = 0xffffffff;
                    } else {
                        v15 = a1->f0x30_32;
                    }
                    *(uint32_u *)((int64_t)v14 * 136 + a1->f0x0_64) = v15;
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
L_b14:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
