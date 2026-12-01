/* sub_1412ec040 @ 0x1412ec040
 * 681 bytes, 40 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ec05d __chkstk
 *   0x1412ec144 sub_140083700
 *   0x1412ec1ac sub_140083700
 *   0x1412ec20d sub_140083700
 *   0x1412ec249 sub_140083700
 *   0x1412ec28b memcpy (import)
 *   0x1412ec2a0 sub_140083700
 *   0x1412ec2b3 memcpy (import)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412ec040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ec040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412ec040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec040_0) == 144, "");

// 0x1412ec040 sub_1412ec040 (681 bytes)
// likely: that there is no result (heuristic)
void sub_1412ec040(struct s_1412ec040_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v9, v13, v18, v21, v27;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v12, v14, v17, v19, v20, v22, v23, v24, v25, v26;
    void *v5, *v15, *v28, *v29;
    uint8_t v11, v16;

    __chkstk();
    v1 = a1->f0x80_32;
    a1->f0x88_64 = a1->f0x88_64 + a3;
    v2 = -(uint32_t)a3 & 7;
    v3 = v1 & 7;
    if (a1->f0x88_64 >= a3) {
        v4 = v1;
    } else {
        v5 = (void *)a1 + 144;
        v6 = 1;
        for (;;) {
            v7 = *(uint64_u *)v5;
            *(uint64_u *)v5 = v7 + 1;
            if (v7 != -1) {
                v4 = v1;
                break;
            }
            v6 = v6 + 1;
            if (v6 >= 4) {
                v4 = v1;
                break;
            }
            v5 = v5 + 8;
        }
    }
    for (;;) {
        if ((uint32_t)v2 != 0 || (uint32_t)v3 != 0) {
            v8 = 8 - (uint32_t)v2;
            for (;;) {
                if (a3 == 0) {
                    return;
                }
                v9 = (uint32_t)v4 >> 3;
                if ((uint32_t)v3 == (uint32_t)v2) break;
                v10 = v9 + 1;
                if (a3 < 9) {
                    v11 = shl8(*(uint8_t *)a2, (uint8_t)v2 & 0x1f);
                    if ((uint32_t)v3 == 0) {
                        *(uint8_t *)((void *)a1 + v9 + 64) = v11;
                    } else {
                        v12 = v9 + (uint64_t)a1 + 64;
                        *(uint8_t *)v12 = *(uint8_t *)v12 | lshr8(v11, (uint8_t)v3 & 0x1f);
                    }
                    v13 = (uint32_t)v4 + (uint32_t)a3;
                    if (v13 != 512) {
                        v14 = v11;
                        v4 = v13;
                    } else {
                        sub_140083700(a1, (void *)a1 + 64, 1, /*out r13*/ &v8, /*out r15*/ &a2, /*out r12*/ &v2, /*out r14*/ &a1, /*out rsi*/ &v14, /*out rbp*/ &v3);
                        v10 = 0;
                        v4 = 0;
                    }
                    if ((uint32_t)v3 != 0) {
                        *(uint8_t *)((void *)a1 + v10 + 64) = shl8((uint8_t)v14, (uint8_t)(8 - (uint32_t)v3) & 0x1f);
                    }
                    a3 = 0;
                } else {
                    v15 = a2 + 1;
                    v16 = lshr8(*(uint8_t *)v15, (uint8_t)v8 & 0x1f) | shl8(*(uint8_t *)a2, (uint8_t)v2 & 0x1f);
                    if ((uint32_t)v3 == 0) {
                        *(uint8_t *)((void *)a1 + v9 + 64) = v16;
                    } else {
                        v17 = v9 + (uint64_t)a1 + 64;
                        *(uint8_t *)v17 = *(uint8_t *)v17 | lshr8(v16, (uint8_t)v3 & 0x1f);
                    }
                    v18 = (uint32_t)v4 + 8;
                    if (v18 < 512) {
                        v19 = v16;
                        v4 = v18;
                        a3 = a3 - 8;
                        a2 = v15;
                    } else {
                        sub_140083700(a1, (void *)a1 + 64, 1, /*out r13*/ &v8, /*out r15*/ &a2, /*out r12*/ &v2, /*out rdi*/ &a3, /*out r14*/ &a1, /*out rsi*/ &v19, /*out rbp*/ &v3, /*out rbx*/ &v20);
                        v10 = 0;
                        v4 = (uint32_t)v20 & 0x1ff;
                    }
                    if ((uint32_t)v3 != 0) {
                        *(uint8_t *)((void *)a1 + v10 + 64) = shl8((uint8_t)v19, (uint8_t)(8 - (uint32_t)v3) & 0x1f);
                        a1->f0x80_32 = v4;
                        continue;
                    }
                }
                a1->f0x80_32 = v4;
            }
            v21 = (uint32_t)v4 + (uint32_t)v8;
            v22 = v9 + (uint64_t)a1 + 64;
            *(uint8_t *)v22 = *(uint8_t *)v22 | ((uint8_t)((int32_t)255 >> ((uint8_t)v2 & 0x1f)) & *(uint8_t *)a2);
            if (v21 != 512) {
                v4 = v21;
                v2 = 0;
                v3 = 0;
                a3 = a3 - (uint32_t)v8;
                a2 = a2 + 1;
                goto continue_b28;
            }
            sub_140083700(a1, (void *)a1 + 64, 1, /*out r15*/ &a2, /*out rdi*/ &a3, /*out rbp*/ &v3, /*out r12*/ &v2, /*out r14*/ &a1);
            v4 = 0;
            goto continue_b28;
        }
        if (a3 == 0) {
            return;
        }
        do {
            if ((uint32_t)v4 == 0) {
                v23 = a3 >> 9;
                if (v23 != 0) {
                    sub_140083700(a1, a2, v23, /*out r14*/ &a1, /*out rbx*/ &v4, /*out rdi*/ &v24, /*out r15*/ &v25, /*out rsi*/ &v26);
                    a3 = (uint32_t)v24 & 0x1ff;
                    a2 = (void *)(v25 + (v26 << 9 >> 3));
                    continue;
                }
            }
            v27 = 512 - (uint32_t)v4;
            v28 = (void *)a1 + 64;
            v29 = v28 + ((uint64_t)(uint32_t)v4 >> 3);
            if (a3 < v27) {
                memcpy(v29, a2, a3 >> 3) /* likely */;
                v4 = (uint32_t)v4 + (uint32_t)a3;
                a3 = 0;
            } else {
                memcpy(v29, a2, v27 >> 3) /* likely */;
                sub_140083700(a1, v28, 1, /*out r15*/ &a2, /*out rdi*/ &a3, /*out r14*/ &a1);
                v4 = 0;
            }
            a1->f0x80_32 = v4;
        } while (a3 != 0);
        return;
    continue_b28:
        a1->f0x80_32 = v4;
    }
}
