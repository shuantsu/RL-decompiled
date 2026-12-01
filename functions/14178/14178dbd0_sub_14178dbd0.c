/* sub_14178dbd0 @ 0x14178dbd0
 * 925 bytes, 36 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbdea
 * calls:
 *   0x14178dc10 sub_14178df80
 *   0x14178dc37 sub_14178df80
 *   0x14178dc4f sub_141747170
 *   0x14178dc64 (indirect)
 *   0x14178dc7b memset (import)
 *   0x14178dcad sub_141747170
 *   0x14178dcc8 (indirect)
 *   0x14178dcd3 sub_141747170
 *   0x14178dcf2 (indirect)
 *   0x14178dcfd sub_141747170
 *   0x14178dd0b (indirect)
 *   0x14178dd0f sub_141747170
 *   0x14178dd1d (indirect)
 *   0x14178dd6f sub_141747170
 *   0x14178dd7d (indirect)
 *   0x14178ddb5 sub_141747170
 *   0x14178ddc3 (indirect)
 *   0x14178ddd2 sub_14179f920
 *   0x14178dde2 sub_14179fa10
 *   0x14178ddf1 sub_141747170
 *   0x14178de0a (indirect)
 *   0x14178de1a sub_14179f940
 *   0x14178de2d memcpy (import)
 *   0x14178de42 sub_141747170
 *   0x14178de54 (indirect)
 *   0x14178de6a sub_141747170
 *   0x14178de78 (indirect)
 *   0x14178de81 sub_141747170
 *   0x14178de8f (indirect)
 *   0x14178dec9 sub_141747170
 *   0x14178dee3 (indirect)
 *   0x14178df06 memcpy (import)
 *   0x14178df1f sub_141747170
 *   0x14178df31 (indirect)
 *   0x14178df4c sub_14179f940
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178dbd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178dbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[4];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[24];
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[53];
    uint8_t f0x1b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178dbd0_0) == 438, "");

// 0x14178dbd0 sub_14178dbd0 (925 bytes)
// likely: the result (heuristic)
int8_t sub_14178dbd0(struct s_14178dbd0_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v13, *v15, *v16, *v20, *v21, *v25, *v27, *v28, *v31, *v32, *v33,
        *v34;
    uint64_t v3, v9, v10, v11, v12, v17, v18, v22, v23, v26, v29, v30;
    uint32_t v4, v14, v19, v24;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];

    local_68 = 0xfffffffffffffffe;
    if (a1->f0x1b5_8 == 0) {
        v1 = (void *)sub_14178df80(a1, (void *)a1 + 316, (void *)a1 + 344, 1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    v1 = (void *)sub_14178df80(a1, (void *)a1 + 320, (void *)a1 + 352, 2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    if (a1->f0x144_32 == 0) {
        return 1;
    }
    v2 = (void *)sub_141747170();
    v1 = (void *)VCALL(v2, 0)(v2, a1->f0x144_32, 1) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    memset(v1, 0, a1->f0x144_32) /* likely */;
    if (a1->f0x14c_32 != 0) {
        v3 = 0;
        do {
            *(uint8_t *)(v1 + *(uint32_u *)(a1->f0x178_64 + v3 * 12 + 8)) = 1;
            v4 = (uint32_t)v3 + 1;
            v3 = v4;
        } while (v4 < a1->f0x14c_32);
    }
    v5 = (void *)sub_141747170();
    v6 = (void *)VCALL(v5, 0)(v5, (uint64_t)a1->f0x144_32 << 2, 1) /* likely */;
    if (v6 != NULL) {
        v7 = (void *)sub_141747170();
        v8 = (void *)VCALL(v7, 0)(v7, (uint64_t)a1->f0x144_32 * 12, 1) /* likely */;
        if (v8 != NULL) {
            if (a1->f0x144_32 == 0) {
                v9 = 0;
                v10 = 0;
            } else {
                v11 = 0;
                v10 = 0;
                do {
                    if (*(uint8_t *)(v1 + v11) != 0) {
                        *(uint32_u *)(v6 + (v11 << 2)) = v10;
                        v12 = a1->f0x168_64 + v11 * 12;
                        v13 = v8 + v10 * 12;
                        *(uint64_u *)v13 = *(uint64_u *)v12;
                        *(uint32_u *)(v13 + 8) = *(uint32_u *)(v12 + 8);
                        v10 = (uint32_t)v10 + 1;
                    }
                    v14 = (uint32_t)v11 + 1;
                    v11 = v14;
                } while (v14 < a1->f0x144_32);
                v9 = v14;
            }
            v15 = (void *)sub_141747170();
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 3)(v15, v1, v16, v9) /* likely */;
            if (a1->f0x14c_32 != 0) {
                v17 = 0;
                do {
                    v18 = a1->f0x178_64 + v17 * 12 + 8;
                    *(uint32_u *)v18 = *(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)v18 << 2));
                    v19 = (uint32_t)v17 + 1;
                    v17 = v19;
                } while (v19 < a1->f0x14c_32);
            }
            v20 = (void *)sub_141747170();
            VCALL(v20, 3)(v20, v6) /* likely */;
            sub_14179f920(local_48, v8, (uint32_t)v10);
            sub_14179fa10(local_48, &local_60);
            if (local_58 != (uint32_t)v10) {
                v21 = (void *)sub_141747170();
                VCALL(v21, 3)(v21, v8) /* likely */;
                if (a1->f0x14c_32 != 0) {
                    v22 = 0;
                    do {
                        v23 = a1->f0x178_64 + v22 * 12 + 8;
                        *(uint32_u *)v23 = *(uint32_u *)(local_50 + ((uint64_t)*(uint32_u *)v23 << 2));
                        v24 = (uint32_t)v22 + 1;
                        v22 = v24;
                    } while (v24 < a1->f0x14c_32);
                }
                v25 = (void *)sub_141747170();
                v26 = VCALL(v25, 0)(v25, (uint64_t)local_58 * 12, 0) /* likely */;
                if (v26 == 0) {
                    sub_14179f940(local_48, /*out rax*/ &v1);
                    return 0;
                }
                memcpy(v26, local_60, (uint64_t)local_58 * 12) /* likely */;
                a1->f0x144_32 = local_58;
                if (a1->f0x168_64 != 0) {
                    v27 = (void *)sub_141747170();
                    VCALL(v27, 3)(v27, a1->f0x168_64) /* likely */;
                    a1->f0x168_64 = 0;
                }
                a1->f0x168_64 = v26;
            } else {
                v28 = (void *)sub_141747170();
                v29 = v10 * 12;
                v30 = VCALL(v28, 0)(v28, v29, 0) /* likely */;
                if (v30 == 0) {
                    sub_14179f940(local_48, /*out rax*/ &v1);
                    return 0;
                }
                memcpy(v30, v8, v29) /* likely */;
                a1->f0x144_32 = v10;
                if (a1->f0x168_64 != 0) {
                    v31 = (void *)sub_141747170();
                    VCALL(v31, 3)(v31, a1->f0x168_64) /* likely */;
                    a1->f0x168_64 = 0;
                }
                a1->f0x168_64 = v30;
                v32 = (void *)sub_141747170();
                VCALL(v32, 3)(v32, v8) /* likely */;
            }
            sub_14179f940(local_48, /*out rax*/ &v1);
            return 1;
        }
        v33 = (void *)sub_141747170();
        VCALL(v33, 3)(v33, v6) /* likely */;
    }
    v34 = (void *)sub_141747170();
    VCALL(v34, 3)(v34, v1, /*out rax*/ &v1) /* likely */;
    return 0;
}
