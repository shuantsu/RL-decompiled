/* sub_140785750 @ 0x140785750
 * 563 bytes, 16 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078576f __chkstk
 *   0x14078579e sub_1407889e0
 *   0x14078584f sub_140791400
 *   0x140785859 sub_14077dc20
 *   0x1407858a3 sub_1403ae8f0
 *   0x1407858c2 sub_1407d40c0
 *   0x1407858e3 sub_1402d7bd0
 *   0x140785904 sub_140324c10
 *   0x14078591e sub_14077dc20
 *   0x140785942 sub_140324820
 *   0x14078595d __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140785750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ad250_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140785750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785750_2) == 16, "");

struct s_140785750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785750_1) == 12, "");

struct s_140785750_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785750_0) == 12, "");

struct s_140785750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785750_32) == 136, "");

struct s_140785750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785750_33) == 928, "");

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

// 0x140785750 sub_140785750 (563 bytes)
// likely: the result (heuristic)
uint64_t sub_140785750(struct s_140785750_0 *a1, struct s_140785750_1 *a2, struct s_140785750_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v9, v10;
    struct s_140785750_32 *v2;
    struct s_140785750_33 *v4;
    int32_t v5, v6, v7;
    uint32_t local_1998;
    uint32_t local_1994;
    uint32_t local_1990;
    uint32_t local_198c;
    uint32_t local_1988;
    uint32_t local_1984;
    uint32_t local_1980;
    uint32_t local_197c;
    uint64_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;

    __chkstk();
    v1 = sub_1407889e0(0);
    if (v1 == 0) {
        return v1;
    }
    local_1998 = a1->f0x0_32;
    local_1994 = a1->f0x4_32;
    local_1990 = a1->f0x8_32;
    local_198c = 0;
    local_1988 = a2->f0x0_32;
    local_1984 = a2->f0x4_32;
    local_1980 = a2->f0x8_32;
    local_197c = 0;
    local_1978 = v1;
    local_1968 = *(uint128_u *)(v1 + 224);
    local_1958 = *(uint128_u *)(v1 + 240);
    local_1948 = *(uint128_u *)(v1 + 256);
    local_78 = 0;
    local_68 = 0;
    local_58 = v1;
    local_50 = 0;
    sub_140791400(&local_1998);
    sub_14077dc20(&local_1998);
    while (local_1978 != 0) {
        v2 = (struct s_140785750_32 *)local_58;
        v3 = v2->f0x80_64;
        v4 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v3 != 0)) & (uint64_t)v2) | v3) + ((int64_t)(int32_t)local_50 << 3));
        if ((uint32_t)sub_1403ae8f0(v4) == 0) goto continue_140785913;
        if (a4 == 1) {
            if (sub_1407d40c0(v4->f0x398_64, a1, -1.0f, a4) == 0) goto continue_140785913;
        }
        v5 = a3->f0x8_32;
        v6 = a3->f0xc_32;
        v7 = v5 + 1;
        a3->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a3->f0xc_32 = v8;
            v9 = a3->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a3->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v5 << 3)) = v4;
    continue_140785913:
        local_50 = local_50 + 1;
        sub_14077dc20(&local_1998);
    }
    local_68 = 0;
    v10 = local_78;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return (int32_t)a3->f0x8_32 > 0;
}
