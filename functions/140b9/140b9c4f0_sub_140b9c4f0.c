/* sub_140b9c4f0 @ 0x140b9c4f0
 * 762 bytes, 42 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddaf0
 * calls:
 *   0x140b9c52b (indirect)
 *   0x140b9c546 (indirect)
 *   0x140b9c5da (indirect)
 *   0x140b9c5f0 (indirect)
 *   0x140b9c5fe sub_14038f5c0
 *   0x140b9c625 class_141d612e0::class_141d612e0
 *   0x140b9c666 sub_140b8e4c0
 *   0x140b9c68d sub_1403963c0
 *   0x140b9c69e (indirect)
 *   0x140b9c70c sub_140b9b670
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d60bc0 u"INVALID TERRAIN INDEX BUFFER 0x%08x!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d60e48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b9c4f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9c4f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_2) == 12, "");

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x40_32, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64 */

struct s_140b9c4f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_32) == 92, "");

struct s_140b9c4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_33) == 676, "");

struct s_140b9c4f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_34) == 676, "");

struct s_140b9c4f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b9c4f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_35) == 16, "");

struct s_140b9c4f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b9c4f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_36) == 88, "");

struct s_140b9c4f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_37) == 676, "");

struct class_141d612e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x58_32, f0x5c_32 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x288_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9c4f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b9c4f0_39 * */
    uint8_t _pad_0x10[448];
    uint64_t f0x1d0_64; /* struct s_140b9c4f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_38) == 472, "");

struct s_140b9c4f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_39) == 196, "");

struct s_140b9c4f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b9c4f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_40) == 32, "");

struct s_140b9c4f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_41) == 200, "");

struct s_140b9c4f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c4f0_42) == 76, "");

// 0x140b9c4f0 sub_140b9c4f0 (762 bytes)
// likely: the result (heuristic)
int32_t sub_140b9c4f0(struct class_141d60e48 *this, uint32_t a2, struct s_140b9c4f0_2 *a3)
{
    struct s_140b9c4f0_32 *v1;
    void *v2;
    uint64_t v3, v16, v18, v21, v25, v27;
    int32_t v4, v8, v17, v22, v28, v29;
    struct s_140b9c4f0_35 *v5;
    struct s_140b9c4f0_36 *v6;
    struct s_140b9c4f0_37 *v7;
    uint32_t v9, v30;
    struct class_141d612e0 *v10, *v11, *v13, *v14, *v15;
    struct class_141d612e0 *v12;
    struct s_140b9c4f0_38 *v19;
    struct s_140b9c4f0_39 *v20;
    struct s_140b9c4f0_40 *v23;
    struct s_140b9c4f0_41 *v24, *v26;

    v1 = (struct s_140b9c4f0_32 *)this->f0xa0_64;
    if (v1->f0x50_32 != a2 || v1->f0x58_32 == 1) {
        VCALL(v1, 11)(v1) /* likely */;
        *(uint32_u *)(this->f0x90_64 + 672) = a2;
        v2 = (void *)this->f0x98_64;
        *(uint32_u *)(VCALL(v2, 10)(v2) /* likely */ + 672) = a2;
        if ((int32_t)a3->f0x8_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + a3->f0x0_64);
                if (v5 == NULL) goto continue_140b9c586;
                v6 = (struct s_140b9c4f0_36 *)v5->f0x8_64;
                if (v6 == NULL) goto continue_140b9c586;
                v7 = (struct s_140b9c4f0_37 *)v6->f0x50_64;
                if (v7 != NULL) {
                    v7->f0x2a0_32 = a2;
                }
            continue_140b9c586:
                v8 = v4 + 1;
                v3 = v3 + 8;
                v4 = v8;
            } while (v4 < (int32_t)a3->f0x8_32);
        }
        this->f0xc_32 = 1;
        *(uint32_u *)(this->f0xa0_64 + 88) = 0;
    }
    if (this->f0xc_32 == 1) {
        v9 = this->f0x40_32;
        v10 = (struct class_141d612e0 *)this->f0xa8_64;
        if (v10 != NULL) {
            if (v10->f0x40_32 != v9) {
                v10->vt->vf7(v10) /* likely */;
                v11 = (struct class_141d612e0 *)this->f0xa8_64;
                if (v11 != NULL) {
                    v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
                }
                v12 = (struct class_141d612e0 *)sub_14038f5c0(104) /* likely */;
                if (v12 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141d612e0 *)class_141d612e0__ctor(v12, this, this->f0x40_32, 1, 1);
                }
                this->f0xa8_64 = (uint64_t)v10;
            }
            v10->f0x44_32 = a2;
            v10->f0x58_32 = a2 * a2;
            v10->f0x5c_32 = (a2 * *(uint32_u *)(*(uint64_u *)(v10->f0x38_64 + 24) + 648) + 1) * a2;
            v13 = (struct class_141d612e0 *)this->f0xa8_64;
            v13->f0x48_32 = (uint32_t)sub_140b8e4c0(v13);
            v14 = (struct class_141d612e0 *)this->f0xa8_64;
            if ((int32_t)v14->f0x48_32 >= 1 && v14->f0x28_64 == 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"INVALID TERRAIN INDEX BUFFER 0x%08x!", v14) /* likely */;
            }
            v15 = (struct class_141d612e0 *)this->f0xa8_64;
            if ((int32_t)v15->f0x48_32 >= 1) {
                v15->vt->vf10(v15) /* likely */;
            }
        }
        if ((int32_t)a3->f0x8_32 >= 1) {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v16 + a3->f0x0_64);
                if (v19 == NULL) goto continue_b35;
                v20 = (struct s_140b9c4f0_39 *)v19->f0x8_64;
                if ((int32_t)v20->f0xc0_32 < 1) goto continue_b35;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v20->f0xb8_64 + (v21 << 3));
                    if (v23 == NULL) goto continue_b33;
                    sub_140b9b670(v23, this, a2, v9);
                    v24 = (struct s_140b9c4f0_41 *)v19->f0x1d0_64;
                    if (v24 != NULL && v21 == 0) {
                        v25 = v24->f0xc0_64;
                        *(uint64_u *)((((-1 - (int64_t)-(int32_t)(v25 != 0)) & (uint64_t)v24) | v25) + 128) = v23->f0x18_64;
                        v26 = (struct s_140b9c4f0_41 *)v19->f0x1d0_64;
                        v27 = v26->f0xc0_64;
                        *(uint32_u *)(((v27 == 0 ? (uint64_t)v26 : 0) | v27) + 140) = *(uint32_u *)(v23->f0x18_64 + 72);
                    }
                continue_b33:
                    v28 = v22 + 1;
                    v20 = (struct s_140b9c4f0_39 *)v19->f0x8_64;
                    v21 = v21 + 1;
                    v22 = v28;
                } while (v22 < (int32_t)v20->f0xc0_32);
                v16 = v18;
            continue_b35:
                v29 = v17 + 1;
                v16 = v16 + 8;
                v17 = v29;
                v18 = v16;
            } while (v17 < (int32_t)a3->f0x8_32);
        }
    }
    if (this->f0xa0_64 == 0 || this->f0x90_64 == 0 || this->f0x98_64 == 0) {
        v30 = 0;
    } else {
        v30 = 1;
    }
    return v30;
}
