/* sub_1411f1080 @ 0x1411f1080
 * source (likely, from 2 reporter calls): crypto\lhash\lhash.c:152-265
 * 380 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1099 __chkstk
 *   0x1411f10b1 (indirect)
 *   0x1411f10eb (indirect)
 *   0x1411f1125 sub_1411e1720
 *   0x1411f1184 sub_1411e1760
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66a50 "crypto\\lhash\\lhash.c"
 * interface:
 *   signature: i64@rax sub_1411f1080(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f1080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1080_0) == 56, "");

struct s_1411f1080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f1080_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1080_32) == 20, "");

struct s_1411f1080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1080_33) == 16, "");

struct s_1411f1080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f1080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1080_34) == 16, "");

// 0x1411f1080 sub_1411f1080 (380 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
void *sub_1411f1080(struct s_1411f1080_0 *a1, void *a2)
{
    uint32_t v1, v2, v10, v11, v14, v16;
    int32_t v3, v17;
    uint64_t v4, v12, v13;
    void *v5, *v9, *v15, *v18;
    struct s_1411f1080_32 *v6, *v7;
    struct s_1411f1080_33 *v8;
    struct s_1411f1080_34 *v19, *v20, *v21;

    __chkstk();
    a1->f0x34_32 = 0;
    v1 = (uint32_t)((fn_t)a1->f0x10_64)(a2) /* likely */;
    v2 = v1 % a1->f0x24_32;
    if (v2 >= a1->f0x20_32) {
        v3 = v2;
    } else {
        v3 = v1 % a1->f0x1c_32;
    }
    v4 = a1->f0x8_64;
    v5 = (void *)(a1->f0x0_64 + ((int64_t)v3 << 3));
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        for (;;) {
            if (v6->f0x10_32 == v1) {
                if ((uint32_t)((fn_t)v4)(v6->f0x0_64, a2) /* likely */ == 0) break;
            }
            v7 = (struct s_1411f1080_32 *)v6->f0x8_64;
            if (v7 == NULL) {
                v5 = (void *)v6 + 8;
                break;
            }
            v5 = (void *)v6 + 8;
            v6 = v7;
        }
    }
    v8 = *(ptr_u *)v5;
    if (v8 != NULL) {
        *(uint64_u *)v5 = v8->f0x8_64;
        v9 = (void *)v8->f0x0_64;
        sub_1411e1720();
        v10 = a1->f0x18_32;
        v11 = a1->f0x30_32 - 1;
        a1->f0x30_32 = v11;
        if (v10 < 17) {
            return v9;
        }
        if (a1->f0x2c_32 < (v11 << 8) / v10) {
            return v9;
        }
        v12 = a1->f0x0_64 + ((uint64_t)(a1->f0x24_32 + (a1->f0x20_32 - 1)) << 3);
        v13 = *(uint64_u *)v12;
        *(uint64_u *)v12 = 0;
        v14 = a1->f0x20_32;
        v15 = (void *)a1->f0x0_64;
        if (v14 != 0) {
            v16 = v14;
        } else {
            v15 = (void *)sub_1411e1760(v15, a1->f0x24_32 << 3, "crypto\\lhash\\lhash.c", 265) /* likely */;
            if (v15 == NULL) {
                a1->f0x34_32 = a1->f0x34_32 + 1;
                return v9;
            }
            a1->f0x1c_32 = a1->f0x1c_32 >> 1;
            a1->f0x24_32 = a1->f0x24_32 >> 1;
            v16 = a1->f0x24_32;
            a1->f0x0_64 = (uint64_t)v15;
        }
        v17 = v16 - 1;
        a1->f0x20_32 = v17;
        a1->f0x18_32 = a1->f0x18_32 - 1;
        v18 = v15 + ((int64_t)v17 << 3);
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            v20 = (struct s_1411f1080_34 *)v19->f0x8_64;
            if (v20 != NULL) {
                for (;;) {
                    v21 = (struct s_1411f1080_34 *)v20->f0x8_64;
                    if (v21 != NULL) {
                        v20 = v21;
                    } else {
                        v19 = v20;
                        break;
                    }
                }
            }
            v19->f0x8_64 = v13;
        } else {
            *(uint64_u *)v18 = v13;
        }
    } else {
        v9 = NULL;
    }
    return v9;
}
