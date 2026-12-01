/* sub_1411f14a0 @ 0x1411f14a0
 * source (likely, from 2 reporter calls): crypto\lhash\lhash.c:224
 * 429 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f14bf __chkstk
 *   0x1411f1515 sub_1411e1760
 *   0x1411f1539 memset (import)
 *   0x1411f15a1 (indirect)
 *   0x1411f15db (indirect)
 *   0x1411f1605 sub_1411e16d0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66a50 "crypto\\lhash\\lhash.c"
 * interface:
 *   signature: i64@rax sub_1411f14a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f14a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f14a0_0) == 56, "");

struct s_1411f14a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f14a0_32) == 20, "");

struct s_1411f14a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f14a0_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f14a0_33) == 20, "");

struct s_1411f14a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f14a0_34) == 20, "");

// 0x1411f14a0 sub_1411f14a0 (429 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411f14a0(struct s_1411f14a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v17, v18, v19;
    uint64_t v3, v9, v11, v12, v21;
    void *v13, *v14, *v22, *v26;
    struct s_1411f14a0_32 *v15, *v16;
    int32_t v20;
    struct s_1411f14a0_33 *v23, *v24;
    struct s_1411f14a0_34 *v25, *v27;

    __chkstk();
    a1->f0x34_32 = 0;
    v1 = a1->f0x18_32;
    v2 = a1->f0x30_32 << 8;
    v3 = v2 % v1;
    if (a1->f0x28_32 <= v2 / v1) {
        v4 = a1->f0x20_32;
        v5 = a1->f0x24_32;
        v6 = a1->f0x1c_32;
        v7 = v4 + 1;
        if (v7 < v5) {
            v8 = v7;
            v9 = v1;
        } else {
            v10 = v6 << 1;
            v11 = sub_1411e1760(a1->f0x0_64, (uint64_t)v10 << 3, "crypto\\lhash\\lhash.c", 224) /* likely */;
            if (v11 == 0) {
                a1->f0x34_32 = a1->f0x34_32 + 1;
                return NULL;
            }
            a1->f0x0_64 = v11;
            v12 = (uint64_t)v6 << 3;
            memset(v11 + v12, 0, v12) /* likely */;
            v9 = a1->f0x18_32;
            a1->f0x24_32 = v6;
            a1->f0x1c_32 = v10;
            v8 = 0;
        }
        a1->f0x20_32 = v8;
        v3 = a1->f0x0_64;
        a1->f0x18_32 = v9 + 1;
        v13 = (void *)(v3 + ((uint64_t)v4 << 3));
        v14 = (void *)(v3 + ((uint64_t)(v5 + v4) << 3));
        *(uint64_u *)v14 = 0;
        v15 = *(ptr_u *)v13;
        if (v15 != NULL) {
            v16 = v15;
            do {
                v17 = v15->f0x10_32 % v6;
                if (v17 == v4) {
                    v13 = (void *)v16 + 8;
                } else {
                    *(uint64_u *)v13 = v16->f0x8_64;
                    v15->f0x8_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v15;
                }
                v15 = *(ptr_u *)v13;
                v16 = v15;
            } while (v16 != NULL);
            v3 = v17;
        }
    }
    v18 = (uint32_t)((fn_t)a1->f0x10_64)(a2, v3) /* likely */;
    v19 = v18 % a1->f0x24_32;
    if (v19 >= a1->f0x20_32) {
        v20 = v19;
    } else {
        v20 = v18 % a1->f0x1c_32;
    }
    v21 = a1->f0x8_64;
    v22 = (void *)(a1->f0x0_64 + ((int64_t)v20 << 3));
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        for (;;) {
            if (v23->f0x10_32 == v18) {
                if ((uint32_t)((fn_t)v21)(v23->f0x0_64, a2) /* likely */ == 0) break;
            }
            v24 = (struct s_1411f14a0_33 *)v23->f0x8_64;
            if (v24 == NULL) {
                v22 = (void *)v23 + 8;
                break;
            }
            v22 = (void *)v23 + 8;
            v23 = v24;
        }
    }
    v25 = *(ptr_u *)v22;
    if (v25 != NULL) {
        v26 = (void *)v25->f0x0_64;
        v25->f0x0_64 = (uint64_t)a2;
    } else {
        v27 = (struct s_1411f14a0_34 *)sub_1411e16d0((uint32_t)((uint64_t)v25 + 24));
        if (v27 == NULL) {
            a1->f0x34_32 = a1->f0x34_32 + 1;
            return NULL;
        }
        v27->f0x0_64 = (uint64_t)a2;
        v27->f0x8_64 = 0;
        v27->f0x10_32 = v18;
        *(ptr_u *)v22 = v27;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        v26 = NULL;
    }
    return v26;
}
