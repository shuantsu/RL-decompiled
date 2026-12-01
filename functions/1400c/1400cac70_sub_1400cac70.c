/* sub_1400cac70 @ 0x1400cac70
 * 607 bytes, 34 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cacc6 (indirect)
 *   0x1400cace8 (indirect)
 *   0x1400cad28 (indirect)
 *   0x1400cad3d (indirect)
 *   0x1400cad64 (indirect)
 *   0x1400cae03 free (import)
 *   0x1400cae1e free (import)
 *   0x1400cae26 sub_140092130
 *   0x1400cae4d (indirect)
 *   0x1400cae70 (indirect)
 *   0x1400cae8e (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400cac70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400caab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400cac70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cac70_0) == 112, "");

// 0x1400cac70 sub_1400cac70 (607 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cac70(struct s_1400cac70_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v7;
    void *v3, *v6, *v8, *v11, *v16, *v17, *v20;
    uint64_t v4, v5, v9, v10, v12, v13, v14, v15, v18, v19, v21, v22;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        a1->f0x20_64 = 0;
        if (a1->f0x60_8 == 0) goto L_b7;
    } else if (v2 != 1) {
        if (v2 == 2) goto L_b30;
        return 0;
    }
    v3 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v4 = VCALL(v3, 35)(v3, (void *)a1 + 112, a2, a3, 0, v1) /* likely */;
    a1->f0x28_32 = v4 != 0;
    if (v4 != 0) {
        v5 = a3 - a1->f0x20_64;
        return v5 > 1 ? v5 : 1;
    }
L_b7:
    if (a2 != 0 && a3 != 0) {
        v6 = (void *)a1->f0x58_64;
        VCALL(v6, 4)(v6) /* likely */;
    }
    if (a4 == 0) {
        return 0;
    }
    v7 = a1->f0x64_32;
    v8 = (void *)VCALL(a1, 42)(a1) /* likely */;
    local_48 = v7;
    if (a1->f0x48_64 >= v7) {
        v9 = a1->f0x50_64;
    } else {
        v9 = VCALL(v8, 34)(v8, (void *)a1 + 144, &local_48) /* likely */;
        if (local_48 < v7) {
            v10 = a1->f0x48_64;
            v9 = a1->f0x50_64;
            if (v10 != v7) {
                if (v10 == 0) {
                    free(v9) /* likely */;
                    v9 = sub_140092130(v7) /* likely */;
                } else {
                    v11 = (void *)(v9 + v10);
                    v12 = v10 - 1;
                    v13 = v10 & 7;
                    if (v13 != 0) {
                        v14 = 0;
                        do {
                            v11 = v11 - 1;
                            *(uint8_t *)v11 = 0;
                            v14 = v14 + 1;
                        } while (v13 != v14);
                        v10 = v10 - v14;
                    }
                    if (v12 >= 7) {
                        v15 = 0;
                        do {
                            v16 = v11 + v15;
                            *(uint8_t *)(v16 - 1) = 0;
                            *(uint8_t *)(v16 - 2) = 0;
                            *(uint8_t *)(v16 - 3) = 0;
                            *(uint8_t *)(v16 - 4) = 0;
                            *(uint8_t *)(v16 - 5) = 0;
                            *(uint8_t *)(v16 - 6) = 0;
                            *(uint8_t *)(v16 - 7) = 0;
                            *(uint8_t *)(v16 - 8) = 0;
                            v15 = v15 - 8;
                        } while (-v10 != v15);
                    }
                    free(v9, v9, v12) /* likely */;
                    if (v7 != 0) {
                        v9 = sub_140092130(v7) /* likely */;
                    } else {
                        v9 = 0;
                    }
                }
            }
            a1->f0x50_64 = v9;
            a1->f0x48_64 = v7;
            a1->f0x40_64 = 0xffffffffffffffff;
        }
    }
    a1->f0x68_64 = v9;
    v17 = (void *)a1->f0x58_64;
    VCALL(v17, 15)(v17, v9, a1->f0x64_32) /* likely */;
L_b30:
    v18 = a1->f0x64_32;
    v19 = a1->f0x68_64;
    v20 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v21 = VCALL(v20, 35)(v20, (void *)a1 + 144, v19, v18, a4 == 0 ? a4 : a4 - 1, v1) /* likely */;
    a1->f0x28_32 = (uint32_t)(v21 != 0) << 1;
    if (v21 == 0) {
        return 0;
    }
    v22 = a1->f0x64_32 - a1->f0x20_64;
    return v22 > 1 ? v22 : 1;
}
