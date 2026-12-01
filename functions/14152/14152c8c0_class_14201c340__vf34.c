/* class_14201c340::vf34 @ 0x14152c8c0
 * name: class_14201c340::vf34 (vtable); C name class_14201c340__vf34
 * 774 bytes, 32 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c8fb sub_1414d64f0
 *   0x14152c906 (indirect)
 *   0x14152c924 sub_1414f4650
 *   0x14152c984 sub_1413c4ca0
 *   0x14152c9a8 sub_14150afb0
 *   0x14152c9ba sub_1413c5580
 *   0x14152c9cc sub_1414d8df0
 *   0x14152c9db sub_1414e77a0
 *   0x14152c9ed class_14201abf8::vf34
 *   0x14152ca16 (indirect)
 *   0x14152ca37 (indirect)
 *   0x14152ca44 sub_141532a70
 *   0x14152ca73 sub_1414e77a0
 *   0x14152ca82 __security_check_cookie
 *   0x14152caa3 (indirect)
 *   0x14152cabc (indirect)
 *   0x14152cacc sub_141533150
 *   0x14152cae5 (indirect)
 *   0x14152cb11 sub_1414fd480
 *   0x14152cb8f (indirect)
 *   0x14152cbb4 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a2570 g_1423a2570 read|addr|indexed 8
 * class: class_14201c340 (slot 34, overrides class_14201abf8::vf34) [likely]
 * vtable slots:
 *   slot 34 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: i8@rax class_14201c340__vf34(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c340; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64 */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152c8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_32) == 240, "");

struct class_14201c5f8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_14152c8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152c8c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_33) == 48, "");

struct s_14152c8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152c8c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_34) == 32, "");

struct s_14152c8c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152c8c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_36) == 28, "");

struct s_14152c8c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_37) == 28, "");

struct s_14152c8c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152c8c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_38) == 240, "");

struct s_14152c8c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_39) == 105, "");

struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c8c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_40) == 241, "");

struct s_1414fd480_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c8c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c8c0_41) == 40, "");

// 0x14152c8c0 class_14201c340__vf34 (774 bytes)
// likely: the result (heuristic)
int8_t class_14201c340__vf34(struct class_14201c340 *this, int32_t a2, struct s_1414d64f0_1 *a3, uint8_t a4)
{
    struct s_14152c8c0_32 *v1;
    void *v2;
    struct s_14152c8c0_35 *v3;
    uint64_t v4, v6;
    struct s_14152c8c0_36 *v5;
    struct s_14152c8c0_37 *v7;
    uint32_t v8;
    uint8_t v9;
    struct s_1414fd480_1 *v10;
    struct s_14152c8c0_41 *v11;
    uint128_t v12, v14, v15;
    struct class_142070868 *v13, *v20, *v21;
    double v16, v17;
    float v18, v19;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78;
    uint8_t local_58[16];

    sub_1414d64f0(&local_78, a3);
    v1 = (struct s_14152c8c0_32 *)this->vt->vf30(this) /* likely */;
    if (a2 >= 22) {
        if (v1 != NULL) {
            if (sub_1414f4650(this) != 0) {
                if (*(uint64_u *)(this->f0x38_64 + 88) != 0) {
                    *(uint8_t *)local_98 = 0;
                    v2 = *(ptr_u *)(g_1423a2570 + ((int64_t)a2 << 4));
                    v3 = *(ptr_u *)(*(uint64_u *)(v1->f0xe8_64 + 40) + 24);
                    v4 = 0xffffffffffffffff;
                    do {
                        v4 = v4 + 1;
                    } while (*(uint8_t *)(v2 + v4) != 0);
                    v5 = (struct s_14152c8c0_36 *)sub_1413c4ca0(v3->f0x618_64, v2, v4, 0);
                    *(ptr_u *)local_58 = v5;
                    v5->f0x18_32 = v5->f0x18_32 + 1;
                    v6 = sub_14150afb0(this->f0x38_64, v1, local_58, &local_78, local_98);
                    v7 = *(ptr_u *)local_58;
                    v8 = v7->f0x18_32;
                    v7->f0x18_32 = v8 - 1;
                    if (v8 == 1) {
                        sub_1413c5580(v7);
                    }
                    if ((uint8_t)v6 != 0) {
                        sub_1414d8df0(&local_78, local_98);
                    }
                    if (*(uint8_t *)local_98 >= 5) {
                        sub_1414e77a0(local_98);
                    }
                }
            }
        }
    }
    if ((uint8_t)class_14201abf8__vf34((struct class_14201abf8 *)this, (uint32_t)a2, &local_78, a4) != 0) {
        v9 = 1;
    } else if (a2 == 37) {
        if (*(uint8_t *)(this->vt->vf30(this) /* likely */ + 240) < 8) {
            v9 = 0;
        } else {
            v10 = (struct s_1414fd480_1 *)this->vt->vf30(this) /* likely */;
            v11 = (struct s_14152c8c0_41 *)sub_141533150(&local_78, v10);
            if (v11 != NULL) {
                if ((uint32_t)VCALL(&v11->f0x20_64, 2)((void *)v11 + 32) /* likely */ == 17) {
                    *(uint128_u *)local_98 = 0;
                    local_88 = 0;
                    sub_1414fd480(v11, v10, local_98);
                    v12 = *(uint128_u *)local_98;
                    v13 = (struct class_142070868 *)this->f0x20_64;
                    v14 = local_88;
                    v15 = v_shuffle64x2(v14, v14, 1, 3);
                    v16 = as_f64((uint64_t)v_shuffle64x2(v12, v12, 1, 3));
                    v17 = as_f64((uint64_t)v15) - v16;
                    v18 = (float)as_f64((uint64_t)v12) * 20.0f;
                    v19 = (float)v16 * 20.0f;
                    *(float_u *)local_58 = v18;
                    *(float_u *)&local_58[4] = v19;
                    *(float_u *)&local_58[12] = (float)v17 * 20.0f + v19;
                    *(float_u *)&local_58[8] = (float)(as_f64((uint64_t)v14) - as_f64((uint64_t)v12)) * 20.0f + v18;
                    v13->vt->vf19(v13, local_58, insert128(v15, as_u64(v17), 0, 64), v18) /* likely */;
                    v9 = 1;
                    goto L_b19;
                }
            }
            v20 = (struct class_142070868 *)this->f0x20_64;
            *(uint128_u *)local_58 = 0;
            v20->vt->vf19(v20, local_58) /* likely */;
            v9 = 1;
        }
    } else if (a2 != 71) {
        v9 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)(this->vt->vf30(this) /* likely */ + 232) + 104) != 1) {
        v9 = 0;
    } else {
        v21 = (struct class_142070868 *)this->f0x20_64;
        if ((uint8_t)sub_141532a70(&local_78, this->vt->vf30(this) /* likely */) == 0) {
            v21->f0xb8_32 = v21->f0xb8_32 & 0xfffff7ff;
            v9 = 1;
        } else {
            v21->f0xb8_32 = v21->f0xb8_32 | 0x800;
            v9 = 1;
        }
    }
L_b19:
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    return v9;
}
