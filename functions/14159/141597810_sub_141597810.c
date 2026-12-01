/* sub_141597810 @ 0x141597810
 * 617 bytes, 29 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597859 sub_141613380
 *   0x141597864 sub_14165ad20
 *   0x141597877 sub_1413c5580
 *   0x1415978b3 sub_141613380
 *   0x1415978be sub_14165ad20
 *   0x1415978d1 sub_1413c5580
 *   0x1415978e3 sub_14159c5b0
 *   0x141597907 sub_141613380
 *   0x141597912 sub_14165ad20
 *   0x141597925 sub_1413c5580
 *   0x14159793a sub_14159c5b0
 *   0x141597996 sub_1415a3fd0
 *   0x1415979c2 sub_1415a3fd0
 *   0x1415979e3 sub_1413a1e10
 *   0x141597a01 __security_check_cookie
 *   0x141597a32 sub_141613380
 *   0x141597a3d sub_14165ad20
 *   0x141597a4c sub_1413c5580
 *   0x141597a71 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142030310 "The method BitmapData::applyFilter (unsupported filter type)..."
 * interface:
 *   signature: void sub_141597810(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141597810_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_3) == 96, "");

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141597810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141597810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_0) == 48, "");

struct s_141597810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141597810_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_32) == 72, "");

struct s_141597810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141597810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_33) == 136, "");

struct s_141597810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_34) == 40, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141597810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_35) == 28, "");

struct s_141597810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_36) == 80, "");

struct s_141597810_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_37) == 28, "");

struct s_1413a1e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141597810_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_38) == 28, "");

struct s_141597810_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_39) == 20, "");

struct s_141597810_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597810_40) == 28, "");

// 0x141597810 sub_141597810 (617 bytes)
// likely: that there is no result (heuristic)
void sub_141597810(struct s_141597810_0 *a1, uint64_t a2, struct s_14159c5b0_1 *a3, struct s_141597810_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141597810_32 *v1;
    struct s_141597810_36 *v2;
    struct s_141597810_34 *v3, *v16, *v19, *v22;
    struct s_141597810_37 *v4;
    uint32_t v5, v18, v21, v24;
    struct s_1413a1e10_0 *v6;
    void *v7, *v14;
    double v8, v9, v10, v12;
    int32_t v11, v15;
    struct s_141597810_39 *v13;
    struct s_141597810_40 *v17;
    struct s_141597810_38 *v20;
    struct s_141597810_35 *v23;
    uint8_t local_78;
    uint8_t local_77;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_141597810_32 *)a6;
    if (a3 != NULL && a4 != NULL) {
        v2 = (struct s_141597810_36 *)a5;
        if (v2 == NULL || v1 == NULL) {
            v3 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v3, sub_141613380(local_70, 2007, v3));
            v4 = (struct s_141597810_37 *)local_68;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_1413c5580(v4);
            }
        } else {
            v6 = (struct s_1413a1e10_0 *)sub_14159c5b0(a1, a1);
            if (v6 != NULL) {
                v7 = (void *)sub_14159c5b0(a1, a3);
                v8 = a4->f0x50_f64;
                v9 = a4->f0x58_f64;
                local_60 = f64_to_i32_trunc(v2->f0x40_f64);
                v10 = v8 + a4->f0x48_f64;
                v11 = f64_to_i32_trunc(v2->f0x48_f64);
                local_58 = f64_to_i32_trunc(v8);
                local_5c = v11;
                v12 = v9 + a4->f0x40_f64;
                v13 = (struct s_141597810_39 *)v1->f0x40_64;
                local_54 = f64_to_i32_trunc(v9);
                local_50 = f64_to_i32_trunc(v10);
                local_4c = f64_to_i32_trunc(v12);
                if (v13 == NULL) {
                    v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
                    VCALL(v14, 1)(v14, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n") /* likely */;
                    return;
                }
                sub_1415a3fd0(a1, &local_78);
                v15 = v13->f0x10_32;
                if (v15 != 0) {
                    if (v15 < 1) {
                        v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
                        VCALL(v14, 1)(v14, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n") /* likely */;
                        return;
                    }
                    if (v15 < 4) {
                        if (local_78 != 0) goto L_b18;
                    } else {
                        if (v15 == 8) goto L_b18;
                        if (v15 != 10) {
                            v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
                            VCALL(v14, 1)(v14, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n") /* likely */;
                            return;
                        }
                        sub_1415a3fd0(a3, &local_77);
                        if (local_77 == local_78) goto L_b18;
                    }
                    v16 = *(ptr_u *)(a1->f0x28_64 + 128);
                    sub_14165ad20(v16, sub_141613380(local_70, 2077, v16));
                    v17 = (struct s_141597810_40 *)local_68;
                    v18 = v17->f0x18_32;
                    v17->f0x18_32 = v18 - 1;
                    if (v18 != 1) {
                        return;
                    }
                    sub_1413c5580(v17);
                    return;
                }
            L_b18:
                sub_1413a1e10(v6, v7, &local_58, &local_60, v13);
                return;
            }
            v19 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v19, sub_141613380(local_70, 2015, v19));
            v20 = (struct s_141597810_38 *)local_68;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
        }
    } else {
        v22 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v22, sub_141613380(local_70, 2007, v22));
        v23 = (struct s_141597810_35 *)local_68;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
    }
    return;
}
