/* class_142094950::vf123 @ 0x14187fc10
 * name: class_142094950::vf123 (vtable); C name class_142094950__vf123
 * 609 bytes, 4 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187fc3a class_1420931d0::vf123
 *   0x14187fcaa sub_14186eea0
 *   0x14187fcb4 sub_1417bd820
 *   0x14187fd4d sub_14180ae20
 *   0x14187fda8 sub_14180ae20
 *   0x14187fe03 sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ac3c g_14255ac3c read 4
 * class: class_142094950 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: void class_142094950__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_14187fc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fc10_32) == 48, "");

// 0x14187fc10 class_142094950__vf123 (609 bytes)
// likely: that there is no result (heuristic)
void class_142094950__vf123(struct class_142094950 *this, struct s_14180ae20_0 *a2)
{
    uint64_t v1, v3;
    struct s_14187fc10_32 *v2;
    uint128_t v4, v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    if ((this->f0x1a8_8 & 8) != 0) {
        class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
        if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
            v1 = sub_14186eea0(this);
            v2 = (struct s_14187fc10_32 *)sub_1417bd820(this);
            v3 = (uint32_t)v1;
            v4 = *(uint128_u *)v2;
            *(uint128_u *)local_d8 = v4;
            v5 = *(uint128_u *)((void *)v2 + 16);
            *(uint128_u *)local_c8 = v5;
            local_b8 = v2->f0x20_32;
            v6 = local_b8;
            local_b4 = v2->f0x24_32;
            local_b0 = v2->f0x28_32;
            local_ac = v2->f0x2c_32;
            sub_14180ae20(a2, 20, local_d8, v3, this->f0x1d8_32, 0);
            v7 = this->f0x1d8_32;
            v8 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
            *(uint32_u *)local_d8 = v8;
            *(uint32_u *)&local_d8[12] = v5;
            v9 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            *(uint32_u *)&local_c8[8] = v9;
            v10 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
            *(uint32_u *)&local_d8[4] = v10;
            v11 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
            *(uint32_u *)local_c8 = v11;
            *(uint32_u *)&local_c8[12] = v6;
            *(uint32_u *)&local_d8[8] = v4;
            v12 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
            *(uint32_u *)&local_c8[4] = v12;
            v13 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
            local_b8 = v13;
            sub_14180ae20(a2, 20, local_d8, v3, v7, 0);
            v14 = this->f0x1d8_32;
            *(uint32_u *)local_d8 = v10;
            *(uint32_u *)&local_d8[12] = v11;
            *(uint32_u *)&local_c8[8] = v6;
            *(uint32_u *)&local_d8[4] = v4;
            *(uint32_u *)local_c8 = v12;
            *(uint32_u *)&local_c8[12] = v13;
            *(uint32_u *)&local_d8[8] = v8;
            *(uint32_u *)&local_c8[4] = v5;
            local_b8 = v9;
            sub_14180ae20(a2, 20, local_d8, v3, v14, 0);
        }
    }
    return;
}
