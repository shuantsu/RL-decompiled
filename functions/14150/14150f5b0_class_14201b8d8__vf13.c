/* class_14201b8d8::vf13 @ 0x14150f5b0
 * name: class_14201b8d8::vf13 (vtable); C name class_14201b8d8__vf13
 * 814 bytes, 43 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150f5eb sub_1413741b0
 *   0x14150f5fb sub_1413cb440
 *   0x14150f631 sub_141375120
 *   0x14150f742 sub_141375120
 *   0x14150f759 sub_1414cc000
 *   0x14150f781 (indirect)
 *   0x14150f797 sub_141517940
 *   0x14150f7be sub_141517940
 *   0x14150f7e6 sub_141517940
 *   0x14150f80e sub_1413caf30
 *   0x14150f866 sub_1413c4ca0
 *   0x14150f8a6 sub_1414e0de0
 *   0x14150f8b9 sub_1413c5580
 * tail calls:
 *   sub_141514440
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018f40 "onLoadProgress"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201b8d8 (slot 13, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 13 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 13 of 0x14201b9f0 vtable_14201b9f0 [code]
 *   slot 13 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: void class_14201b8d8__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150f5b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_2) == 120, "");

struct s_14150f5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150f5b0_34 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150f5b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_1) == 240, "");

struct class_14201b8d8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14150f5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_32) == 16, "");

struct s_14150f5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_33) == 24, "");

struct s_14150f5b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_34) == 16, "");

struct s_14150f5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150f5b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_35) == 48, "");

struct s_14150f5b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150f5b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_36) == 32, "");

struct s_14150f5b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150f5b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_38) == 28, "");

struct s_14150f5b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150f5b0_39) == 28, "");

// 0x14150f5b0 class_14201b8d8__vf13 (814 bytes)
// likely: that there is no result (heuristic)
void class_14201b8d8__vf13(struct class_14201b8d8 *this, struct s_14150f5b0_1 *a2, struct s_14150f5b0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v20, v27, v30;
    uint64_t v2, v3, v4, v5, v11, v15, v16, v17, v25;
    struct s_14150f5b0_32 *v6;
    void *v7, *v12, *v18, *v19, *v21, *v26;
    int64_t v8, v10;
    struct s_14150f5b0_33 *v9;
    uint8_t v13, v14;
    struct s_14150f5b0_34 *v22, *v23, *v24;
    struct s_14150f5b0_38 *v28;
    struct s_14150f5b0_39 *v29;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a5;
    if (a3 != NULL) {
        sub_1413741b0(&shadow_0);
        sub_1413cb440(a3);
        if (this->f0x68_64 == 0) {
            v2 = shadow_0;
            v3 = 0;
        } else {
            v4 = shadow_0 & 0xfffffffffffffffc;
            v5 = sub_141375120(v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff, 5381);
            v6 = (struct s_14150f5b0_32 *)this->f0x68_64;
            v7 = (void *)v6 + 16;
            v8 = v6->f0x8_64 & v5;
            v9 = v7 + (v8 << 5);
            if (v9->f0x0_64 == -2) {
                v2 = shadow_0;
                v3 = 0;
            } else if (v9->f0x8_64 != (uint64_t)v8) {
                v2 = shadow_0;
                v3 = 0;
            } else {
                v2 = shadow_0;
                v10 = v8;
                for (;;) {
                    if (v9->f0x8_64 == (uint64_t)v8) {
                        v11 = (v9->f0x10_64 & 0xfffffffffffffffc) + 12;
                        v12 = (void *)v11;
                        do {
                            v13 = *(uint8_t *)v12;
                            v14 = *(uint8_t *)(v12 + ((v2 & 0xfffffffffffffffc) + 12 - v11));
                            if (v13 != v14) break;
                            v12 = v12 + 1;
                        } while (v14 != 0);
                        if (v13 == v14) break;
                    }
                    v10 = v9->f0x0_64;
                    if (v10 == -1) {
                        v3 = 0;
                        goto L_b16;
                    }
                    v9 = v7 + (v10 << 5);
                }
                if (v10 < 0) {
                    v3 = 0;
                } else {
                    v3 = ((v10 + 1) << 5) + (uint64_t)v6;
                }
            }
        }
    L_b16:
        v15 = v3 == 0 ? 0 : v3 + 8;
        if (v15 == 0) {
            v16 = v2 & 0xfffffffffffffffc;
            shadow_1 = a4;
            shadow_1_4 = v1;
            local_48 = (uint64_t)&shadow_0;
            v17 = *(uint64_u *)v16;
            local_40 = (uint64_t)&shadow_1;
            sub_1414cc000((void *)this + 104, (void *)this + 104, &local_48, sub_141375120(v16 + 12, v17 & 0x7fffffffffffffff, 5381));
        } else {
            *(uint32_u *)v15 = a4;
            *(uint32_u *)(v15 + 4) = v1;
        }
        v18 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v19 = v18 + 8;
        v20 = *(uint32_u *)v19;
        *(uint32_u *)v19 = v20 - 1;
        if (v20 == 1) {
            v21 = *(ptr_u *)&g_14251f348;
            VCALL(v21, 12)(v21, v18) /* likely */;
        }
    }
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v22 = (struct s_14150f5b0_34 *)a2->f0x8_64;
    if (v22 != NULL) {
        v22->f0x0_8 = 4;
        v22->f0x8_32 = v1;
    }
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v23 = (struct s_14150f5b0_34 *)a2->f0x8_64;
    if (v23 != NULL) {
        v23->f0x0_8 = 4;
        v23->f0x8_32 = a4;
    }
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v24 = (struct s_14150f5b0_34 *)a2->f0x8_64;
    if (v24 != NULL) {
        v24->f0x0_8 = 7;
        if (a3 != NULL) {
            v25 = a3->f0x70_64;
            if (v25 == 0) {
                v25 = sub_1413caf30(a3);
            }
            v24->f0x8_64 = v25;
            if (v25 != 0) {
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            }
        } else {
            v24->f0x8_64 = 0;
        }
    }
    v26 = (void *)(this == NULL ? 0 : (uint64_t)this + 32);
    v27 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v28 = (struct s_14150f5b0_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onLoadProgress", 14, 0);
    shadow_2 = (uint64_t)v28;
    v28->f0x18_32 = v28->f0x18_32 + 1;
    if (v26 != NULL) {
        local_50 = 3;
        local_58 = (uint64_t)&g_1420212a0;
        local_4c = v27;
        sub_1414e0de0(a2, v26, &shadow_2, &local_58);
    }
    v29 = (struct s_14150f5b0_39 *)shadow_2;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_1413c5580(v29);
    }
    sub_141514440((void *)a2 + 8); return;
}
