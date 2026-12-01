/* sub_141543b20 @ 0x141543b20
 * 347 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141543b6a sub_141626760
 *   0x141543b8c sub_141613380
 *   0x141543b97 sub_14165b0c0
 *   0x141543bab sub_1413c5580
 *   0x141543bc3 class_14200f608::class_14200f608 (2)
 *   0x141543bf0 (indirect)
 *   0x141543bfd sub_1413af3c0
 *   0x141543c0e sub_1405b0510
 *   0x141543c20 sub_1413c4fb0
 *   0x141543c35 sub_141622670
 *   0x141543c45 sub_1413c5580
 *   0x141543c5b class_14200f3e8::class_14200f3e8
 *   0x141543c6b __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 * interface:
 *   signature: void sub_141543b20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141543b20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_2) == 20, "");

struct s_141543b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141543b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_1) == 24, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141543b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_32) == 28, "");

struct s_141543b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_33) == 8, "");

struct s_141543b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141543b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_35) == 28, "");

struct s_141543b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543b20_36) == 28, "");

// 0x141543b20 sub_141543b20 (347 bytes)
// likely: that there is no result (heuristic)
void sub_141543b20(uint64_t a1, struct s_141543b20_1 *a2, struct s_141543b20_2 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v6, v7, v15;
    struct s_141626760_0 *v2;
    struct s_141543b20_32 *v3;
    uint128_t v5;
    void *v8;
    struct s_141543b20_33 *v9;
    struct s_141543b20_34 *v10;
    uint64_t v11, v12;
    struct s_141543b20_35 *v13;
    struct s_141543b20_36 *v14;
    uint8_t local_208[4];
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[24];
    uint64_t local_1d8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1a8;

    v1 = a5;
    v2 = (struct s_141626760_0 *)a6;
    local_204 = 0;
    if (v1 != 0) {
        if (*(uint8_t *)sub_141626760(v2, local_208, &local_204) == 0) {
            return;
        }
        if (local_204 >= 21) {
            sub_14165b0c0(a2, sub_141613380(&local_200, 1002, a2));
            v3 = (struct s_141543b20_32 *)local_1f8;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) {
                return;
            }
            sub_1413c5580(v3);
            return;
        }
    }
    v5 = v_sitof32to64x2((uint64_t)a3->f0x10_32);
    class_14200f608__ctor_2((struct class_14200f608 *)&local_1d8, v5);
    v6 = local_1b8;
    v7 = (v6 ^ local_204) & 0x1f;
    local_1a8 = 1;
    v8 = (void *)local_1d8;
    local_1b8 = v6 ^ v7;
    VTCALL(v8, 3)(&local_1d8, v5) /* likely */;
    v9 = (struct s_141543b20_33 *)sub_1413af3c0(&local_1d8, local_1f0);
    v10 = (struct s_141543b20_34 *)a2->f0x10_64;
    v11 = v9->f0x0_64;
    v12 = sub_1405b0510(&local_1d8);
    v13 = (struct s_141543b20_35 *)sub_1413c4fb0(v10->f0x1f8_64, v11, v12);
    local_200 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_141622670(a4, &local_200);
    v14 = (struct s_141543b20_36 *)local_200;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    local_1c0 = (uint64_t)&g_1420088c8;
    class_14200f3e8__ctor((struct class_14200f3e8 *)&local_1d8);
    return;
}
