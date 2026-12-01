/* sub_14074c050 @ 0x14074c050
 * 725 bytes, 35 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074c060 sub_140747cf0
 *   0x14074c0cb sub_140747e90
 *   0x14074c0d5 sub_140747e90
 *   0x14074c172 sub_140324960
 *   0x14074c1dc sub_140747e90
 *   0x14074c1e6 sub_140747e90
 *   0x14074c245 sub_140747e90
 *   0x14074c24f sub_140747e90
 *   0x14074c2f5 sub_14074c540
 *   0x14074c303 sub_14074c540
 *   0x14074c311 sub_14074c540
 *   0x14074c31f sub_14074c540
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14074c050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074c050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_14074c050_32 * */
    uint8_t _pad_0x108[9196];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c050_0) == 9468, "");

struct s_14074c050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14074c050_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c050_32) == 24, "");

// 0x14074c050 sub_14074c050 (725 bytes)
// likely: that there is no result (heuristic)
void sub_14074c050(struct s_14074c050_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v19, v20, v21, v23, v27, v28, v29, v33, v36, v37;
    int32_t v6, v22, v32;
    uint64_t v8, v9, v12, v14, v15, v24, v25, v26, v34, v35;
    struct s_14074c050_32 *v13, *v17;
    void *v16;
    int64_t v18;
    bool v30;
    uint16_t v31;

    v1 = (uint32_t)sub_140747cf0(a1, 16);
    if (v1 < 2) {
        sub_14074c540(a1, 0xffffff03);
        __trap("bp");
    }
    if (v1 == 2) {
        return;
    }
    v2 = v1 - 2;
    for (;;) {
        v3 = a1->f0x24f4_32;
        v4 = a1->f0x24f8_32;
        v5 = v4 >> 24;
        v6 = v3 - 8;
        a1->f0x24f4_32 = v6;
        if (v6 > 0) {
            v7 = v4 << 8;
        } else {
            a1->f0x24f8_32 = v4 << ((uint8_t)v3 & 0x1f);
            v8 = sub_140747e90(a1);
            v9 = sub_140747e90(a1);
            v10 = a1->f0x24f4_32;
            a1->f0x24f4_32 = v10 + 16;
            v7 = (((uint32_t)v8 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v9) << ((uint8_t)-v10 & 0x1f);
        }
        a1->f0x24f8_32 = v7;
        v11 = v5 & 0xf;
        if (v11 > 3) {
            sub_14074c540(a1, 0xffffff04);
            __trap("bp");
        }
        v12 = (uint64_t)a1 + ((uint64_t)v11 << 3) + 424;
        if (*(uint64_u *)v12 == 0) {
            v13 = (struct s_14074c050_32 *)a1->f0x100_64;
            if (v13 != NULL) {
                for (;;) {
                    v14 = v13->f0x8_64;
                    v15 = v14 + 128;
                    if (v15 <= v13->f0x10_64) break;
                    v13 = (struct s_14074c050_32 *)v13->f0x0_64;
                    if (v13 == NULL) goto L_b14;
                }
                v13->f0x8_64 = v15;
                v16 = (void *)v13 + 24 + v14;
                if (v16 != NULL) goto L_b16;
            }
        L_b14:
            v17 = (struct s_14074c050_32 *)sub_140324960(0x7f20, 8) /* likely */;
            if (v17 == NULL) {
                sub_14074c540(a1, 0xffffff20);
                __trap("bp");
            }
            v17->f0x0_64 = a1->f0x100_64;
            a1->f0x100_64 = (uint64_t)v17;
            v17->f0x8_64 = 128;
            v17->f0x10_64 = 0x7f00;
            v16 = (void *)v17 + 24;
        L_b16:
            *(ptr_u *)v12 = v16;
        }
        v18 = 0;
        do {
            v19 = a1->f0x24f4_32;
            v20 = a1->f0x24f8_32;
            v21 = v20 >> 24;
            v22 = v19 - 8;
            a1->f0x24f4_32 = v22;
            if (v22 > 0) {
                v23 = v20 << 8;
                v24 = (uint32_t)v22;
            } else {
                a1->f0x24f8_32 = v20 << ((uint8_t)v19 & 0x1f);
                v25 = sub_140747e90(a1);
                v26 = sub_140747e90(a1);
                v27 = a1->f0x24f4_32;
                v28 = v27 + 16;
                v29 = ((uint32_t)v25 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v26;
                a1->f0x24f4_32 = v28;
                v23 = v29 << ((uint8_t)-v27 & 0x1f);
                v24 = v28;
            }
            a1->f0x24f8_32 = v23;
            v30 = v5 < 16;
            if (v30) {
                v31 = v21;
                goto continue_b26;
            }
            v32 = v24 - 8;
            a1->f0x24f4_32 = v32;
            if (v32 > 0) {
                v33 = v23 << 8;
            } else {
                a1->f0x24f8_32 = v23 << ((uint8_t)v24 & 0x1f);
                v34 = sub_140747e90(a1);
                v35 = sub_140747e90(a1);
                v36 = a1->f0x24f4_32;
                a1->f0x24f4_32 = v36 + 16;
                v33 = (((uint32_t)v34 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v35) << ((uint8_t)-v36 & 0x1f);
            }
            a1->f0x24f8_32 = v33;
            v31 = (v21 << 8) + (v23 >> 24);
        continue_b26:
            *(uint16_u *)(v18 + *(uint64_u *)v12) = v31;
            v18 = v18 + 2;
        } while (v18 < 128);
        v37 = v30 ? (uint32_t)65 : 129;
        if (v2 < v37) {
            sub_14074c540(a1, 0xffffff13);
            __trap("bp");
        }
        if (v2 != v37) {
            v2 = v2 - v37;
        } else {
            break;
        }
    }
    return;
}
