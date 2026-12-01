/* sub_141957410 @ 0x141957410
 * 976 bytes, 23 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141957664 sub_141952900
 *   0x1419576fb sub_141952730
 *   0x141957712 sub_14177bfe0
 *   0x141957738 sub_14177bfe0
 *   0x1419577b3 sub_141952730
 * structure: 11 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141957410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141957410_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141957410_2) == 12, "");

struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_32, f0xf8_64, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x138_64, f0x140_64 */

struct s_141957410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957410_1) == 36, "");

struct s_141957410_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141957410_3) == 12, "");

struct s_141952900_16; /* likely: accessed elsewhere (types.h) */

struct s_141957410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141952730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957410_32) == 16, "");

struct s_141952730_0; /* likely: accessed elsewhere (types.h) */

struct s_141952730_2; /* likely: accessed elsewhere (types.h) */

// 0x141957410 sub_141957410 (976 bytes)
// likely: the result (heuristic)
int8_t sub_141957410(struct class_1420a47f8 *this, struct s_141957410_1 *a2, struct s_141957410_2 *a3, struct s_141957410_3 *a4)
{
    float v1, v2, v3, v4, v5, v7, v10, v11, v13, v14, v18, v19;
    int32_t v6, v9, v21, v23, v24, v28, v30, v31, v32, v35, v38, v47, v48, v49;
    uint32_t v8, v15, v16, v20, v22, v25, v26, v27, v29, v33, v34, v36, v41;
    uint64_t v12, v17, v37, v39, v42, v43, v44, v51, v52, v53;
    void *v40;
    uint128_t v45;
    struct s_141952900_16 *v46;
    struct s_141957410_32 *v50;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = a3->f0x8_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = a4->f0x4_f32;
    v6 = this->f0x130_32 - 1;
    v7 = a4->f0x0_f32;
    v8 = ((uint32_t)1 << ((uint8_t)this->f0x128_32 & 0x1f)) & 3;
    v9 = this->f0x12c_32 - 1;
    local_80 = as_u32(v2 - v7);
    local_70 = as_u32(v7 + v2);
    local_7c = as_u32(v3 - v5);
    local_6c = as_u32(v5 + v3);
    v10 = this->f0x124_f32;
    local_78 = as_u32(v1 - v4);
    local_68 = as_u32(v4 + v1);
    v11 = this->f0x120_f32;
    v12 = (uint64_t)local_a8 + ((uint64_t)v8 << 2);
    v13 = v11 * *(float_u *)(v12 + 56);
    v14 = v11 * *(float_u *)(v12 + 40);
    shadow_0 = as_u32(v14);
    v15 = shadow_0 >> 31;
    shadow_3 = as_u32(v13);
    v16 = f32_to_i32_trunc(v14) - v15;
    v17 = (uint64_t)local_a8 + ((uint64_t)(shl32(1, (uint8_t)v8) & 3) << 2);
    v18 = v10 * *(float_u *)(v17 + 40);
    v19 = v10 * *(float_u *)(v17 + 56);
    shadow_0 = as_u32(v18);
    v20 = f32_to_i32_trunc(v18) - (shadow_0 >> 31);
    v21 = v6 & v20;
    shadow_0 = v9 & v16;
    v22 = f32_to_i32_trunc(v13) - (shadow_3 >> 31);
    shadow_1 = v21;
    v23 = v22 - v16;
    local_88 = as_u32(v19);
    v24 = f32_to_i32_trunc(v19) - (local_88 >> 31) - v20;
    v25 = shadow_0;
    v26 = (v23 > v9 ? v9 : v23) + v25;
    v27 = a2->f0x20_32;
    v28 = (v24 > v6 ? v6 : v24) + v21;
    shadow_3 = v26;
    local_84 = v28;
    if (v21 > v28) {
        v29 = 0;
    } else {
        v30 = v25;
        v31 = v21;
        v32 = v26;
        v29 = 0;
        do {
            v33 = (this->f0x130_32 - 1) & v31;
            local_88 = v33;
            if (v30 > v32) goto continue_b12;
            v34 = v33;
            v35 = v30;
            do {
                v36 = this->f0x12c_32;
                v37 = v29;
                v38 = ((v36 - 1) & v35) + v36 * v34;
                *(uint8_t *)(v38 + this->f0x140_64) = 1;
                if (v29 < v27) {
                    v39 = v37 << 4;
                    v40 = (void *)a2 + 40 + v39;
                    while (*(uint32_u *)v40 != (uint32_t)v38) {
                        v41 = (uint32_t)v37 + 1;
                        if (v41 >= v27) {
                            a3 = (struct s_141957410_2 *)shadow_2;
                            goto L_b9;
                        }
                        v40 = v40 + 16;
                        v37 = v41;
                    }
                    v42 = (uint32_t)v37;
                    sub_141952730(*(uint64_u *)((void *)a2 + ((v42 + 3) << 4)), (int64_t)v38 * 480 + this->f0x138_64, shadow_2, a4);
                    v43 = v39 + (uint64_t)a2 + 40;
                    v44 = (uint64_t)a2 + (v42 << 4) + 40;
                    v45 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = v45;
                    v29 = v29 + 1;
                    a3 = (struct s_141957410_2 *)shadow_2;
                    goto continue_b10;
                }
            L_b9:
                a2->f0x8_64 = a3->f0x0_64;
                a2->f0x10_32 = a3->f0x8_32;
                a2->f0x14_64 = a4->f0x0_64;
                a2->f0x1c_32 = a4->f0x8_32;
                v46 = (struct s_141952900_16 *)sub_141952900((int64_t)v38 * 480 + this->f0x138_64, a2);
                *(uint32_u *)((void *)a2 + ((uint64_t)a2->f0x20_32 << 4) + 40) = v38;
                *(ptr_u *)((void *)a2 + (((uint64_t)a2->f0x20_32 + 3) << 4)) = v46;
                a2->f0x20_32 = a2->f0x20_32 + 1;
            continue_b10:
                v47 = shadow_3;
                v48 = v35 + 1;
                v34 = local_88;
                v35 = v48;
            } while (v35 <= v47);
            v31 = shadow_1;
            v30 = shadow_0;
            v32 = v47;
        continue_b12:
            v49 = v31 + 1;
            shadow_1 = v49;
            v31 = v49;
        } while (v31 <= (int32_t)local_84);
    }
    if (v29 >= v27) {
        return 1;
    }
    v50 = (void *)a2 + 40 + ((uint64_t)v29 << 4);
    v51 = v27 - v29;
    do {
        sub_141952730(v50->f0x8_64, (int64_t)(int32_t)v50->f0x0_32 * 480 + this->f0x138_64, a3, a4);
        v52 = (int32_t)v50->f0x0_32;
        if (this->f0xf4_32 == this->f0xf0_32) {
            sub_14177bfe0((void *)this + 240, 1);
        }
        *(uint64_u *)(this->f0xf8_64 + ((uint64_t)this->f0xf4_32 << 3)) = v52;
        this->f0xf4_32 = this->f0xf4_32 + 1;
        v53 = v50->f0x8_64;
        if (this->f0xf4_32 == this->f0xf0_32) {
            sub_14177bfe0((void *)this + 240, 1);
        }
        *(uint64_u *)(this->f0xf8_64 + ((uint64_t)this->f0xf4_32 << 3)) = v53;
        this->f0xf4_32 = this->f0xf4_32 + 1;
        *(uint8_t *)((int32_t)v50->f0x0_32 + this->f0x140_64) = 1;
        a2->f0x20_32 = a2->f0x20_32 - 1;
        *(uint128_u *)v50 = *(uint128_u *)((void *)a2 + ((uint64_t)a2->f0x20_32 << 4) + 40);
        v50 = (void *)v50 + 16;
        v51 = v51 - 1;
    } while (v51 != 0);
    return 1;
}
