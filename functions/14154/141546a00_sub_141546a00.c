/* sub_141546a00 @ 0x141546a00
 * 345 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546a46 class_14200f578::class_14200f578 (3)
 *   0x141546a64 sub_1413c4ca0
 *   0x141546a89 (indirect)
 *   0x141546aa4 sub_1413c4b20
 *   0x141546abb sub_1413c4b20
 *   0x141546ac8 sub_141622670
 *   0x141546ad8 sub_1413c5580
 *   0x141546aee class_14200f3e8::class_14200f3e8
 *   0x141546b0e sub_1413c4ca0
 *   0x141546b23 sub_141622670
 *   0x141546b33 sub_1413c5580
 *   0x141546b43 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14202abb8 "function Function() {}"
 *   0x14202abd0 "[object Function-"
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142028318 g_142028318 arg
 * interface:
 *   signature: void sub_141546a00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141546a00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_2) == 20, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141546a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141546a00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_1) == 24, "");

struct s_141546a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141546a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_33) == 28, "");

struct s_141546a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_34) == 28, "");

struct s_141546a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_35) == 28, "");

struct s_141546a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546a00_36) == 28, "");

// 0x141546a00 sub_141546a00 (345 bytes)
// likely: that there is no result (heuristic)
void sub_141546a00(uint64_t a1, struct s_141546a00_1 *a2, struct s_141546a00_2 *a3, struct s_141622670_0 *a4)
{
    uint32_t v1, v4, v9;
    struct s_141546a00_35 *v2;
    struct s_141546a00_36 *v3;
    struct s_141546a00_33 *v5;
    void *v6;
    uint64_t v7;
    struct s_141546a00_34 *v8;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_60;
    uint64_t local_50;
    uint32_t local_48;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 14 || v1 != 5) {
        v2 = (struct s_141546a00_35 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "function Function() {}", 22, 0);
        local_88 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_141622670(a4, &local_88);
        v3 = (struct s_141546a00_36 *)local_88;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    } else {
        class_14200f578__ctor_3((struct class_14200f578 *)&local_78, a3->f0x10_32);
        v5 = (struct s_141546a00_33 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "[object Function-", 17, 0);
        local_88 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        local_48 = (local_48 & 0xfffffff0) | 0x10;
        VCALL(&local_78, 3)(&local_78) /* likely */;
        v6 = (void *)local_50;
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(v6 + v7) != 0);
        sub_1413c4b20(&local_88, v6, v7);
        sub_1413c4b20(&local_88, &g_142028318, 1);
        sub_141622670(a4, &local_88);
        v8 = (struct s_141546a00_34 *)local_88;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        local_60 = (uint64_t)&g_1420088c8;
        class_14200f3e8__ctor((struct class_14200f3e8 *)&local_78);
    }
    return;
}
