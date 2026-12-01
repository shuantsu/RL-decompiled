/* class_1420107d0::vf10 @ 0x1413cfa40
 * name: class_1420107d0::vf10 (vtable); C name class_1420107d0__vf10
 * 652 bytes, 18 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cfb48 (indirect)
 *   0x1413cfb53 sub_1413ca370
 *   0x1413cfc5a sub_141360c20
 *   0x1413cfc6a sub_141360c20
 *   0x1413cfc72 sub_1413cc2a0
 *   0x1413cfc7e sub_1413c8360
 *   0x1413cfc98 sub_1413c8360
 *   0x1413cfca8 sub_1413c8360
 *   0x1413cfcbc __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420107d0 (slot 10, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 10 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 10 of 0x142010a78 vtable_142010a78 [code]
 *   slot 10 of 0x142010d80 vtable_142010d80 [code]
 *   slot 10 of 0x142011168 vtable_142011168 [code]
 *   slot 10 of 0x142011a40 vtable_142011a40 [code]
 *   slot 10 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 10 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 10 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 10 of 0x142052058 vtable_142052058 [code]
 *   slot 10 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 10 of 0x142052d08 vtable_142052d08 [code]
 *   slot 10 of 0x142053880 vtable_142053880 [code]
 *   slot 10 of 0x142053f30 vtable_142053f30 [code]
 *   slot 10 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf12 at 0x1413d1844, through class_1420107d0::vf10
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x48_64, f0x58_64 */

struct s_1413cfa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_32) == 12, "");

struct s_1413cfa40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_33) == 96, "");

struct s_1413cfa40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_34) == 12, "");

struct s_1413ca370_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cfa40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cfa40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_35) == 24, "");

struct s_1413cfa40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413cfa40_37 * */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[56];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_36) == 256, "");

struct s_1413cfa40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cfa40_37) == 16, "");

// 0x1413cfa40 class_1420107d0__vf10 (652 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf10(struct class_1420107d0 *this, void *a2)
{
    uint64_t v1, v3, v6, v7;
    uint8_t v2, v4, v8;
    struct s_1413cfa40_33 *v5;
    void *v9;
    struct s_1413ca370_0 *v10, *v11;
    struct s_1413cfa40_36 *v12;
    float v13, v15;
    uint128_t v14, v16;
    uint32_t v17;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = this->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 & 0xfffffffffffff000;
        v4 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v3 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v3 - 56) / 56) << 3) + 40) + 10) >> 11;
        if ((v4 & 1) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    v5 = (struct s_1413cfa40_33 *)this->f0x38_64;
    if (v5 != NULL) {
        v6 = v5->f0x48_64;
        if (v6 != 0) {
            v7 = v6 & 0xfffffffffffff000;
            v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v6 - v7 - 56) / 56) << 3) + 40) + 10) >> 9;
            if ((v8 & 1) != 0 && v5->f0x58_64 == 0 && v2 == 0) {
                return;
            }
        }
    }
    if (this->f0x58_64 == 0) {
        v9 = *(ptr_u *)&g_14251f348;
        v10 = (struct s_1413ca370_0 *)VCALL(v9, 14)(v9, this, 80, local_f8, 322) /* likely */;
        if (v10 != NULL) {
            v10 = (struct s_1413ca370_0 *)sub_1413ca370(v10);
        }
        this->f0x58_64 = (uint64_t)v10;
    }
    v11 = (struct s_1413ca370_0 *)this->f0x58_64;
    *(uint128_u *)((void *)v11 + 32) = *(uint128_u *)a2;
    *(uint128_u *)((void *)v11 + 48) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)v11 + 64) = *(uint128_u *)(a2 + 32);
    v12 = *(ptr_u *)(this->f0x20_64 + 16);
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)local_e0 = 0;
    v13 = v12->f0xf8_f32 - v12->f0xf0_f32;
    v14 = v_sitof32x4((uint128_t)v12->f0xb0_32);
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_b0 = 0;
    local_a0 = 0;
    local_98 = 0;
    *(uint32_u *)local_90 = 0x3f800000;
    local_c8 = 0;
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_d8[4] = 0x3f800000;
    *(uint32_u *)local_c0 = 0x3f800000;
    v15 = v12->f0xfc_f32 - v12->f0xf4_f32;
    v16 = v_sitof32x4((uint128_t)v12->f0xb4_32);
    *(float_u *)local_b8 = 1.0f / (as_f32((uint32_t)v14) / v13);
    v17 = v12->f0xf4_32;
    *(uint32_u *)&local_e0[4] = v12->f0xf0_32;
    *(float_u *)&local_a8[4] = 1.0f / (as_f32((uint32_t)v16) / v15);
    *(uint32_u *)&local_d0[4] = v17;
    *(uint32_u *)&local_c0[4] = 0;
    sub_141360c20(local_58, local_e8, local_b8);
    sub_141360c20(local_88, a2, local_58);
    sub_1413c8360(sub_1413cc2a0(this), local_88);
    if (*(uint64_u *)(v12->f0x58_64 + 8) == (uint64_t)this) {
        sub_1413c8360(v12->f0x88_64, local_88);
        sub_1413c8360(v12->f0x98_64, local_88);
    }
    return;
}
