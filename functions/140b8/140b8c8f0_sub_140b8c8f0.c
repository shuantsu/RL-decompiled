/* sub_140b8c8f0 @ 0x140b8c8f0
 * 836 bytes, 19 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8cb89 class_141b5d378::class_141b5d378 (2)
 *   0x140b8cb9c sub_140324820
 *   0x140b8cbde sub_140b8c8f0
 *   0x140b8cbfc sub_140a4e130
 *   0x140b8cc15 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d60e88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b8c8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8c8f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c8f0_2) == 12, "");

struct s_140b8c8f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_140b8c8f0_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[832];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[372];
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c8f0_1) == 1348, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32, f0xf4_32 */

struct s_140b8c8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c8f0_32) == 12, "");

// 0x140b8c8f0 sub_140b8c8f0 (836 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140b8c8f0(struct class_141d60e88 *this, struct s_140b8c8f0_1 *a2, struct s_140b8c8f0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_140b8c8f0_32 *v1;
    int32_t v2, v6, v7, v13;
    uint64_t v3;
    uint32_t v4, v5;
    float v8, v9, v10, v11, v12;
    uint64_t local_6e8;
    uint64_t local_6e0;
    uint64_t local_6d8;
    uint32_t local_6d0;
    uint32_t local_6c8;
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint32_t local_6a8;
    uint64_t local_6a0;
    uint64_t local_698;
    uint32_t local_688;
    uint64_t local_678;
    uint32_t local_670;
    uint128_t local_668;
    uint8_t local_658[16];
    uint64_t local_648;
    uint64_t local_640;
    uint8_t local_638[32];
    uint32_t local_618;

    v1 = (struct s_140b8c8f0_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = a2->f0x20_32;
        if (v2 != -1) {
            if (v2 <= (int32_t)v1->f0x8_32) {
                a2 = *(ptr_u *)(v1->f0x0_64 + ((int64_t)v2 << 3));
                goto L_b4;
            }
            if (v2 != -1) goto L_b4;
        }
        local_648 = 0;
        local_640 = 0;
        local_668 = 0;
        local_688 = local_688 | 0x1f;
        local_678 = 0;
        local_670 = 0;
        local_698 = 0;
        local_6a0 = (uint64_t)local_658;
        local_6a8 = 0;
        local_6b0 = (uint64_t)&local_668;
        local_6b8 = 1;
        local_6c0 = (uint64_t)&local_678;
        local_6c8 = 0;
        local_6d0 = a2->f0x540_32;
        local_6d8 = (uint64_t)&local_688;
        local_6e0 = (uint64_t)a2 + 368;
        local_6e8 = (uint64_t)a2 + 320;
        class_141b5d378__ctor_2((struct class_141b5d378 *)local_638, a2->f0x10_64, a2->f0x18_64, 0xffffffff, v1, a2->f0x30_64, a2->f0x38_64, a2->f0x40_64, a2->f0x48_64, a2->f0x60_64, a2->f0x68_32, a2->f0x6c_32, a2->f0x70_32, a2->f0x74_32, a2->f0x78_32, a2->f0x7c_32, (void *)a2 + 160, (void *)a2 + 224, (void *)a2 + 288, (void *)a2 + 304, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8));
        v3 = local_648;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_648 = 0;
        }
        if (*(int32_u *)(a2->f0x28_64 + 8) < 1) {
            v4 = 0;
        } else {
            v5 = a5;
            v6 = 0;
            v4 = 0;
            do {
                local_618 = v6;
                v4 = (uint32_t)sub_140b8c8f0(this, local_638, a3, a4, v5) /* likely */ == 1 ? 1 : v4;
                v7 = v6 + 1;
                v6 = v7;
            } while (v6 < *(int32_u *)(a2->f0x28_64 + 8));
        }
        sub_140a4e130(local_638);
        return v4;
    }
L_b4:
    v8 = a2->f0x3c0_f32 - a3->f0x0_f32;
    v9 = a2->f0x3c4_f32 - a3->f0x4_f32;
    v10 = a2->f0x3c8_f32 - a3->f0x8_f32;
    v11 = v9 * v9 + v8 * v8 + v10 * v10;
    v12 = this->f0xf4_f32;
    if (v12 >= v11) {
        return 1;
    }
    if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
        if (!(v12 > 0.0f)) {
            return 0;
        }
        v13 = f32_to_i32_trunc(v11 / v12);
        if ((int32_t)(this->f0xec_32 + this->f0xe8_32) % (v13 > 0 ? v13 : 1) != 0) {
            return 0;
        }
        return 1;
    }
    return 1;
}
