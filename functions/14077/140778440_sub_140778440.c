/* sub_140778440 @ 0x140778440
 * 394 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140778516 (indirect)
 *   0x14077852b sub_14075e2a0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140778440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140778440_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140778440_0) == 76, "");

// 0x140778440 sub_140778440 (394 bytes)
// likely: the result (heuristic)
int8_t sub_140778440(struct s_140778440_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v10, *v12, *v13;
    uint8_t v2;
    int32_t v3, v9, v14;
    uint64_t v4, v5, v6, v16, v17;
    uint32_t v7, v11, v15;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        v4 = *(uint64_u *)a3;
        if (v3 != 0) {
            v5 = a1->f0x40_64;
            v6 = ((int64_t)v3 - 1) & a2;
            v7 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + (v6 << 2));
            if (v7 != -1) {
                v8 = (void *)a1->f0x0_64;
                v9 = v7;
                for (;;) {
                    v10 = v8 + (int64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v4) break;
                    v11 = *(uint32_u *)(v10 + 16);
                    if (v11 == -1) goto L_b14;
                    v9 = v11;
                }
                v2 = v9 != -1;
                if (v9 != -1) {
                    v12 = v10 + 8;
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1, v6) /* likely */;
                    }
                    *(uint64_u *)v12 = 0;
                    *(uint64_u *)v10 = *(uint64_u *)a3;
                    sub_14075e2a0(v12, a3 + 8);
                    v14 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v15 = 0xffffffff;
                    } else {
                        v15 = a1->f0x30_32;
                    }
                    *(uint32_u *)(a1->f0x0_64 + (int64_t)v14 * 24) = v15;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v14;
                    v16 = a1->f0x20_64;
                    v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v14 / 32) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                    *(uint32_u *)a4 = v9;
                }
            }
        }
    L_b14:;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
