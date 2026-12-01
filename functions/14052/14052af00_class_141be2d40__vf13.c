/* class_141be2d40::vf13 @ 0x14052af00
 * name: class_141be2d40::vf13 (vtable); C name class_141be2d40__vf13
 * 843 bytes, 9 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052af3c class_141b93388::vf13
 *   0x14052aff3 sub_1405778a0
 *   0x14052b041 (indirect)
 *   0x14052b1ad sub_1405778a0
 *   0x14052b1fe (indirect)
 *   0x14052b214 sub_14052a710
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422b152c g_1422b152c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be2d40 (slot 13, overrides class_141b93388::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141be2d40 vtable_141be2d40 [code]
 * interface:
 *   signature: i64@rax class_141be2d40__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052af00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14052af00_32 * */
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052af00_3) == 1272, "");

struct s_14052af00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052af00_2) == 1300, "");

struct class_141be2d40; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x244_16, f0x246_16, f0x248_16, f0x24a_16, f0x24c_16, f0x24e_16 */

struct s_14052af00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052af00_32) == 380, "");

// 0x14052af00 class_141be2d40__vf13 (843 bytes)
// likely: the result (heuristic)
uint64_t class_141be2d40__vf13(struct class_141be2d40 *this, int32_t a2, struct s_14052af00_2 *a3, struct s_14052af00_3 *a4)
{
    struct s_14052af00_32 *v1;
    uint64_t v2;
    uint8_t v3, v11;
    float v4, v5, v6, v7, v16;
    uint16_t v8, v24;
    uint32_t v9, v25;
    void *v10, *v26;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    class_141b93388__vf13((struct class_141b93388 *)this, (uint32_t)a2, a3, a4);
    v1 = (struct s_14052af00_32 *)a4->f0x0_64;
    v2 = a4->f0x4f0_64;
    v3 = this->f0x20_8 & 1;
    v4 = *(float_u *)(((v2 == 0 ? (uint64_t)a4 + 1256 : 0) | v2) + ((int64_t)a2 << 2));
    v5 = (v1->f0x170_f32 - *(float_u *)&g_1422b1524) * v4 + *(float_u *)&g_1422b1524;
    local_e8 = as_u32((v1->f0x16c_f32 - *(float_u *)&g_1422b1520) * v4 + *(float_u *)&g_1422b1520);
    v6 = v1->f0x174_f32 - *(float_u *)&g_1422b1528;
    local_e4 = as_u32(v5);
    v7 = (v1->f0x178_f32 - *(float_u *)&g_1422b152c) * v4 + *(float_u *)&g_1422b152c;
    local_e0 = as_u32(v6 * v4 + *(float_u *)&g_1422b1528);
    local_dc = as_u32(v7);
    if (v3 == 0) {
        sub_1405778a0(this);
    }
    v8 = this->f0x248_16;
    v9 = v8 > 15 ? 16 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, this->f0x60_64, this->f0x244_16, this->f0x246_16, v9, &local_e8, 0xffffffff) /* likely */;
    }
    v11 = this->f0x20_8 & 1;
    v12 = *(uint128_u *)((void *)a3 + 624);
    v13 = *(uint128_u *)((void *)a3 + 608);
    v14 = *(uint128_u *)((void *)a3 + 640);
    v15 = *(uint128_u *)((void *)a3 + 656);
    v16 = as_f32(a3->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[12] = 0;
    v17 = v_fmul32x4(0, v15);
    v18 = v_fmul32x4(0, v12);
    v19 = v_fmul32x4(0, v14);
    v20 = v_fmul32x4(0, v13);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13), v18), v19), v17);
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12)), v19), v17);
    v21 = *(uint128_u *)local_a8;
    v22 = insert128(v_shuffle32x4(v21, v21, 2, 0, 5, 7), as_u32(v16), 0, 32);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v18), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v14)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15));
    local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v15));
    if (v11 == 0) {
        sub_1405778a0(this);
    }
    v24 = this->f0x24e_16;
    v25 = v24 > 63 ? 64 : (uint32_t)v24;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 134)(v26, this->f0x60_64, this->f0x24a_16, this->f0x24c_16, v25, &local_98, 0xffffffff) /* likely */;
    }
    return sub_14052a710((void *)this + 568, this, a4->f0x0_64, a3);
}
