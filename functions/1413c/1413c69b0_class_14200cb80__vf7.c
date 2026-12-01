/* class_14200cb80::vf7 @ 0x1413c69b0
 * name: class_14200cb80::vf7 (vtable); C name class_14200cb80__vf7
 * 632 bytes, 23 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6a54 sub_1413c8540
 *   0x1413c6a69 sub_1413791d0
 *   0x1413c6ab3 sub_1413c5b40
 *   0x1413c6aed sub_1413c7f00
 *   0x1413c6b06 sub_1413c5b40
 *   0x1413c6b37 sub_1413c8360
 *   0x1413c6b92 sub_1413c5b40
 *   0x1413c6bc3 sub_1413797e0
 *   0x1413c6bda sub_1413c5e50
 *   0x1413c6be6 sub_1413c5c90
 *   0x1413c6bf3 sub_1413c6e80
 *   0x1413c6c1a sub_1413c8260
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530680 g_142530680 arg
 * class: class_14200cb80 (slot 7, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 7 of 0x14200cb80 vtable_14200cb80 [code]
 *   slot 7 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 7 of 0x14200cc20 vtable_14200cc20 [code]
 *   slot 7 of 0x14200cf18 vtable_14200cf18 [code]
 *   slot 7 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: void class_14200cb80__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c69b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c69b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_1) == 40, "");

struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0xa_8, f0xa_16, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_1413c69b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_32) == 48, "");

struct s_1413c69b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_33) == 11, "");

struct s_1413c69b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_34) == 11, "");

struct s_1413c69b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_35) == 48, "");

struct s_1413c69b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_36) == 16, "");

struct s_1413c69b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_37) == 16, "");

struct s_1413c69b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c69b0_38) == 12, "");

// 0x1413c69b0 class_14200cb80__vf7 (632 bytes)
// likely: that there is no result (heuristic)
void class_14200cb80__vf7(struct class_14200cb80 *this, struct s_1413c69b0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v8, *v13, *v18;
    struct s_1413c69b0_32 *v5;
    struct s_1413c69b0_35 *v6;
    struct s_1413c69b0_36 *v7;
    uint128_t v9, v10, v11, v14, v15;
    struct s_1413c69b0_37 *v12;
    struct s_1413c69b0_38 *v16;
    int32_t v17;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == a3) {
        return;
    }
    v1 = (uint64_t)a3 & 0xfffffffffffff000;
    v2 = (void *)(v1 + 32);
    v3 = (uint64_t)(uint32_t)((int64_t)((uint64_t)a3 - v1 - 56) / 56) << 3;
    v4 = *(uint64_u *)v2 + v3 + 40;
    v5 = *(ptr_u *)v4;
    if (((*(uint8_t *)(*(uint64_u *)v4 + 10) ^ this->f0xa_8) & 1) != 0) {
        sub_1413c8540(a2, *(uint8_t *)(*(uint64_u *)v4 + 10) & 1);
        v6 = (struct s_1413c69b0_35 *)a2->f0x20_64;
        if (v6 != NULL && v6->f0x28_64 == 0) {
            sub_1413791d0(v6);
        }
    }
    if (((uint8_t)(v5->f0xa_16 >> 9) & 1) == 0) {
        this->f0x10_32 = v5->f0x10_32;
        this->f0x14_32 = v5->f0x14_32;
        this->f0x18_32 = v5->f0x18_32;
        this->f0x1c_32 = v5->f0x1c_32;
        this->f0x20_32 = v5->f0x20_32;
        this->f0x24_32 = v5->f0x24_32;
        this->f0x28_32 = v5->f0x28_32;
        this->f0x2c_32 = v5->f0x2c_32;
    } else {
        *(uint128_u *)&this->f0x10_32 = *(uint128_u *)&v5->f0x10_32;
        *(uint128_u *)&this->f0x20_32 = *(uint128_u *)&v5->f0x20_32;
        *(uint128_u *)((void *)this + 48) = *(uint128_u *)((void *)v5 + 48);
        this->f0xa_16 = this->f0xa_16 | 0x200;
        v7 = (struct s_1413c69b0_36 *)sub_1413c5b40(*(uint64_u *)(*(uint64_u *)v2 + v3 + 40) + 64, 6);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x8_64;
            v9 = *(uint128_u *)(v8 + 32);
            v10 = *(uint128_u *)(v8 + 48);
            v11 = *(uint128_u *)(v8 + 64);
            local_58 = *(uint128_u *)(v8 + 16);
            local_48 = v9;
            local_38 = v10;
            local_28 = v11;
            sub_1413c7f00(a2, &local_58);
        }
        v12 = (struct s_1413c69b0_37 *)sub_1413c5b40(*(uint64_u *)(*(uint64_u *)v2 + v3 + 40) + 64, 5);
        if (v12 != NULL) {
            v13 = (void *)v12->f0x8_64;
            v14 = *(uint128_u *)(v13 + 32);
            v15 = *(uint128_u *)(v13 + 48);
            local_58 = *(uint128_u *)(v13 + 16);
            local_48 = v14;
            local_38 = v15;
            sub_1413c8360(a2, &local_58);
        }
    }
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)((void *)v5 + 80);
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)((void *)v5 + 96);
    v16 = (struct s_1413c69b0_38 *)sub_1413c5b40(*(uint64_u *)(*(uint64_u *)v2 + v3 + 40) + 64, 1);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x8_32;
    }
    v18 = (void *)(sub_1413797e0(a2, 0x20000) + 64);
    if (v17 == 0) {
        sub_1413c5c90(v18, 1);
    } else {
        sub_1413c5e50(v18, &g_142530680, (int64_t)v17);
    }
    sub_1413c6e80(a3, &local_68);
    if (!(as_f32(local_68) >= as_f32(local_60))) {
        if (!(as_f32(local_64) >= as_f32(local_5c))) {
            sub_1413c8260(a2, &local_68);
        }
    }
    return;
}
