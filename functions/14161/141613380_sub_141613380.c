/* sub_141613380 @ 0x141613380
 * 311 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416133c2 sub_1413741b0
 *   0x1416133e7 class_14200f718::class_14200f718
 *   0x1416133f8 sub_1413b0060
 *   0x141613407 sub_141381120
 *   0x141613411 sub_1413aeba0
 *   0x14161341b class_14200f718::~class_14200f718
 *   0x141613448 sub_1413c4fb0
 *   0x14161345e sub_1413c5580
 *   0x141613470 sub_1413c5580
 *   0x141613495 (indirect)
 *   0x1416134a7 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142055058 "Error #{0}"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141613380(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613380_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141613380_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141613380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613380_0) == 16, "");

struct s_141613380_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613380_2) == 24, "");

struct s_141613380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141613380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613380_32) == 512, "");

struct s_141613380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613380_33) == 92, "");

struct s_141613380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613380_34) == 28, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x141613380 sub_141613380 (311 bytes)
// likely: the result (heuristic)
struct s_141613380_0 *sub_141613380(struct s_141613380_0 *a1, uint32_t a2, struct s_141613380_2 *a3)
{
    struct s_141613380_33 *v1;
    uint64_t v2;
    struct s_141613380_34 *v3, *v4;
    uint32_t v5, v6, v9;
    void *v7, *v8, *v10;
    uint32_t local_458;
    uint64_t local_450;
    uint32_t local_448;
    uint64_t local_440;
    uint8_t local_428[1024];

    a1->f0x0_32 = a2;
    v1 = *(ptr_u *)(a3->f0x10_64 + 504);
    a1->f0x8_64 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    sub_1413741b0(&local_450);
    local_458 = a2;
    local_440 = (uint64_t)&local_450;
    local_448 = 0;
    class_14200f718__ctor((struct class_14200f718 *)local_428, &local_448);
    sub_1413b0060(local_428, "Error #{0}");
    sub_141381120(local_428, &local_458);
    sub_1413aeba0(local_428);
    class_14200f718__dtor((struct class_14200f718 *)local_428);
    v2 = local_450 & 0xfffffffffffffffc;
    v3 = (struct s_141613380_34 *)sub_1413c4fb0(*(uint64_u *)(a3->f0x10_64 + 504), v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    v3->f0x18_32 = v3->f0x18_32 + 2;
    v4 = (struct s_141613380_34 *)a1->f0x8_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    a1->f0x8_64 = (uint64_t)v3;
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    v7 = (void *)(local_450 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return a1;
}
