/* sub_141570c90 @ 0x141570c90
 * 220 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570cc8 class_14200f578::class_14200f578 (3)
 *   0x141570ced sub_1413c4ca0
 *   0x141570d10 (indirect)
 *   0x141570d2d sub_1413c4b20
 *   0x141570d43 class_14200f3e8::class_14200f3e8
 *   0x141570d56 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14202abe8 "Function-"
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * interface:
 *   signature: i64@rax sub_141570c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141570c90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141570c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_2) == 24, "");

struct s_141570c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141570c90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_0) == 136, "");

struct s_141570c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141570c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_32) == 48, "");

struct s_141570c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_33) == 244, "");

struct s_141570c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141570c90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_34) == 24, "");

struct s_141570c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141570c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570c90_36) == 28, "");

// 0x141570c90 sub_141570c90 (220 bytes)
// likely: the result (heuristic)
void *sub_141570c90(struct s_141570c90_0 *a1, void *a2, struct s_141570c90_2 *a3)
{
    struct s_141570c90_36 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_78;
    uint64_t local_60;
    uint64_t local_50;
    uint32_t local_48;

    class_14200f578__ctor_3((struct class_14200f578 *)&local_78, *(uint32_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 240));
    v1 = (struct s_141570c90_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 504), "Function-", 9, 0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    local_48 = (local_48 & 0xfffffff0) | 0x10;
    VCALL(&local_78, 3)(&local_78) /* likely */;
    v2 = (void *)local_50;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    sub_1413c4b20(a2, v2, v3);
    local_60 = (uint64_t)&g_1420088c8;
    class_14200f3e8__ctor((struct class_14200f3e8 *)&local_78);
    return a2;
}
