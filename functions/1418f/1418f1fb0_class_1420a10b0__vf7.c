/* class_1420a10b0::vf7 @ 0x1418f1fb0
 * name: class_1420a10b0::vf7 (vtable); C name class_1420a10b0__vf7
 * 1133 bytes, 47 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f2001 sub_1418f2ae0
 *   0x1418f209d sub_1418f2fe0
 *   0x1418f21a1 (indirect)
 *   0x1418f21c0 sub_14177ad10
 *   0x1418f21d1 sub_14177ace0
 *   0x1418f22d2 sub_14177bfe0
 *   0x1418f22fc sub_14177bfe0
 *   0x1418f23df sub_14177bfe0
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * class: class_1420a10b0 (slot 7, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: i8@rax class_1420a10b0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f1fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[20];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_1) == 272, "");

struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x50_64 */

struct s_1418f1fb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_2) == 16, "");

struct s_1418f1fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_32) == 16, "");

struct s_1418f1fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_33) == 16, "");

struct s_1418f1fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_34) == 56, "");

struct s_1418f1fb0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[39];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_35) == 62, "");

struct s_1418f1fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_36) == 24, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f1fb0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_37) == 12, "");

struct s_1418f1fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1fb0_38) == 60, "");

// 0x1418f1fb0 class_1420a10b0__vf7 (1133 bytes)
// likely: the result (heuristic)
int8_t class_1420a10b0__vf7(struct class_1420a10b0 *this, struct s_1418f1fb0_1 *a2, struct s_1418f1fb0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v6, v7, v8, v14, v18, v26, v27, v34, v35, v36;
    struct s_1418f1fb0_32 *v2;
    struct s_1418f1fb0_33 *v3;
    uint64_t v4, v9, v10, v11, v15, v19, v37, v38;
    struct s_1418f1fb0_34 *v5;
    struct s_1418f1fb0_35 *v12;
    uint16_t v13;
    struct s_1418f1fb0_36 *v16;
    struct s_1418f1fb0_37 *v17;
    float v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33;
    void *v28;
    struct s_1418f1fb0_38 *v39;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a6;
    v2 = (void *)a2 + 240;
    shadow_1 = (uint64_t)v2;
    v3 = (void *)a2 + 264;
    a6 = v1 & 2;
    v4 = this->f0x50_64;
    local_138 = (uint64_t)v3;
    if (v4 == 0) {
        sub_1418f2ae0(this);
        a4 = shadow_3;
    }
    if (this->f0x50_64 == 0) {
        return 0;
    }
    if (a2->f0xf4_32 != 0) {
        a2->f0xf4_32 = 0;
    }
    if (a2->f0x10c_32 != 0) {
        a2->f0x10c_32 = 0;
    }
    v5 = (struct s_1418f1fb0_34 *)this->f0x50_64;
    local_f8 = (uint64_t)v5;
    local_e0 = (uint64_t)v2;
    local_d8 = (uint64_t)v3;
    local_f0 = v5->f0x20_32;
    local_ec = v5->f0x28_32;
    v6 = (uint32_t)1 << ((uint8_t)a5 & 0x1f);
    v7 = v6 - 1;
    local_e8 = v5->f0x30_64;
    local_d0 = a4;
    sub_1418f2fe0(0, v7, &local_f8);
    v8 = a2->f0xf4_32;
    v9 = v1 & 1;
    shadow_0 = v9;
    if (v8 != 0) {
        v10 = 0;
        v11 = v8;
        do {
            v12 = *(ptr_u *)(v10 + v2->f0x8_64);
            if ((v12->f0x38_32 & a7) == 0 || (v9 == 0 && (v12->f0x10_8 & 1) != 0)) goto continue_b35;
            v13 = v12->f0x3c_16;
            if (v13 != 0xffff) {
                v14 = v12->f0x10_32;
                if (((uint8_t)v14 & 2) == 0) {
                    v12->f0x10_32 = v14 | 2;
                    v15 = *(uint64_u *)&g_14255b968;
                    if (v15 != 0) {
                        ((fn_t)v15)(v12->f0x8_64, this->f0x18_64 + (uint64_t)v13 * 24) /* likely */;
                    }
                }
                v16 = (struct s_1418f1fb0_36 *)(this->f0x18_64 + (uint64_t)v12->f0x3c_16 * 24);
            } else {
                v16 = NULL;
            }
            v17 = (struct s_1418f1fb0_37 *)sub_14177ace0(sub_14177ad10((void *)v16 + 12, local_110, v16), local_104, 0.5f);
            v18 = v17->f0x8_32;
            *(uint64_u *)local_120 = v17->f0x0_64;
            v19 = v16->f0xc_64;
            v20 = *(float_u *)local_120;
            v21 = *(float_u *)&local_120[4];
            local_118 = v18;
            v22 = as_f32(local_118);
            local_128 = v16->f0x14_32;
            v23 = as_f32(local_128);
            *(uint64_u *)local_130 = v19;
            v24 = *(float_u *)local_130 - v20;
            v25 = *(float_u *)&local_130[4] - v21;
            if (v6 == 1) {
                v26 = 0;
            } else {
                v27 = 1;
                v28 = (void *)(shadow_3 + 8);
                v26 = 0;
                do {
                    if ((v7 & v27) == 0) goto continue_b25;
                    v29 = *(float_u *)(v28 - 4);
                    v30 = *(float_u *)(v28 - 8);
                    v31 = *(float_u *)v28;
                    v32 = as_f32(as_u32(v30) & 0x7fffffff) * v24 + as_f32((uint32_t)((uint128_t)as_u32(v29) & 0x7fffffff)) * v25 + as_f32((uint32_t)((uint128_t)as_u32(v31) & 0x7fffffff)) * (v23 - v22);
                    v33 = v29 * v21 + v30 * v20 + v31 * v22 + *(float_u *)(v28 + 4);
                    if (!(v32 >= v33)) goto L_b34;
                    if (!(as_f32(as_u32(v32) ^ 0x80000000) >= v33)) {
                        v26 = v26 | v27;
                    }
                continue_b25:
                    v34 = v27 << 1;
                    v27 = v34;
                    v28 = v28 + 16;
                } while (v27 <= v7);
            }
            v35 = a3->f0x0_32;
            if (a6 == 0) {
                if (a3->f0x4_32 == v35) {
                    sub_14177bfe0(a3, 1);
                }
                *(ptr_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = v12;
            } else {
                if (a3->f0x4_32 == v35) {
                    sub_14177bfe0(a3, 1);
                }
                *(uint64_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = (v26 != 0) | (uint64_t)v12;
            }
            a3->f0x4_32 = a3->f0x4_32 + 1;
        L_b34:
            v9 = shadow_0;
        continue_b35:
            v2 = (struct s_1418f1fb0_32 *)shadow_1;
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
        v3 = (struct s_1418f1fb0_33 *)local_138;
    }
    v36 = v3->f0x4_32;
    if (v36 == 0) {
        return 1;
    }
    v37 = 0;
    v38 = v36;
    do {
        v39 = *(ptr_u *)(v37 + v3->f0x8_64);
        if ((v39->f0x38_32 & a7) == 0 || (v9 == 0 && (v39->f0x10_8 & 1) != 0)) goto continue_b45;
        if (a3->f0x4_32 == a3->f0x0_32) {
            sub_14177bfe0(a3, 1);
        }
        *(ptr_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = v39;
        a3->f0x4_32 = a3->f0x4_32 + 1;
    continue_b45:
        v37 = v37 + 8;
        v9 = shadow_0;
        v38 = v38 - 1;
    } while (v38 != 0);
    return 1;
}
