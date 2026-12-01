/* sub_1412ec480 @ 0x1412ec480
 * 616 bytes, 29 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ec48b __chkstk
 *   0x1412ec585 sub_140083700
 *   0x1412ec5c1 sub_140083700
 *   0x1412ec600 sub_140083700
 *   0x1412ec642 memcpy (import)
 *   0x1412ec657 sub_140083700
 *   0x1412ec66a memcpy (import)
 *   0x1412ec6d4 sub_1412ec040
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ec480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ec040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412ec480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec480_0) == 144, "");

// 0x1412ec480 sub_1412ec480 (616 bytes)
// likely: the result (heuristic)
int32_t sub_1412ec480(struct s_1412ec480_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v10, v11, v12, v13, v17, v19, v22, v23, v25, v27, v28;
    uint32_t v2, v3, v14, v18, v21, v24, v26;
    void *v4, *v9, *v15, *v16;
    uint8_t v20;

    __chkstk();
    if (a3 >= 0x1000000000000000) {
        v1 = a3 >> 60;
        do {
            v2 = a1->f0x80_32;
            a1->f0x88_64 = a1->f0x88_64 + 0x8000000000000000;
            v3 = v2 & 7;
            if (a1->f0x88_64 <= 0x7fffffffffffffff) {
                v4 = (void *)a1 + 144;
                v5 = 1;
                do {
                    v6 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = v6 + 1;
                    if (v6 != -1) break;
                    v5 = v5 + 1;
                    v4 = v4 + 8;
                } while (v5 < 4);
            }
            if (v3 == 0) {
                v7 = v2;
                v8 = 0x8000000000000000;
                v9 = a2;
                do {
                    if ((uint32_t)v7 == 0) {
                        v10 = v8 >> 9;
                        if (v10 != 0) {
                            sub_140083700(a1, a2, v10, /*out r13*/ &v9, /*out r12*/ &a3, /*out rbp*/ &a1, /*out rbx*/ &v7, /*out rdi*/ &v11, /*out r14*/ &v12, /*out rsi*/ &v13);
                            v8 = (uint32_t)v11 & 0x1ff;
                            a2 = (void *)(v12 + (v13 << 9 >> 3));
                            continue;
                        }
                    }
                    v14 = 512 - (uint32_t)v7;
                    v15 = (void *)a1 + 64;
                    v16 = v15 + ((uint64_t)(uint32_t)v7 >> 3);
                    if (v8 < v14) {
                        memcpy(v16, a2, v8 >> 3) /* likely */;
                        v7 = (uint32_t)v7 + (uint32_t)v8;
                        v8 = 0;
                    } else {
                        memcpy(v16, a2, v14 >> 3) /* likely */;
                        sub_140083700(a1, v15, 1, /*out r13*/ &v9, /*out r12*/ &a3, /*out r14*/ &a2, /*out rdi*/ &v8, /*out rbp*/ &a1);
                        v7 = 0;
                    }
                    a1->f0x80_32 = v7;
                } while (v8 != 0);
            } else {
                v17 = 0x8000000000000000;
                v18 = v2;
                v19 = v3;
                v9 = a2;
                for (;;) {
                    if (v17 == 0) break;
                    v20 = *(uint8_t *)a2;
                    v21 = v18 >> 3;
                    v22 = v21 + (uint64_t)a1 + 64;
                    v23 = v21 + 1;
                    *(uint8_t *)v22 = lshr8(v20, (uint8_t)v19 & 0x1f) | *(uint8_t *)v22;
                    if (v17 < 9) {
                        v24 = v18 + (uint32_t)v17;
                        if (v24 != 512) {
                            v25 = v20;
                            v18 = v24;
                        } else {
                            sub_140083700(a1, (void *)a1 + 64, 1, /*out r13*/ &v9, /*out r12*/ &a3, /*out r14*/ &a2, /*out rbp*/ &a1, /*out rsi*/ &v25, /*out r15*/ &v19);
                            v23 = 0;
                            v18 = 0;
                        }
                        *(uint8_t *)((void *)a1 + v23 + 64) = shl8((uint8_t)v25, (uint8_t)(8 - (uint32_t)v19) & 0x1f);
                        a1->f0x80_32 = v18;
                        v17 = 0;
                    } else {
                        v26 = v18 + 8;
                        if (v26 < 512) {
                            v27 = v20;
                            v18 = v26;
                            v17 = v17 - 8;
                            a2 = a2 + 1;
                        } else {
                            sub_140083700(a1, (void *)a1 + 64, 1, /*out r13*/ &v9, /*out r12*/ &a3, /*out r14*/ &a2, /*out rdi*/ &v17, /*out rbp*/ &a1, /*out rsi*/ &v27, /*out r15*/ &v19, /*out rbx*/ &v28);
                            v23 = 0;
                            v18 = (uint32_t)v28 & 0x1ff;
                        }
                        *(uint8_t *)((void *)a1 + v23 + 64) = shl8((uint8_t)v27, (uint8_t)(8 - (uint32_t)v19) & 0x1f);
                        a1->f0x80_32 = v18;
                    }
                }
            }
            a3 = a3 + 0xf000000000000000;
            a2 = (void *)((uint64_t)v9 + 0x1000000000000000);
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (a3 != 0) {
        sub_1412ec040(a1, a2, a3 << 3);
    }
    return 1;
}
