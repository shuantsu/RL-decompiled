/* class_14201e508::vf8_off32 @ 0x141535ef0
 * name: class_14201e508::vf8_off32 (vtable); C name class_14201e508__vf8_off32
 * 397 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535f28 sub_1415361c0
 *   0x141535f84 (indirect)
 *   0x141535fc7 class_14200f578::class_14200f578 (5)
 *   0x141535fd1 class_14200f578::vf3
 *   0x141535fe0 sub_1413af3c0
 *   0x141536009 sub_1413c4fb0
 *   0x141536027 (indirect)
 *   0x141536035 sub_1413c5580
 *   0x141536044 class_14200f3e8::class_14200f3e8
 *   0x141536068 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * class: class_14201e508 (slot 8 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 8 of 0x14201e550 vtable_14201e550 [code]
 * interface:
 *   signature: i64@rax class_14201e508__vf8_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141535ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141535ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ef0_32) == 48, "");

struct s_141535ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141535ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ef0_33) == 32, "");

struct s_141535ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ef0_34) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141535ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ef0_35) == 28, "");

struct s_141535ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ef0_36) == 28, "");

// 0x141535ef0 class_14201e508__vf8_off32 (397 bytes)
// likely: the result (heuristic)
uint64_t class_14201e508__vf8_off32(struct class_14201a6b0 *this, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8;
    void *v6;
    struct s_141535ef0_35 *v9;
    struct s_141535ef0_36 *v10;
    uint32_t v11;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[24];
    uint64_t local_90;

    sub_1415361c0(this, a2, a3, a4, a5);
    v1 = *(uint64_u *)((void *)this + 88);
    v2 = v1 > 7 ? 8 : v1;
    if (v2 == 0) {
        v3 = 0;
        v4 = 8;
    } else {
        v3 = 0;
        do {
            v4 = *(uint64_u *)((void *)this + 80);
            v5 = *(uint64_u *)(v4 + (v3 << 3));
            if (v5 != 0) {
                v4 = VCALL(a3, 1)(a3, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 312 + ((int64_t)(int32_t)(v3 + 143) << 3), v5, 0) /* likely */;
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    if (v3 >= v1) {
        return v4;
    }
    do {
        v6 = (void *)this + 80;
        v4 = *(uint64_u *)v6;
        v7 = v3 << 3;
        if (*(uint64_u *)(v4 + v7) == 0) goto continue_b11;
        class_14200f578__ctor_5((struct class_14200f578 *)local_a8, v3);
        class_14200f578__vf3((struct class_14200f578 *)local_a8);
        sub_1413af3c0(local_a8, &local_c0);
        v8 = *(uint64_u *)v6 + v7;
        v9 = (struct s_141535ef0_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), local_c0, local_b8);
        local_c8 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        VCALL(a3, 1)(a3, &local_c8, *(uint64_u *)v8, 0) /* likely */;
        v10 = (struct s_141535ef0_36 *)local_c8;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        local_90 = (uint64_t)&g_1420088c8;
        v4 = class_14200f3e8__ctor((struct class_14200f3e8 *)local_a8);
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v1);
    return v4;
}
