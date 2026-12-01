/* sub_140f66500 @ 0x140f66500
 * 390 bytes, 17 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f665c9 sub_140324820
 *   0x140f665d8 sub_1402d3ad0
 *   0x140f665ed sub_14048e430
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f66500(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f200_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f66500_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f66500_0) == 76, "");

// 0x140f66500 sub_140f66500 (390 bytes)
// likely: the result (heuristic)
int8_t sub_140f66500(struct s_140f66500_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v11, *v13;
    uint8_t v2;
    int32_t v3, v8, v14;
    uint64_t v4, v9, v12, v16, v17;
    uint32_t v5, v7, v10, v15;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            if (v5 != -1) {
                v6 = (void *)a1->f0x0_64;
                v7 = *(uint32_u *)a3;
                v8 = v5;
                for (;;) {
                    v9 = (int64_t)v8 * 96 + (uint64_t)v6;
                    if (*(uint32_u *)v9 == v7) break;
                    v10 = *(uint32_u *)(v9 + 88);
                    if (v10 == -1) goto L_b14;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    *(uint32_u *)(v9 + 80) = 0;
                    v11 = (void *)(v9 + 72);
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        *(uint64_u *)v11 = 0;
                    }
                    v13 = (void *)(v9 + 8);
                    sub_1402d3ad0(v13);
                    *(uint32_u *)v9 = *(uint32_u *)a3;
                    sub_14048e430(v13, a3 + 8);
                    v14 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v15 = 0xffffffff;
                    } else {
                        v15 = a1->f0x30_32;
                    }
                    *(uint32_u *)((int64_t)v14 * 96 + a1->f0x0_64) = v15;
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
