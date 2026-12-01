/* class_141f41a30::vf12 @ 0x14110d710
 * name: class_141f41a30::vf12 (vtable); C name class_141f41a30__vf12
 * 496 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d785 sub_141111c00
 *   0x14110d7e6 sub_1411126a0
 *   0x14110d848 sub_14110dde0
 *   0x14110d867 sub_14110de90
 *   0x14110d875 sub_141111cc0
 *   0x14110d886 sub_141112190
 *   0x14110d8aa (indirect)
 *   0x14110d8e7 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41a30 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141f41a30 vtable_141f41a30 [code]
 * interface:
 *   signature: void class_141f41a30__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110d710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_1) == 20, "");

struct class_141f41a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_14110d710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_32) == 256, "");

struct s_14110d710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_33) == 40, "");

struct s_14110d710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_34) == 44, "");

struct s_14110d710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[116];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_35) == 225, "");

struct s_14110d710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[1396];
    union { uint32_t f0x5c4_32; float f0x5c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_36) == 1480, "");

struct s_14110d710_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d710_37) == 380, "");

// 0x14110d710 class_141f41a30__vf12 (496 bytes)
// likely: that there is no result (heuristic)
void class_141f41a30__vf12(struct class_141f41a30 *this, struct s_14110d710_1 *a2)
{
    uint16_t v1;
    struct s_14110d710_32 *v2;
    uint32_t v3, v5, v11, v12;
    struct s_14110d710_33 *v4;
    struct s_14110d710_34 *v6;
    struct s_14110d710_35 *v7, *v9;
    uint128_t v8;
    struct s_14110d710_37 *v10;
    uint64_t v13, v14, v15, v16;
    uint8_t v17;
    void *v18, *v19, *v20;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[112];

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14110d710_32 *)this->f0x18_64;
    v3 = v2->f0xfc_32;
    if (v3 != 0) {
        v4 = (void *)v2 + v3;
    } else {
        v4 = NULL;
    }
    v5 = v4->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)v2 + v5;
    } else {
        v6 = NULL;
    }
    v7 = (struct s_14110d710_35 *)this->f0x20_64;
    v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1 / v6->f0x28_f32);
    if (v7->f0xe0_8 != 0) {
        sub_141111c00(this->f0x10_64, (void *)v7 + 104, 0);
        v9 = (struct s_14110d710_35 *)this->f0x20_64;
        v10 = (struct s_14110d710_37 *)this->f0x8_64;
        *(uint128_u *)((void *)v10 + 312) = *(uint128_u *)((void *)v9 + 36);
        *(uint128_u *)((void *)v10 + 328) = *(uint128_u *)((void *)v9 + 52);
        *(uint128_u *)((void *)v10 + 344) = *(uint128_u *)((void *)v9 + 68);
        *(uint128_u *)((void *)v10 + 360) = *(uint128_u *)((void *)v9 + 84);
        v10->f0x178_32 = v9->f0x64_32;
        *(uint8_t *)(this->f0x20_64 + 224) = 0;
    }
    sub_1411126a0(this->f0x8_64, local_e8, this->f0x20_64 + 8, v8);
    v11 = a2->f0x8_32;
    local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    v12 = v11 & 0xff;
    if (v12 != 0) {
        v13 = (uint64_t)a2->f0x10_16 << 2;
        v14 = a2->f0x0_64;
        v15 = (uint64_t)&local_c8;
        v16 = v12;
        do {
            *(uint64_u *)v15 = v14;
            v14 = v14 + v13;
            v15 = v15 + 8;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    sub_14110dde0(local_88);
    v17 = a2->f0x8_32;
    sub_14110de90(local_88, v17, &local_c8, v17 * (uint32_t)v1);
    sub_141111cc0(this->f0x10_64, local_e8);
    sub_141112190(this->f0x10_64, local_88);
    a2->f0xc_32 = 45;
    a2->f0x12_16 = v1;
    if (*(uint32_u *)(this->f0x20_64 + 220) != 0) {
        v18 = (void *)this->f0x30_64;
        v19 = (void *)VCALL(v18, 1)(v18) /* likely */;
        v20 = *(ptr_u *)v19;
        VTCALL(v20, 11)(v19, *(uint32_u *)(this->f0x20_64 + 220), v20, this->f0x28_64, 0, 4, 0) /* likely */;
    }
    return;
}
