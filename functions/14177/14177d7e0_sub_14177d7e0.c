/* sub_14177d7e0 @ 0x14177d7e0
 * 1201 bytes, 33 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177d891 sub_141771df0
 *   0x14177d8a0 sub_141771df0
 *   0x14177d8b1 sub_141779e20
 *   0x14177d90a sub_141771df0
 *   0x14177d974 sub_141779e20
 *   0x14177da5f sub_141771df0
 *   0x14177dab6 sub_141779e20
 *   0x14177dba2 sub_14177bcf0
 *   0x14177dbd6 sub_141788780
 *   0x14177dbe5 sub_14177ace0
 *   0x14177dc04 sub_14177ad10
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177d7e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177d7e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_14177d7e0_32 * */
            uint8_t _pad_0x20[12];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* struct s_14177d7e0_33 * */
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[24];
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_0) == 166, "");

struct s_14177d7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_32) == 40, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177d7e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14177d7e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_33) == 16, "");

struct s_14177d7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_34) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177d7e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_35) == 12, "");

struct s_14177d7e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d7e0_36) == 12, "");

// 0x14177d7e0 sub_14177d7e0 (1201 bytes)
// likely: that there is no result (heuristic)
void sub_14177d7e0(struct s_14177d7e0_0 *a1, uint32_t a2)
{
    struct s_14177d7e0_32 *v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;
    float v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141771df0_0 *v9;
    uint32_t v12, v29, v32, v33, v34, v35;
    struct s_14177d7e0_33 *v27;
    struct s_14177d7e0_34 *v28;
    struct s_14177d7e0_35 *v30;
    struct s_14177d7e0_36 *v31;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = (struct s_14177d7e0_32 *)a1->f0x18_64;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0x18_64 + (uint64_t)a2 * 12;
    v4 = v2 + (uint64_t)*(uint32_u *)v3 * 12;
    v5 = v2 + (uint64_t)*(uint32_u *)(v3 + 4) * 12;
    v6 = v2 + (uint64_t)*(uint32_u *)(v3 + 8) * 12;
    if (v4 == NULL || v5 == NULL || v6 == NULL) {
        return;
    }
    a1->f0x7c_32 = a1->f0x7c_32 + 1;
    sub_141771df0(v5, &local_88, v4);
    sub_141771df0(v6, &local_98, v4);
    sub_141779e20((void *)a1 + 44, &local_a8, &local_98);
    v7 = as_f32(local_a8);
    v8 = as_f32(local_88) * v7 + as_f32(local_84) * as_f32(local_a4) + as_f32(local_80) * as_f32(local_a0);
    if (a1->f0xa5_8 == 0) {
        if (v8 > -1e-6f && !(v8 >= 1e-6f)) {
            return;
        }
        v9 = (void *)a1 + 32;
        v10 = 1.0f / v8;
        sub_141771df0(v9, &local_78, v4);
        v11 = (as_f32(local_78) * v7 + as_f32(local_74) * as_f32(local_a4) + as_f32(local_70) * as_f32(local_a0)) * v10;
        a1->f0x64_32 = as_u32(v11);
        v12 = a1->f0x64_32;
        if ((int32_t)v12 < 0 || v12 > 0x3f800000) {
            return;
        }
        sub_141779e20(&local_78, &local_a8, &local_88);
        v13 = as_f32(local_a4);
        v14 = as_f32(local_a8);
        v15 = as_f32(local_a0);
        v16 = (v13 * a1->f0x30_f32 + v14 * a1->f0x2c_f32 + v15 * a1->f0x34_f32) * v10;
        a1->f0x68_32 = as_u32(v16);
        if ((int32_t)a1->f0x68_32 < 0 || v11 + v16 > 1.0f) {
            return;
        }
        a1->f0x60_32 = as_u32((v14 * as_f32(local_98) + v13 * as_f32(local_94) + v15 * as_f32(local_90)) * v10);
        if ((int32_t)a1->f0x60_32 < 0) {
            return;
        }
    } else {
        if (!(v8 >= 1e-6f)) {
            return;
        }
        v9 = (void *)a1 + 32;
        sub_141771df0(v9, &local_78, v4);
        v17 = a1->f0xa0_f32;
        v18 = as_f32(local_78) * v7 + as_f32(local_74) * as_f32(local_a4) + as_f32(local_70) * as_f32(local_a0);
        v19 = as_f32(as_u32(v17) ^ 0x80000000);
        a1->f0x64_32 = as_u32(v18);
        if (!(v18 >= v19)) {
            return;
        }
        v20 = v17 + v8;
        if (v18 > v20) {
            return;
        }
        sub_141779e20(&local_78, &local_a8, &local_88);
        v21 = as_f32(local_a4);
        v22 = as_f32(local_a8);
        v23 = as_f32(local_a0);
        v24 = v21 * a1->f0x30_f32 + v22 * a1->f0x2c_f32 + v23 * a1->f0x34_f32;
        a1->f0x68_32 = as_u32(v24);
        if (!(v24 >= v19)) {
            return;
        }
        if (v18 + v24 > v20) {
            return;
        }
        v25 = as_f32(local_98) * v22 + as_f32(local_94) * v21 + as_f32(local_90) * v23;
        a1->f0x60_32 = as_u32(v25);
        if ((int32_t)a1->f0x60_32 < 0) {
            return;
        }
        v26 = 1.0f / v8;
        a1->f0x60_32 = as_u32(v25 * v26);
        a1->f0x64_32 = as_u32(v18 * v26);
        a1->f0x68_32 = as_u32(v24 * v26);
    }
    if (a1->f0x60_32 < a1->f0x9c_32) {
        a1->f0x80_32 = a1->f0x80_32 + 1;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v27 = (struct s_14177d7e0_33 *)a1->f0x70_64;
        a1->f0x5c_32 = a2;
        if (v27 != NULL) {
            if (a1->f0xa4_8 == 0 || v27->f0x4_32 < 4) {
                if ((uint64_t)a1 != 0xffffffffffffffa4) {
                    if (v27->f0x4_32 + 4 > v27->f0x0_32) {
                        sub_14177bcf0(v27, 4);
                    }
                    *(uint128_u *)(v27->f0x8_64 + ((uint64_t)v27->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                    v27->f0x4_32 = v27->f0x4_32 + 4;
                }
            } else {
                v28 = (struct s_14177d7e0_34 *)v27->f0x8_64;
                if (v28 != NULL && v28->f0x4_f32 > as_f32(a1->f0x60_32)) {
                    *(uint128_u *)v28 = *(uint128_u *)&a1->f0x5c_32;
                }
            }
        }
        v29 = a1->f0x60_32;
        a1->f0x9c_32 = v29;
        v30 = (struct s_14177d7e0_35 *)sub_14177ace0(sub_141788780(&local_78, 0.5f, (void *)a1 + 44), &local_88, v29);
        a1->f0x44_64 = v30->f0x0_64;
        a1->f0x4c_32 = v30->f0x8_32;
        v31 = (struct s_14177d7e0_36 *)sub_14177ad10(v9, &local_78, (void *)a1 + 68);
        v32 = a1->f0x4c_32;
        a1->f0x50_64 = v31->f0x0_64;
        v33 = v31->f0x8_32;
        v34 = a1->f0x44_32;
        a1->f0x40_32 = v32 & 0x7fffffff;
        a1->f0x38_32 = v34 & 0x7fffffff;
        v35 = (uint128_t)a1->f0x48_32 & 0x7fffffff;
        a1->f0x58_32 = v33;
        a1->f0x3c_32 = v35;
    }
    return;
}
