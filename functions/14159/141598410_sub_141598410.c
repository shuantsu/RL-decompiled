/* sub_141598410 @ 0x141598410
 * 573 bytes, 37 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159844d sub_141613380
 *   0x141598458 sub_14165ad20
 *   0x14159846c sub_1413c5580
 *   0x141598491 (indirect)
 *   0x1415984ba (indirect)
 *   0x1415984d9 (indirect)
 *   0x1415984fa (indirect)
 *   0x141598528 sub_141650600
 *   0x14159852f sub_141650390
 *   0x14159855c sub_14157ad10
 *   0x14159856c sub_14159c5b0
 *   0x141598585 sub_1415981f0
 *   0x141598595 sub_14159c5b0
 *   0x1415985a3 sub_14159c5b0
 *   0x1415985c0 sub_1413a2030
 *   0x1415985cb sub_141622880
 *   0x1415985ea sub_141613380
 *   0x1415985f5 sub_14165ad20
 *   0x141598605 sub_1413c5580
 *   0x141598626 sub_141543270
 *   0x141598640 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141598410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141598410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct class_3770 * */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_2) == 96, "");

struct s_141598410_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_1) == 4, "");

struct s_141598410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141598410_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct class_3770 * */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_0) == 96, "");

struct s_141598410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141598410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_33) == 28, "");

struct class_14200e958; /* likely: a class, its layout is in types.h */

struct s_141598410_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_34) == 12, "");

struct s_141598410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_35) == 16, "");

struct s_141598410_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_36) == 12, "");

struct s_141598410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_37) == 16, "");

struct class_14202fe58; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_1413a2030_0; /* likely: accessed elsewhere (types.h) */

struct s_141598410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598410_38) == 28, "");

// 0x141598410 sub_141598410 (573 bytes)
// likely: that there is no result (heuristic)
void sub_141598410(struct s_141598410_0 *a1, struct s_141598410_1 *a2, struct s_141598410_2 *a3)
{
    struct class_14200e958 *v1, *v4;
    uint32_t v2, v5, v8, v11, v19, v20, v21, v24;
    struct s_141598410_34 *v3;
    struct s_141598410_35 *v6;
    struct class_14200e958 *v7, *v10;
    struct s_141598410_36 *v9;
    struct s_141598410_37 *v12;
    void *v13, *v16;
    struct class_14202fe58 *v14;
    struct s_1413a2030_0 *v15;
    struct s_141613380_2 *v17, *v22;
    struct s_141598410_38 *v18;
    struct s_141598410_33 *v23;
    uint8_t local_48[16];

    if (a3 != NULL) {
        v1 = (struct class_14200e958 *)a3->f0x48_64;
        if (v1 == NULL) {
            v2 = a3->f0x58_32;
        } else {
            v3 = (struct s_141598410_34 *)v1->vt->vf6(v1, local_48) /* likely */;
            v2 = v3->f0x8_32 - v3->f0x0_32;
        }
        v4 = (struct class_14200e958 *)a3->f0x48_64;
        if (v4 == NULL) {
            v5 = a3->f0x5c_32;
        } else {
            v6 = (struct s_141598410_35 *)v4->vt->vf6(v4, local_48) /* likely */;
            v5 = v6->f0xc_32 - v6->f0x4_32;
        }
        v7 = (struct class_14200e958 *)a1->f0x48_64;
        if (v7 == NULL) {
            v8 = a1->f0x58_32;
        } else {
            v9 = (struct s_141598410_36 *)v7->vt->vf6(v7, local_48) /* likely */;
            v8 = v9->f0x8_32 - v9->f0x0_32;
        }
        v10 = (struct class_14200e958 *)a1->f0x48_64;
        if (v10 == NULL) {
            v11 = a1->f0x5c_32;
        } else {
            v12 = (struct s_141598410_37 *)v10->vt->vf6(v10, local_48) /* likely */;
            v11 = v12->f0xc_32 - v12->f0x4_32;
        }
        if (v8 == v2) {
            if (v11 == v5) {
                v13 = (void *)sub_14159c5b0(a1, a3);
                *(uint64_u *)local_48 = 0;
                sub_1415981f0(a1, local_48);
                v14 = *(ptr_u *)local_48;
                v15 = (struct s_1413a2030_0 *)sub_14159c5b0(a1, v14);
                v16 = (void *)sub_14159c5b0(a1, a1);
                if (v13 == NULL || v15 == NULL || v16 == NULL) {
                    v17 = *(ptr_u *)(a1->f0x28_64 + 128);
                    sub_14165ad20(v17, sub_141613380(local_48, 2015, v17));
                    v18 = *(ptr_u *)&local_48[8];
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_1413c5580(v18);
                    }
                } else {
                    sub_1413a2030(v15, v16, v13);
                    sub_141622880(a2, v14);
                }
                if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
                    v20 = v14->f0x20_32;
                    if ((v20 & 0x3fffff) != 0) {
                        v14->f0x20_32 = v20 - 1;
                        sub_141543270(v14);
                    }
                }
            } else {
                sub_14157ad10(a2, 0xfffffffc);
            }
        } else {
            v21 = a2->f0x0_32;
            if ((uint8_t)(v21 & 0x1f) >= 10) {
                if (((uint8_t)(v21 >> 9) & 1) == 0) {
                    sub_141650390(a2);
                } else {
                    sub_141650600(a2);
                }
            }
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
            a2->f0x0_32 = a2->f0x0_32 | 2;
            *(uint32_u *)local_48 = 0xfffffffd;
            *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_48;
        }
    } else {
        v22 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v22, sub_141613380(local_48, 2007, v22));
        v23 = *(ptr_u *)&local_48[8];
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
    }
    return;
}
