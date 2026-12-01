/* class_14200cbd0::vf5 @ 0x1413c7270
 * name: class_14200cbd0::vf5 (vtable); C name class_14200cbd0__vf5
 * 919 bytes, 59 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7465 sub_1413c5b40
 *   0x1413c748e sub_1413c86a0
 *   0x1413c74b2 sub_141360210
 *   0x1413c74b9 sub_141386f10
 *   0x1413c7549 sub_1413797e0
 *   0x1413c756d sub_1413797e0
 *   0x1413c75a6 sub_1413c89f0
 *   0x1413c75ee __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14200cbd0 (slot 5, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 5 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: i8@rax class_14200cbd0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0xa_8, f0xa_16, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_8, f0x90_64, f0x98_64 */

struct s_1413c7270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[117];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7270_32) == 144, "");

struct s_1413c7270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c7270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7270_33) == 16, "");

struct s_1413c7270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7270_34) == 28, "");

struct s_1413c86a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7270_35) == 160, "");

struct s_1413c7270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7270_36) == 160, "");

// 0x1413c7270 class_14200cbd0__vf5 (919 bytes)
// likely: the result (heuristic)
int8_t class_14200cbd0__vf5(struct class_14200cbd0 *this, void *a2)
{
    uint64_t v1, v2, v8, v10, v11, v22;
    float v3, v4, v5, v6, v13, v14, v15, v16, v17, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37;
    void *v7, *v24;
    uint8_t v9;
    struct s_1413c7270_32 *v12;
    uint32_t v18, v19, v23;
    struct s_1413c7270_33 *v20;
    struct s_1413c7270_34 *v21;
    uint16_t v25;
    struct s_1413c7270_35 *v38;
    struct s_1413c7270_36 *v39;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = this->f0x90_64;
    if (v1 != 0) {
        if ((this->f0x90_8 & 1) == 0) {
            v1 = (uint64_t)(this->f0x98_64 != 0) + 1;
        } else {
            v1 = *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8);
        }
    }
    v2 = this->f0x90_64;
    if (v2 != 0) {
        if ((this->f0x90_8 & 1) == 0) {
            v2 = (uint64_t)&this->f0x90_8;
        } else {
            v2 = (v2 & 0xfffffffffffffffe) + 16;
        }
    }
    *(uint128_u *)local_88 = 0;
    v3 = *(float_u *)&local_88[8];
    v4 = *(float_u *)&local_88[4];
    v5 = *(float_u *)local_88;
    *(uint128_u *)local_98 = 0;
    v6 = *(float_u *)&local_88[12];
    *(uint128_u *)local_78 = 0;
    if (v1 == 0) {
        v7 = (void *)this + 144;
    } else {
        v8 = 0;
        v9 = 1;
        do {
            v10 = *(uint64_u *)(v2 + (v8 << 3));
            v11 = v10 & 0xfffffffffffff000;
            v7 = *(ptr_u *)(v11 + 32);
            v12 = *(ptr_u *)(v7 + ((uint64_t)(uint32_t)((int64_t)(v10 - v11 - 56) / 56) << 3) + 40);
            if ((v12->f0xa_8 & 1) == 0) goto continue_b23;
            if (v12->f0x80_f32 >= v12->f0x88_f32) goto continue_b23;
            v13 = v12->f0x84_f32;
            if (v13 >= v12->f0x8c_f32) goto continue_b23;
            if (v9 == 0) {
                v14 = v12->f0x80_f32;
                if (v5 > v14) {
                    *(float_u *)local_88 = v14;
                    v5 = v14;
                }
                v15 = v12->f0x88_f32;
                if (!(v3 > v15)) {
                    *(float_u *)&local_88[8] = v15;
                    v3 = v15;
                }
                v16 = v12->f0x84_f32;
                if (v4 > v16) {
                    *(float_u *)&local_88[4] = v16;
                    v4 = v16;
                }
                v17 = v12->f0x8c_f32;
                if (!(v6 > v17)) {
                    *(float_u *)&local_88[12] = v17;
                    v6 = v17;
                }
            } else {
                v18 = v12->f0x8c_32;
                v19 = v12->f0x88_32;
                v5 = v12->f0x80_f32;
                *(float_u *)local_88 = v5;
                *(uint32_u *)&local_88[8] = v19;
                *(uint32_u *)&local_88[12] = v18;
                *(float_u *)&local_88[4] = v13;
                v9 = 0;
                v3 = as_f32(v19);
                v4 = v13;
                v6 = as_f32(v18);
            }
        continue_b23:
            v8 = v8 + 1;
        } while (v8 < v1);
        if (v9 == 0) {
            *(float_u *)local_98 = v5;
            *(float_u *)&local_98[4] = v4;
            *(float_u *)&local_98[8] = v3;
            *(float_u *)&local_98[12] = v6;
            v20 = (struct s_1413c7270_33 *)sub_1413c5b40((void *)this + 64, 3);
            if (v20 != NULL) {
                v21 = (struct s_1413c7270_34 *)v20->f0x8_64;
                if (v21 != NULL) {
                    if (v21->f0x18_32 != 0) {
                        v22 = 0;
                        do {
                            sub_1413c86a0(*(uint64_u *)(v21->f0x10_64 + (v22 << 3)), local_88);
                            v23 = (uint32_t)v22 + 1;
                            v22 = v23;
                        } while (v23 < v21->f0x18_32);
                    }
                }
            }
            v24 = (void *)this + 16;
            v25 = this->f0xa_16 >> 9;
            if (((uint8_t)v25 & 1) != 0) {
                sub_141386f10(v24, local_78, local_88, /*out rax*/ &v7);
            } else {
                sub_141360210(v24, local_78, local_88);
                v7 = (void *)(uint64_t)v25;
            }
            v5 = *(float_u *)local_88;
            v3 = *(float_u *)&local_88[8];
            v4 = *(float_u *)&local_88[4];
            v6 = *(float_u *)&local_88[12];
        }
    }
    v26 = this->f0x70_f32;
    v27 = *(float_u *)local_78;
    v28 = *(float_u *)&local_78[4];
    v29 = *(float_u *)&local_78[8];
    v30 = *(float_u *)&local_78[12];
    if (!f32_unordered(v5, v26) && !f32_lessgreater(v5, v26)) {
        v31 = this->f0x78_f32;
        if (!f32_unordered(v3, v31) && !f32_lessgreater(v3, v31)) {
            v32 = this->f0x74_f32;
            if (!f32_unordered(v4, v32) && !f32_lessgreater(v4, v32)) {
                v33 = this->f0x7c_f32;
                if (!f32_unordered(v6, v33) && !f32_lessgreater(v6, v33)) {
                    v34 = this->f0x80_f32;
                    if (!f32_unordered(v27, v34) && !f32_lessgreater(v27, v34)) {
                        v35 = this->f0x88_f32;
                        if (!f32_unordered(v29, v35) && !f32_lessgreater(v29, v35)) {
                            v36 = this->f0x84_f32;
                            if (!f32_unordered(v28, v36) && !f32_lessgreater(v28, v36)) {
                                v37 = this->f0x8c_f32;
                                if (!f32_unordered(v30, v37) && !f32_lessgreater(v30, v37)) {
                                    if (*(uint64_u *)a2 != 0) {
                                        v38 = (struct s_1413c7270_35 *)sub_1413797e0(a2, 0);
                                        if ((v38->f0x90_8 & 1) == 0) {
                                            v7 = (void *)v38 + 144;
                                        } else {
                                            v38->f0x98_64 = 0;
                                            v7 = (void *)v38 + 144;
                                        }
                                    }
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v39 = (struct s_1413c7270_36 *)sub_1413797e0(a2, 9);
    *(uint128_u *)((void *)v39 + 112) = *(uint128_u *)local_88;
    v39->f0x80_f32 = v27;
    v39->f0x84_f32 = v28;
    v39->f0x88_f32 = v29;
    v39->f0x8c_f32 = v30;
    sub_1413c89f0(v39, local_98);
    if (*(uint64_u *)a2 != 0 && (v39->f0x90_8 & 1) != 0) {
        v39->f0x98_64 = 0;
    }
    return this->f0xa_8 & 1;
}
