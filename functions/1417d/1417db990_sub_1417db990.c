/* sub_1417db990 @ 0x1417db990
 * 435 bytes, 15 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417db9a8 (indirect)
 *   0x1417db9b6 (indirect)
 *   0x1417db9ed (indirect)
 *   0x1417dba39 malloc (import)
 *   0x1417dba4f sub_1417d9500
 *   0x1417dba5c free (import)
 *   0x1417dba99 (indirect)
 *   0x1417dbabe (indirect)
 *   0x1417dbadd (indirect)
 *   0x1417dbaff (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417db990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417db990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_1417db990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db990_0) == 24, "");

struct s_1417db990_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db990_32) == 16, "");

struct s_1417db990_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db990_33) == 12, "");

struct s_1417db990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db990_34) == 12, "");

struct s_1417db990_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db990_35) == 12, "");

// 0x1417db990 sub_1417db990 (435 bytes)
// likely: that there is no result (heuristic)
void sub_1417db990(struct s_1417db990_0 *a1, struct class_14207a490 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v10, v14, v15;
    void *v4, *v11, *v12, *v13, *v16;
    uint32_t v8, v9;
    struct s_1417db990_32 *v17;
    struct s_1417db990_33 *v18;
    struct s_1417db990_34 *v19;
    struct s_1417db990_35 *v20;
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[28];

    v1 = (uint32_t)a2->vt->vf63(a2) /* likely */;
    v2 = a2->vt->vf64(a2) /* likely */;
    v3 = v2 + (v1 << 3);
    if (v2 >= v3) {
        return;
    }
    do {
        v4 = *(ptr_u *)v2;
        v2 = v2 + 8;
        if ((uint8_t)VCALL(v4, 29)(v4) /* likely */ == 0) continue;
        v5 = a1->f0x10_64;
        v6 = a1->f0x8_64;
        if (v5 <= v6) {
            v7 = a1->f0x0_64;
            v8 = ((int64_t)(v6 - v7) >> 6 << 1) + 2;
            if (v7 != 0) {
                v9 = (int64_t)(v5 - v7) >> 6;
            } else {
                v9 = 0;
            }
            if (v9 < v8) {
                v10 = (uint64_t)v8 << 6;
                v11 = (void *)malloc(v10, v7, v8) /* likely */;
                v12 = (void *)a1->f0x8_64;
                v13 = (void *)a1->f0x0_64;
                sub_1417d9500(a1, v13, v12, v11);
                v14 = a1->f0x0_64;
                if (v14 != 0) {
                    free(v14, v13, v12) /* likely */;
                }
                a1->f0x10_64 = v10 + (uint64_t)v11;
                v15 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 6) << 6) + (uint64_t)v11;
                a1->f0x0_64 = (uint64_t)v11;
                a1->f0x8_64 = v15;
            }
        }
        a1->f0x8_64 = a1->f0x8_64 + 64;
        v16 = (void *)a1->f0x8_64;
        v17 = (struct s_1417db990_32 *)VCALL(v4, 12)(v4, local_34) /* likely */;
        *(uint32_u *)(v16 - 64) = v17->f0x0_32;
        *(uint32_u *)(v16 - 60) = v17->f0x4_32;
        *(uint32_u *)(v16 - 56) = v17->f0x8_32;
        *(uint32_u *)(v16 - 52) = v17->f0xc_32;
        v18 = (struct s_1417db990_33 *)VCALL(v4, 10)(v4, local_58) /* likely */;
        *(uint32_u *)(v16 - 48) = v18->f0x0_32;
        *(uint32_u *)(v16 - 44) = v18->f0x4_32;
        *(uint32_u *)(v16 - 40) = v18->f0x8_32;
        v19 = (struct s_1417db990_34 *)VCALL(v4, 58)(v4, local_4c) /* likely */;
        *(uint32_u *)(v16 - 36) = v19->f0x0_32;
        *(uint32_u *)(v16 - 32) = v19->f0x4_32;
        *(uint32_u *)(v16 - 28) = v19->f0x8_32;
        v20 = (struct s_1417db990_35 *)VCALL(v4, 59)(v4, local_40) /* likely */;
        *(uint32_u *)(v16 - 24) = v20->f0x0_32;
        *(uint32_u *)(v16 - 20) = v20->f0x4_32;
        *(uint32_u *)(v16 - 16) = v20->f0x8_32;
        *(ptr_u *)(v16 - 8) = v4;
    } while (v2 < v3);
    return;
}
