/* class_141a629e8::class_141a629e8 @ 0x1402c2c10
 * name: class_141a629e8::class_141a629e8 (vtable); C name class_141a629e8__ctor
 * 629 bytes, 7 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c2e5b (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a629e8 g_141a629e8 stored
 * constructor candidate of class_141a629e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a629e8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16, f0x12_16, f0x118_32 */

struct s_1402c2c10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct class_6 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2c10_2) == 96, "");

struct s_1402c2c10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[50];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1402c2c10_32 * */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2c10_1) == 104, "");

struct s_1402c2c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1402c2c10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2c10_32) == 208, "");

struct s_1402c2c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2c10_33) == 10, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x1402c2c10 class_141a629e8__ctor (629 bytes)
// likely: the result (heuristic)
struct class_141a629e8 *class_141a629e8__ctor(struct class_141a629e8 *this, struct s_1402c2c10_1 *a2, struct s_1402c2c10_2 *a3)
{
    int32_t v1;
    struct class_141a60a38 *v2;
    void *v3;
    int64_t v4;
    float v5, v6, v7, v8, v9, v10, v14, v15;
    uint64_t v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27;
    uint32_t v22, v24, v28, v29, v30, v31;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141a629e8;
    this->f0x8_64 = a2->f0x40_64;
    this->f0x10_16 = a2->f0x32_16;
    this->f0x12_16 = *(uint16_u *)(*(uint64_u *)(a2->f0x40_64 + 200) + 8);
    this->f0x118_32 = 0;
    v1 = a2->f0x54_32;
    if (v1 < 1) {
        v2 = (struct class_141a60a38 *)a3->f0x58_64;
        v2->vt->vf6(v2, &local_58, &local_68, this) /* likely */;
        return this;
    }
    v3 = (void *)a2->f0x60_64;
    v4 = 0;
    v5 = as_f32(local_58);
    v6 = as_f32(local_54);
    v7 = as_f32(local_50);
    v8 = as_f32(local_68);
    v9 = as_f32(local_64);
    v10 = as_f32(local_60);
    do {
        v11 = v4 * 240;
        v12 = (uint64_t)v3 + 48 + v11;
        v13 = (uint64_t)v3 + 16 + v11;
        v14 = *(float_u *)v13;
        v15 = *(float_u *)v12;
        v16 = v12 + 4;
        v17 = v13 + 4;
        v18 = v12 + 8;
        v19 = v13 + 8;
        if (v4 != 0) {
            v20 = v14 > v15 ? v12 : v13;
            v5 = *(float_u *)(!(*(float_u *)v20 > v5) ? v20 : (uint64_t)&local_58);
            local_58 = as_u32(v5);
            v21 = *(float_u *)v17 > *(float_u *)v16 ? v16 : v17;
            v22 = *(uint32_u *)(!(*(float_u *)v21 > v6) ? v21 : (uint64_t)&local_54);
            local_54 = v22;
            v23 = *(float_u *)v19 > *(float_u *)v18 ? v18 : v19;
            v24 = *(uint32_u *)(!(*(float_u *)v23 > v7) ? v23 : (uint64_t)&local_50);
            local_50 = v24;
            v25 = *(float_u *)v12 > *(float_u *)v13 ? v12 : v13;
            v8 = *(float_u *)(!(v8 > *(float_u *)v25) ? v25 : (uint64_t)&local_68);
            local_68 = as_u32(v8);
            v26 = *(float_u *)v16 > *(float_u *)v17 ? v16 : v17;
            v9 = *(float_u *)(!(v9 > *(float_u *)v26) ? v26 : (uint64_t)&local_64);
            local_64 = as_u32(v9);
            v27 = *(float_u *)v18 > *(float_u *)v19 ? v18 : v19;
            v10 = *(float_u *)(!(v10 > *(float_u *)v27) ? v27 : (uint64_t)&local_60);
            v28 = v22;
            v29 = v24;
        } else {
            v5 = *(float_u *)(v14 > v15 ? v12 : v13);
            local_58 = as_u32(v5);
            v30 = *(uint32_u *)(*(float_u *)v17 > *(float_u *)v16 ? v16 : v17);
            local_54 = v30;
            v31 = *(uint32_u *)(*(float_u *)v19 > *(float_u *)v18 ? v18 : v19);
            local_50 = v31;
            v8 = *(float_u *)(*(float_u *)v12 > *(float_u *)v13 ? v12 : v13);
            local_68 = as_u32(v8);
            v9 = *(float_u *)(*(float_u *)v16 > *(float_u *)v17 ? v16 : v17);
            local_64 = as_u32(v9);
            v10 = *(float_u *)(*(float_u *)v18 > *(float_u *)v19 ? v18 : v19);
            v28 = v30;
            v29 = v31;
        }
        local_60 = as_u32(v10);
        v4 = v4 + 1;
        v6 = as_f32(v28);
        v7 = as_f32(v29);
    } while (v4 < v1);
    v2 = (struct class_141a60a38 *)a3->f0x58_64;
    v2->vt->vf6(v2, &local_58, &local_68, this) /* likely */;
    return this;
}
