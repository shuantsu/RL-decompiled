/* sub_1404bc130 @ 0x1404bc130
 * 1048 bytes, 28 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bc19d (indirect)
 *   0x1404bc1ba sub_1409c0fc0
 *   0x1404bc1dd sub_140598e20
 *   0x1404bc1fd sub_1409c0660
 *   0x1404bc275 sub_1404ba420
 *   0x1404bc2ba sub_1404bb510
 *   0x1404bc2ef (indirect)
 *   0x1404bc30a (indirect)
 *   0x1404bc33c (indirect)
 *   0x1404bc372 (indirect)
 *   0x1404bc431 sub_14053b0c0
 *   0x1404bc43d sub_14053e3c0
 *   0x1404bc487 (indirect)
 *   0x1404bc4fc sub_1404ba690
 *   0x1404bc520 sub_140a3d920
 *   0x1404bc52f __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1404bc130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_1404bc130_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_3) == 296, "");

struct s_1404bc130_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404bc130_40 * */
    uint64_t f0x10_64; /* struct s_1404bc130_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_2) == 24, "");

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bc130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ba420_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_1404bc130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_33) == 76, "");

struct s_1404bc130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_34) == 84, "");

struct s_1404bc130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_35) == 76, "");

struct s_1404bc130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_36) == 76, "");

struct s_1404bc130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_37) == 500, "");

struct s_1404bc130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_38) == 76, "");

struct s_1404bc130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_39) == 504, "");

struct s_1404bc130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[24];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_40) == 184, "");

struct s_1404bc130_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404bc130_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_41) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404bc130_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404bc130_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bc130_42) == 136, "");

// 0x1404bc130 sub_1404bc130 (1048 bytes)
// likely: that there is no result (heuristic)
void sub_1404bc130(struct class_141b90da8 *this, struct s_140a3d920_1 *a2, struct s_1404bc130_2 *a3, struct s_1404bc130_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1404bc130_32 *v1, *v7;
    uint32_t v2, v19, v28;
    void *v3, *v8, *v11, *v12, *v14, *v16, *v23, *v26;
    struct s_140598e20_0 *v4;
    struct s_140574680_0 *v5;
    struct s_1404ba420_1 *v6, *v30;
    struct s_1404bb510_3 *v9;
    struct s_1404bc130_33 *v10;
    struct s_1404bc130_35 *v13;
    struct s_1404bc130_36 *v15;
    struct s_1404bc130_38 *v17;
    uint128_t v18;
    struct s_1404bc130_40 *v20;
    float v21, v22, v29;
    struct s_1404bc130_41 *v24;
    struct s_1404bc130_42 *v25;
    uint64_t v27;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[112];
    uint8_t local_138[112];
    uint8_t local_c8[112];

    v1 = (struct s_1404bc130_32 *)this->f0x30_64;
    v2 = a5;
    local_1d8 = a7;
    v3 = (void *)v1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, v1, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v1 + 328, v1, a3, a4, v2, a2);
    v4 = (struct s_140598e20_0 *)this->f0x40_64;
    if (v4 != NULL) {
        if (this->f0x48_64 != 0) {
            sub_140598e20(v4, a3, a4, v2, a2);
            v5 = (struct s_140574680_0 *)this->f0x48_64;
            sub_1409c0660((void *)v5 + 280, v5, a3, a4, v2, a2);
        }
    }
    v6 = (struct s_1404ba420_1 *)this->f0x38_64;
    local_1c0 = this->f0x10_64;
    local_1b8 = this->f0x8_64;
    v7 = (struct s_1404bc130_32 *)this->f0x30_64;
    v8 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 + 280);
    local_1b0 = (uint64_t)v7;
    v9 = (struct s_1404bb510_3 *)(v7 == NULL ? 0 : (uint64_t)v7 + 320);
    local_1c8 = (uint64_t)v9;
    if (v8 != NULL) {
        v10 = (struct s_1404bc130_33 *)local_1d8;
        local_1d0 = *(uint64_u *)((void *)v10 + (v10->f0x48_32 == 0 ? (uint32_t)64 : 32));
        sub_1404ba420(v8, v6, &local_1d0, 1);
        v9 = (struct s_1404bb510_3 *)local_1c8;
    }
    sub_1404bb510((void *)this + 80, a2, a3, v9, v8, local_1b0, v6, local_1b8, local_1c0, local_1d8);
    v11 = (void *)a4->f0xf8_64;
    *(uint64_u *)local_1e8 = 0;
    local_1f8 = 0x3f800000;
    local_1f4 = 0x3f800000;
    if (v11 != NULL) {
        if (*(uint32_u *)(VCALL(v11, 1)(v11, local_1a8) /* likely */ + 80) == 2) {
            v12 = (void *)a4->f0xf8_64;
            v13 = (struct s_1404bc130_35 *)VCALL(v12, 1)(v12, local_1a8) /* likely */;
            if (*(uint64_u *)((void *)v13 + (v13->f0x48_32 == 0 ? (uint32_t)64 : 32)) != 0) {
                v14 = (void *)a4->f0xf8_64;
                v15 = (struct s_1404bc130_36 *)VCALL(v14, 1)(v14, local_138) /* likely */;
                v16 = (void *)a4->f0xf8_64;
                local_1f8 = v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)((void *)v15 + (v15->f0x48_32 == 0 ? (uint32_t)64 : 32)) + 496));
                v17 = (struct s_1404bc130_38 *)VCALL(v16, 1)(v16, local_c8) /* likely */;
                v18 = v_sitof32x4((uint128_t)*(uint32_u *)(*(uint64_u *)((void *)v17 + (v17->f0x48_32 == 0 ? (uint32_t)64 : 32)) + 500));
                *(uint32_u *)local_1e8 = 0x3f800000;
                local_1f4 = v18;
                v19 = 1;
                goto L_b24;
            }
        }
    }
    if (a3 == NULL) {
        v19 = 0;
    } else {
        v20 = (struct s_1404bc130_40 *)a3->f0x8_64;
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = v20->f0xac_f32;
            v22 = v20->f0xb0_f32;
            local_1f8 = as_u32(v21);
            local_1f4 = as_u32(v22);
            *(uint32_u *)&local_1e8[4] = 0x3f800000;
            if (v20->f0xb4_32 != 2) {
                v19 = 0;
            } else {
                if ((v20->f0x90_32 & 0x100) != 0) {
                    local_1f8 = as_u32(v21 - 2.0f);
                    local_1f4 = as_u32(v22 - 2.0f);
                }
                v23 = *(ptr_u *)&g_1424f66a0;
                v24 = (struct s_1404bc130_41 *)a3->f0x10_64;
                if (v23 == NULL) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                    v23 = *(ptr_u *)&g_1424f66a0;
                    if (v23 == NULL) {
                        *(uint64_u *)local_1e8 = 0x3f800000;
                        v19 = 1;
                        goto L_b24;
                    }
                }
                v25 = (struct s_1404bc130_42 *)v24->f0x50_64;
                if (v25 == NULL) {
                    v19 = 1;
                } else {
                    while (v25 != v23) {
                        v25 = (struct s_1404bc130_42 *)v25->f0x80_64;
                        if (v25 == NULL) {
                            v19 = 1;
                            goto L_b24;
                        }
                    }
                    *(uint64_u *)local_1e8 = 0x3f800000;
                    v19 = 1;
                }
            }
        }
    }
L_b24:
    v26 = (void *)a4->f0x120_64;
    if (v26 == NULL) {
        local_1e0 = 0;
    } else {
        v27 = VCALL(v26, 5)(v26) /* likely */;
        local_1e0 = 0x3f800000;
        if ((uint32_t)v27 != 1) {
            local_1e0 = 0;
        }
    }
    v28 = a6;
    v29 = as_f32(local_1f4) * 0.5f;
    v30 = (struct s_1404ba420_1 *)this->f0x38_64;
    local_1f8 = as_u32(as_f32(local_1f8) * 0.5f);
    local_1f4 = as_u32(v29);
    sub_1404ba690(v30, a3, a4, v2, a2, v28, local_1e8, &local_1f8, v19);
    sub_140a3d920(this, a2, a3, a4, v2, v28, local_1f0) /* likely */;
    return;
}
