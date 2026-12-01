/* sub_1404bbdd0 @ 0x1404bbdd0
 * 855 bytes, 26 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bbe2f (indirect)
 *   0x1404bbe4c sub_1409c0fc0
 *   0x1404bbe6f sub_140598e20
 *   0x1404bbe8f sub_1409c0660
 *   0x1404bbecf (indirect)
 *   0x1404bbeeb (indirect)
 *   0x1404bbf1c (indirect)
 *   0x1404bbf53 (indirect)
 *   0x1404bc010 sub_14053b0c0
 *   0x1404bc01c sub_14053e3c0
 *   0x1404bc069 (indirect)
 *   0x1404bc0dd sub_1404baa20
 *   0x1404bc101 sub_140a3d920
 *   0x1404bc110 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1404bbdd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1404bbdd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_3) == 296, "");

struct s_1404bbdd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404bbdd0_39 * */
    uint64_t f0x10_64; /* struct s_1404bbdd0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_2) == 24, "");

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bbdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bbdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_33) == 84, "");

struct s_1404bbdd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_34) == 76, "");

struct s_1404bbdd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_35) == 76, "");

struct s_1404bbdd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_36) == 500, "");

struct s_1404bbdd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_37) == 76, "");

struct s_1404bbdd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_38) == 504, "");

struct s_1404bbdd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[24];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_39) == 184, "");

struct s_1404bbdd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404bbdd0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_40) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404bbdd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404bbdd0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bbdd0_41) == 136, "");

struct s_1404baa20_0; /* likely: accessed elsewhere (types.h) */

// 0x1404bbdd0 sub_1404bbdd0 (855 bytes)
// likely: that there is no result (heuristic)
void sub_1404bbdd0(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_1404bbdd0_2 *a3, struct s_1404bbdd0_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_1404bbdd0_32 *v1;
    uint32_t v2, v14, v25;
    void *v3, *v6, *v7, *v9, *v11, *v18, *v21;
    struct s_140598e20_0 *v4;
    struct s_140574680_0 *v5;
    struct s_1404bbdd0_34 *v8;
    struct s_1404bbdd0_35 *v10;
    struct s_1404bbdd0_37 *v12;
    uint128_t v13;
    struct s_1404bbdd0_39 *v15;
    float v16, v17, v24;
    struct s_1404bbdd0_40 *v19;
    struct s_1404bbdd0_41 *v20;
    uint64_t v22;
    struct s_1404baa20_0 *v23;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[112];
    uint8_t local_138[112];
    uint8_t local_c8[112];

    v1 = (struct s_1404bbdd0_32 *)this->f0x30_64;
    v2 = a5;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 320, v1, a3, a4, v2, a2);
    v4 = (struct s_140598e20_0 *)this->f0x40_64;
    if (v4 != NULL) {
        if (this->f0x48_64 != 0) {
            sub_140598e20(v4, a3, a4, v2, a2);
            v5 = (struct s_140574680_0 *)this->f0x48_64;
            sub_1409c0660((void *)v5 + 280, v5, a3, a4, v2, a2);
        }
    }
    v6 = (void *)a4->f0xf8_64;
    *(uint64_u *)local_1b8 = 0;
    local_1c8 = 0x3f800000;
    local_1c4 = 0x3f800000;
    if (v6 != NULL) {
        if (*(uint32_u *)(VCALL(v6, 1)(v6, local_1a8) /* likely */ + 80) == 2) {
            v7 = (void *)a4->f0xf8_64;
            v8 = (struct s_1404bbdd0_34 *)VCALL(v7, 1)(v7, local_1a8) /* likely */;
            if (*(uint64_u *)((void *)v8 + (v8->f0x48_32 == 0 ? (uint32_t)64 : 32)) != 0) {
                v9 = (void *)a4->f0xf8_64;
                v10 = (struct s_1404bbdd0_35 *)VCALL(v9, 1)(v9, local_138) /* likely */;
                v11 = (void *)a4->f0xf8_64;
                local_1c8 = v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)((void *)v10 + (v10->f0x48_32 == 0 ? (uint32_t)64 : 32)) + 496));
                v12 = (struct s_1404bbdd0_37 *)VCALL(v11, 1)(v11, local_c8) /* likely */;
                v13 = v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)((void *)v12 + (v12->f0x48_32 == 0 ? (uint32_t)64 : 32)) + 500));
                *(uint32_u *)local_1b8 = 0x3f800000;
                local_1c4 = v13;
                v14 = 1;
                goto L_b21;
            }
        }
    }
    if (a3 == NULL) {
        v14 = 0;
    } else {
        v15 = (struct s_1404bbdd0_39 *)a3->f0x8_64;
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = v15->f0xac_f32;
            v17 = v15->f0xb0_f32;
            local_1c8 = as_u32(v16);
            local_1c4 = as_u32(v17);
            *(uint32_u *)&local_1b8[4] = 0x3f800000;
            if (v15->f0xb4_32 != 2) {
                v14 = 0;
            } else {
                if ((v15->f0x90_32 & 0x100) != 0) {
                    local_1c8 = as_u32(v16 - 2.0f);
                    local_1c4 = as_u32(v17 - 2.0f);
                }
                v18 = *(ptr_u *)&g_1424f66a0;
                v19 = (struct s_1404bbdd0_40 *)a3->f0x10_64;
                if (v18 == NULL) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                    v18 = *(ptr_u *)&g_1424f66a0;
                    if (v18 == NULL) {
                        *(uint64_u *)local_1b8 = 0x3f800000;
                        v14 = 1;
                        goto L_b21;
                    }
                }
                v20 = (struct s_1404bbdd0_41 *)v19->f0x50_64;
                if (v20 == NULL) {
                    v14 = 1;
                } else {
                    while (v20 != v18) {
                        v20 = (struct s_1404bbdd0_41 *)v20->f0x80_64;
                        if (v20 == NULL) {
                            v14 = 1;
                            goto L_b21;
                        }
                    }
                    *(uint64_u *)local_1b8 = 0x3f800000;
                    v14 = 1;
                }
            }
        }
    }
L_b21:
    v21 = (void *)a4->f0x120_64;
    if (v21 == NULL) {
        local_1b0 = 0;
    } else {
        v22 = VCALL(v21, 5)(v21) /* likely */;
        local_1b0 = 0x3f800000;
        if ((uint32_t)v22 != 1) {
            local_1b0 = 0;
        }
    }
    v23 = (struct s_1404baa20_0 *)this->f0x38_64;
    v24 = as_f32(local_1c4) * 0.5f;
    v25 = a6;
    local_1c8 = as_u32(as_f32(local_1c8) * 0.5f);
    local_1c4 = as_u32(v24);
    sub_1404baa20(v23, a3, a4, v2, a2, v25, local_1b8, &local_1c8, v14);
    sub_140a3d920(this, a2, a3, a4, v2, v25, local_1c0) /* likely */;
    return;
}
