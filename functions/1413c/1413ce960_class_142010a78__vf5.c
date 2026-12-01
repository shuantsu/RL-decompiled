/* class_142010a78::vf5 @ 0x1413ce960
 * name: class_142010a78::vf5 (vtable); C name class_142010a78__vf5
 * 522 bytes, 5 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ce98f class_1420107d0::vf5
 *   0x1413cea60 sub_141360c20
 *   0x1413cea68 sub_1413cc2a0
 *   0x1413cea74 sub_1413c7cc0
 *   0x1413ceb27 sub_141360c20
 *   0x1413ceb40 sub_1413c7cc0
 *   0x1413ceb54 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142010a78 (slot 5, overrides class_1420107d0::vf5; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x142010a78 vtable_142010a78 [code]
 *   slot 5 of 0x142010d80 vtable_142010d80 [code]
 *   slot 5 of 0x142011168 vtable_142011168 [code]
 *   slot 5 of 0x142011a40 vtable_142011a40 [code]
 *   slot 5 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 5 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 5 of 0x142052058 vtable_142052058 [code]
 *   slot 5 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 5 of 0x142052d08 vtable_142052d08 [code]
 *   slot 5 of 0x142053880 vtable_142053880 [code]
 *   slot 5 of 0x142053f30 vtable_142053f30 [code]
 *   slot 5 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010a78__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf13 at 0x1413d1566, through class_1420107d0::vf5
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_1413ce960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413ce960_33 * */
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce960_32) == 97, "");

struct s_1413c7cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ce960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce960_33) == 40, "");

// 0x1413ce960 class_142010a78__vf5 (522 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__vf5(struct class_142010a78 *this, void *a2)
{
    struct s_1413ce960_32 *v1, *v2, *v8;
    uint128_t v3, v4, v5, v9, v11, v12;
    uint64_t v6, v10;
    float v7;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1413ce960_32 *)this->f0x80_64;
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)a2;
        *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)(a2 + 32);
        *(uint8_t *)(this->f0x80_64 + 96) = 1;
        v2 = (struct s_1413ce960_32 *)this->f0x80_64;
        v3 = *(uint128_u *)((void *)v2 + 48);
        local_58 = v3;
        v4 = *(uint128_u *)((void *)v2 + 64);
        local_88 = v3;
        local_48 = v4;
        v5 = *(uint128_u *)((void *)v2 + 80);
        local_78 = v4;
        local_38 = v5;
        v6 = v2->f0x0_64;
        v7 = (float)as_f64(v2->f0x8_64 ^ 0x8000000000000000);
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_d8[4] = 0x3f800000;
        local_c0 = 0x3f800000;
        *(float_u *)&local_d0[4] = v7;
        *(float_u *)&local_e0[4] = (float)as_f64(v6 ^ 0x8000000000000000);
        local_68 = v5;
        sub_141360c20(&local_58, &local_88, local_e8);
        sub_1413c7cc0(sub_1413cc2a0(this), &local_58);
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_f8 = 0;
        v8 = (struct s_1413ce960_32 *)this->f0x80_64;
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_108[4] = 0x3f800000;
        *(uint32_u *)&local_f8[8] = 0x3f800000;
        v9 = v8->f0x8_64;
        v10 = v_fconvert64to32x2((uint128_t)v8->f0x0_64);
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)local_a0 = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        local_98 = 0;
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_a8[4] = 0x3f800000;
        local_90 = 0x3f800000;
        *(uint32_u *)&local_b0[4] = v10;
        local_88 = *(uint128_u *)local_118;
        v11 = *(uint128_u *)local_f8;
        *(uint32_u *)&local_a0[4] = v_fconvert64to32x2(v9);
        v12 = *(uint128_u *)local_108;
        local_68 = v11;
        local_78 = v12;
        sub_141360c20(local_118, &local_88, local_b8);
        sub_1413c7cc0(*(uint64_u *)(*(uint64_u *)(this->f0x80_64 + 32) + 32), local_118);
    } else {
        class_1420107d0__vf5((struct class_1420107d0 *)this, a2);
    }
    return;
}
