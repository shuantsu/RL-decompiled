/* class_141c3ff10::vf95 @ 0x140612cd0
 * name: class_141c3ff10::vf95 (vtable); C name class_141c3ff10__vf95
 * 805 bytes, 18 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140612d80 sub_1406130e0
 *   0x140612e12 sub_1406130e0
 *   0x140612ebf sub_14094d1d0
 *   0x140612ede sub_140739fe0
 *   0x140612f57 sub_140739fe0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c3ff10 (slot 95, overrides class_141c2eb30::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141c3ff10 vtable_141c3ff10 [code]
 * interface:
 *   signature: i64@rax class_141c3ff10__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a3de, through class_141c2eb30::vf95
 */
struct s_140612cd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612cd0_1) == 12, "");

struct class_141c3ff10; /* likely: a class, its layout is in types.h; fields used here: f0x318_32, f0x31c_32, f0x328_32 */

struct s_140612cd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140612cd0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612cd0_2) == 12, "");

struct s_140612cd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612cd0_32) == 20, "");

struct s_140612cd0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612cd0_33) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140612cd0 class_141c3ff10__vf95 (805 bytes)
// likely: the result (heuristic)
uint64_t class_141c3ff10__vf95(struct class_141c3ff10 *this, struct s_140612cd0_1 *a2, struct s_140612cd0_2 *a3, void *a4)
{
    float v1, v6, v7, v8, v9, v10, v12, v17, v20, v21, v22, v23, v24, v25, v26, v32, v33, v34, v37, v40,
        v41, v42, v43, v44, v45, v46;
    int32_t v2, v18, v27, v38, v48;
    struct s_140612cd0_32 *v3, *v31;
    void *v4, *v28, *v30;
    uint64_t v5, v19, v36, v39, v47;
    uint32_t v11, v15, v35;
    uint128_t v13, v14;
    struct s_140612cd0_33 *v16;
    struct s_140732b90_0 *v29;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    if ((int32_t)this->f0x328_32 >= 2) {
        v1 = this->f0x318_f32;
        if (!(0.0f >= v1)) {
            v2 = a3->f0x8_32;
            if (v2 >= 1) {
                v3 = (struct s_140612cd0_32 *)a3->f0x0_64;
                v4 = (void *)this + 800;
                v5 = v3->f0x8_64;
                local_a0 = v3->f0x10_32;
                shadow_0 = 0xffffffff;
                *(uint64_u *)local_a8 = v5;
                sub_1406130e0(local_98, v4, local_a8, v1, &shadow_0);
                v6 = *(float_u *)local_98;
                v7 = v3->f0x8_f32 - v6;
                v8 = *(float_u *)&local_98[4];
                v9 = v3->f0xc_f32 - v8;
                v10 = as_f32(local_90);
                v11 = shadow_0;
                v12 = v3->f0x10_f32 - v10;
                if (v2 < 2) {
                    v13 = (uint128_t)as_u32(v6);
                    v14 = (uint128_t)as_u32(v8);
                    v15 = 0;
                } else {
                    v16 = (void *)v3 + 80;
                    v17 = v9 * v9 + v7 * v7 + v12 * v12;
                    v18 = 1;
                    v13 = (uint128_t)as_u32(v6);
                    v14 = (uint128_t)as_u32(v8);
                    v15 = 0;
                    do {
                        v19 = v16->f0x0_64;
                        local_a0 = v16->f0x8_32;
                        shadow_0 = 0xffffffff;
                        *(uint64_u *)local_a8 = v19;
                        sub_1406130e0(local_98, v4, local_a8, v1, &shadow_0);
                        v20 = *(float_u *)local_98;
                        v21 = v16->f0x0_f32 - v20;
                        v22 = *(float_u *)&local_98[4];
                        v23 = v16->f0x4_f32 - v22;
                        v24 = as_f32(local_90);
                        v25 = v16->f0x8_f32 - v24;
                        v26 = v23 * v23 + v21 * v21 + v25 * v25;
                        if (v17 > v26) {
                            v17 = v26;
                            v11 = shadow_0;
                            v13 = (uint128_t)as_u32(v20);
                            v14 = (uint128_t)as_u32(v22);
                            v15 = v18;
                            v10 = v24;
                        }
                        v27 = v18 + 1;
                        v16 = (void *)v16 + 72;
                        v18 = v27;
                    } while (v18 < v2);
                    a2 = (struct s_140612cd0_1 *)shadow_1;
                }
                v28 = (void *)shadow_3;
                this->f0x31c_32 = v11;
                *(uint32_u *)v28 = v15;
                a2->f0x0_64 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
                a2->f0x8_f32 = v10;
                return (uint64_t)a2;
            }
        }
    }
    v29 = (struct s_140732b90_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v30 = (void *)this + 536;
    sub_140739fe0(v29, a2, v30, a3->f0x0_64 + 8);
    v31 = (struct s_140612cd0_32 *)a3->f0x0_64;
    v32 = a2->f0x4_f32 - v31->f0xc_f32;
    v33 = a2->f0x0_f32 - v31->f0x8_f32;
    v34 = a2->f0x8_f32 - v31->f0x10_f32;
    if ((int32_t)a3->f0x8_32 < 2) {
        v35 = 0;
        *(uint32_u *)shadow_3 = v35;
        return (uint64_t)a2;
    }
    v36 = 72;
    v37 = v32 * v32 + v33 * v33 + v34 * v34;
    v38 = 1;
    v35 = 0;
    do {
        v39 = v36 + a3->f0x0_64;
        *(uint64_u *)local_a8 = *(uint64_u *)(v39 + 8);
        local_a0 = *(uint32_u *)(v39 + 16);
        sub_140739fe0(v29, local_98, v30, local_a8);
        v40 = *(float_u *)local_98;
        v41 = *(float_u *)&local_98[4];
        v42 = v40 - *(float_u *)local_a8;
        v43 = as_f32(local_90);
        v44 = v41 - *(float_u *)&local_a8[4];
        v45 = v43 - as_f32(local_a0);
        v46 = v44 * v44 + v42 * v42 + v45 * v45;
        if (v37 > v46) {
            v47 = ((uint64_t)as_u32(v41) << 32) | as_u32(v40);
            a2->f0x0_64 = v47;
            a2->f0x8_f32 = v43;
            *(uint64_u *)local_98 = v47;
            v37 = v46;
            v35 = v38;
        }
        v48 = v38 + 1;
        v36 = v36 + 72;
        v38 = v48;
    } while (v38 < (int32_t)a3->f0x8_32);
    *(uint32_u *)shadow_3 = v35;
    return (uint64_t)a2;
}
