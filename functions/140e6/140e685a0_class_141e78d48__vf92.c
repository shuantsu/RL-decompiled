/* class_141e78d48::vf92 @ 0x140e685a0
 * name: class_141e78d48::vf92 (vtable); C name class_141e78d48__vf92
 * 628 bytes, 59 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68600 sub_1405f1a60
 *   0x140e6860c sub_1405f52e0
 *   0x140e68663 sub_1405f1a60
 *   0x140e6866f sub_1405f52e0
 *   0x140e68718 sub_1405f26b0
 *   0x140e68781 sub_1405f26b0
 *   0x140e687f3 sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 33 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141e78d48 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: void class_141e78d48__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78d48; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x130_64, f0x15c_32, f0x170_32, f0x178_64, f0x180_32, f0x190_32, f0x198_64, f0x1a0_64 */

struct s_140e685a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140e685a0_33 * */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* struct s_140e685a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e685a0_32) == 112, "");

struct s_140e685a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e685a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e685a0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e685a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e685a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e685a0_34) == 136, "");

struct s_140e685a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e685a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e685a0_35) == 88, "");

struct s_140e685a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e685a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e685a0_36) == 136, "");

// 0x140e685a0 class_141e78d48__vf92 (628 bytes)
// likely: that there is no result (heuristic)
void class_141e78d48__vf92(struct class_141e78d48 *this, uint128_t a2)
{
    uint32_t v1, v9;
    struct s_140e685a0_33 *v2, *v11;
    void *v3, *v7;
    struct s_140e685a0_34 *v4;
    struct s_140e685a0_35 *v5, *v6, *v14;
    struct s_140e685a0_36 *v8;
    int64_t v10;
    int32_t v12, v17;
    float v13, v15, v18;
    uint128_t v16;

    v1 = this->f0x190_32;
    if (((uint8_t)v1 & 2) == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            this->f0x190_32 = v1 | 2;
        }
        v2 = *(ptr_u *)(this->f0x130_64 + 40);
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424fa068;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                sub_1405f52e0();
                v3 = *(ptr_u *)&g_1424fa068;
                if (v3 == NULL) goto L_b10;
            }
            v4 = (struct s_140e685a0_34 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while (v4 != v3) {
                    v4 = (struct s_140e685a0_34 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    L_b10:
        this->f0x198_64 = (uint64_t)v2;
        v5 = *(ptr_u *)(this->f0x130_64 + 104);
        if (v5 == NULL) {
            v6 = NULL;
            this->f0x1a0_64 = (uint64_t)v6;
        } else {
            v7 = *(ptr_u *)&g_1424fa068;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                sub_1405f52e0();
                v7 = *(ptr_u *)&g_1424fa068;
                if (v7 == NULL) goto L_b18;
            }
            v8 = (struct s_140e685a0_36 *)v5->f0x50_64;
            if (v8 != NULL) {
                while (v8 != v7) {
                    v8 = (struct s_140e685a0_36 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v5 = NULL;
                        goto L_b18;
                    }
                }
                this->f0x1a0_64 = (uint64_t)v5;
                goto L_b19;
            }
            v5 = NULL;
        L_b18:
            this->f0x1a0_64 = (uint64_t)v5;
        }
    }
L_b19:
    v9 = this->f0x15c_32;
    if (v9 == 0) {
        v10 = this->f0x190_32 & 1;
    } else if (v9 == 1) {
        v11 = (struct s_140e685a0_33 *)this->f0x198_64;
        if (v11 == NULL) {
            v10 = 2;
        } else {
            if ((this->f0x90_8 & 2) == 0) {
                v12 = this->f0x180_32;
                if (v12 == 0) {
                    v13 = this->f0x170_f32;
                } else if (v12 < 3) {
                    v13 = this->f0x170_f32;
                } else {
                    v13 = *(float_u *)(this->f0x178_64 + 8);
                    if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) {
                        v13 = this->f0x170_f32;
                    }
                }
            } else {
                v13 = 0.0f;
            }
            if (v13 >= as_f32((uint32_t)sub_1405f26b0(v11))) {
                v10 = 2;
            } else {
                v10 = 1;
            }
        }
    } else if (v9 == 2) {
        v10 = (~this->f0x190_32 & 1) + 2;
    } else if (v9 != 3) {
        v10 = v9;
    } else {
        v14 = (struct s_140e685a0_35 *)this->f0x1a0_64;
        if (v14 == NULL) {
            v10 = 0;
        } else {
            if ((this->f0x90_8 & 2) == 0) {
                if ((int32_t)this->f0x180_32 < 1) {
                    v15 = this->f0x170_f32;
                } else {
                    v15 = *(float_u *)this->f0x178_64;
                    if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                        v15 = this->f0x170_f32;
                    }
                }
            } else {
                v15 = 0.0f;
            }
            if (v15 >= as_f32((uint32_t)sub_1405f26b0(v14))) {
                v10 = 0;
            } else {
                v10 = 3;
            }
        }
    }
    if ((uint32_t)v10 == this->f0x15c_32) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    if ((this->f0x90_8 & 2) != 0) {
        v16 = 0;
        sub_1405fd0e0(this, v10, v16);
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v17 = this->f0x180_32;
    if (v17 != 0 && (int32_t)v10 >= 0 && (int32_t)v10 < v17) {
        v18 = *(float_u *)(this->f0x178_64 + ((int64_t)(int32_t)v10 << 2));
        if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
            v16 = (uint128_t)as_u32(v18);
            sub_1405fd0e0(this, v10, v16);
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
    }
    v16 = this->f0x170_32;
    sub_1405fd0e0(this, v10, v16);
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
