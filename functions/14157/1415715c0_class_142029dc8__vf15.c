/* class_142029dc8::vf15 @ 0x1415715c0
 * name: class_142029dc8::vf15 (vtable); C name class_142029dc8__vf15
 * 238 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157160c class_14200f578::class_14200f578 (3)
 *   0x141571616 class_14200f578::vf3
 *   0x141571625 class_14200f578::vf5
 *   0x141571637 sub_1413c4fb0
 *   0x14157164c sub_141622670
 *   0x141571664 sub_1413c5580
 *   0x14157167a class_14200f3e8::class_14200f3e8
 *   0x141571688 sub_141622670
 *   0x141571698 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * class: class_142029dc8 (slot 15, overrides sub_14163e6c0) [likely]
 * vtable slots:
 *   slot 15 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: void class_142029dc8__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_32 */

struct s_1415715c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415715c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415715c0_32) == 136, "");

struct s_1415715c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415715c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415715c0_33) == 24, "");

struct s_1415715c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415715c0_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415715c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415715c0_35) == 28, "");

struct s_1415715c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415715c0_36) == 28, "");

// 0x1415715c0 class_142029dc8__vf15 (238 bytes)
// likely: that there is no result (heuristic)
void class_142029dc8__vf15(struct class_142029dc8 *this, struct s_141622670_0 *a2, uint64_t a3)
{
    struct s_1415715c0_34 *v1;
    uint64_t v2;
    void *v3;
    struct s_1415715c0_35 *v4;
    struct s_1415715c0_36 *v5;
    uint32_t v6;
    uint64_t local_88;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_50;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16);
    if ((uint32_t)a3 > this->f0x60_32) {
        sub_141622670(a2, (void *)v1 + 16);
    } else {
        class_14200f578__ctor_3((struct class_14200f578 *)local_78, (uint32_t)(a3 - 1));
        class_14200f578__vf3((struct class_14200f578 *)local_78);
        v2 = local_50;
        v3 = (void *)class_14200f578__vf5((struct class_14200f578 *)local_78);
        v4 = (struct s_1415715c0_35 *)sub_1413c4fb0(v1->f0x1f8_64, v2, v3);
        local_88 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        sub_141622670(a2, &local_88);
        v5 = (struct s_1415715c0_36 *)local_88;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
        local_60 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)local_78);
    }
    return;
}
