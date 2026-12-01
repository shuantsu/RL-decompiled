/* sub_1402c5030 @ 0x1402c5030
 * 523 bytes, 15 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c50aa sub_14027f9b0
 *   0x1402c50e5 sub_14027f9b0
 *   0x1402c5174 sub_14027c000
 *   0x1402c520c __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a62628 g_141a62628 stored
 *   0x1423b0770 g_1423b0770 write|arg 16
 *   0x1423b0780 g_1423b0780 read|write 4
 * interface:
 *   signature: void sub_1402c5030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5030_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5030_2) == 88, "");

struct class_141a629e8; /* likely: a class, its layout is in types.h; fields used here: f0x118_32 */

struct s_1402c5030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5030_32) == 216, "");

// 0x1402c5030 sub_1402c5030 (523 bytes)
// likely: that there is no result (heuristic)
void sub_1402c5030(uint64_t a1, struct class_141a629e8 *a2, struct s_1402c5030_2 *a3)
{
    uint32_t v1, v2, v7;
    void *v3, *v5;
    uint128_t v4, v9, v10;
    float v6, v12, v13, v14, v15;
    uint64_t v8;
    struct s_1402c5030_32 *v11;
    int32_t v16;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1423b0780;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423b0780 = v1 | 1;
        *(uint64_u *)&g_1423b0770 = 0;
        *(uint64_u *)((void *)&g_1423b0770 + 8) = 0x3f80000000000000;
    }
    sub_14027f9b0(&local_f8, &g_1423b0770);
    local_c8 = *(uint128_u *)&a3->f0x30_32;
    v2 = *(uint32_u *)&g_1423b0780;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1423b0780 = v2 | 1;
        *(uint64_u *)&g_1423b0770 = 0;
        *(uint64_u *)((void *)&g_1423b0770 + 8) = 0x3f80000000000000;
    }
    sub_14027f9b0(local_b8, &g_1423b0770);
    v3 = (void *)a3 + 16;
    v4 = *(uint128_u *)v3;
    local_88 = v4;
    if ((int32_t)a2->f0x118_32 >= 1) {
        v5 = (void *)a2 + 24;
        v6 = 1.0f;
        v7 = 0;
        v8 = 0;
        v9 = local_f8;
        v10 = local_e8;
        for (;;) {
            v11 = *(ptr_u *)v5;
            local_150 = 0x3f800000;
            local_148 = 0;
            local_140 = 0xffff0001;
            local_13c = 0;
            local_158 = (uint64_t)&g_141a62628;
            local_138 = local_c8;
            local_128 = v4;
            sub_14027c000(&local_f8, local_b8, v11, v11->f0xd0_64, (void *)v11 + 16, &local_158);
            v12 = as_f32(local_150);
            if (v6 > v12) {
                v13 = *(float_u *)&local_108[8] - a3->f0x38_f32;
                v14 = *(float_u *)&local_108[4] - a3->f0x34_f32;
                v15 = *(float_u *)local_108 - a3->f0x30_f32;
                if (v15 * v15 + v14 * v14 + v13 * v13 >= a3->f0x54_f32) {
                    v6 = v12;
                    v8 = local_148;
                    v9 = *(uint128_u *)local_108;
                    v10 = local_118;
                }
            }
            v16 = v7 + 1;
            if (v16 >= (int32_t)a2->f0x118_32) break;
            v5 = v5 + 8;
            v4 = local_88;
            v7 = v16;
        }
        if (v8 != 0) {
            *(uint128_u *)v3 = v9;
            *(uint128_u *)a3 = v10;
            a3->f0x40_8 = 1;
            a3->f0x48_64 = v8;
            return;
        }
    }
    a3->f0x40_8 = 0;
    a3->f0x48_64 = 0;
    return;
}
