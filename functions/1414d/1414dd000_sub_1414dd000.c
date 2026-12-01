/* sub_1414dd000 @ 0x1414dd000
 * 485 bytes, 25 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dd032 sub_1415333a0
 *   0x1414dd03e sub_1414d8df0
 *   0x1414dd04d sub_1414e77a0
 *   0x1414dd070 sub_141533860
 *   0x1414dd079 sub_1414e77a0
 *   0x1414dd094 sub_1413c5580
 *   0x1414dd0b4 sub_141533860
 *   0x1414dd0cd sub_141533860
 *   0x1414dd0de sub_1413c47d0
 *   0x1414dd0ed sub_1413c5580
 *   0x1414dd0f6 sub_1414e77a0
 *   0x1414dd114 sub_1413c5580
 *   0x1414dd123 sub_1413c5580
 *   0x1414dd132 sub_1414e77a0
 *   0x1414dd14b sub_141533860
 *   0x1414dd158 sub_1414e77a0
 *   0x1414dd172 sub_1413c5580
 *   0x1414dd184 sub_141532de0
 *   0x1414dd1a0 sub_1414e77a0
 *   0x1414dd1d7 sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dd000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414dd000_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414dd000_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_0) == 16, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dd000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_32) == 28, "");

struct s_1414dd000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_33) == 28, "");

struct s_1414dd000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_34) == 28, "");

struct s_1414dd000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_35) == 28, "");

struct s_1414dd000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_36) == 28, "");

struct s_1414dd000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd000_37) == 28, "");

// 0x1414dd000 sub_1414dd000 (485 bytes)
// likely: that there is no result (heuristic)
void sub_1414dd000(struct s_1414dd000_0 *a1, struct s_141532de0_1 *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1414dd000_32 *v2;
    uint32_t v3, v5, v8, v10, v12;
    struct s_1414dd000_33 *v4;
    struct s_1414dd000_34 *v6;
    struct s_1414dd000_35 *v7;
    struct s_1414dd000_36 *v9;
    struct s_1414dd000_37 *v11;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t local_38;
    uint32_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_58 = 0;
    sub_1414d8df0(&local_58, sub_1415333a0(a1, &local_38, a2, 0) /* likely */);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    if (local_58 != 5) {
        sub_141532de0(&local_58, a2, /*out xmm0*/ &v1);
        if (a1->f0x0_8 >= 5) {
            sub_1414e77a0(a1);
        }
        a1->f0x8_64 = as_u64(as_f64((uint64_t)v1) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)a3)));
        a1->f0x0_8 = 3;
    } else {
        sub_141533860(&local_58, &shadow_3, a2, 0xffffffff, 0);
        sub_1414e77a0(&local_58);
        v2 = (struct s_1414dd000_32 *)shadow_3;
        local_58 = 5;
        local_50 = (uint64_t)v2;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3;
        if (v3 == 0) {
            sub_1413c5580(v2);
        }
        local_38 = 4;
        local_30 = a3;
        sub_141533860(&local_38, &local_60, a2, 0xffffffff, 0);
        sub_141533860(&local_58, &shadow_3, a2, 0xffffffff, 0);
        sub_1413c47d0(&shadow_3, &local_68, &local_60);
        v4 = (struct s_1414dd000_33 *)shadow_3;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
        sub_1414e77a0(&local_58);
        v6 = (struct s_1414dd000_34 *)local_68;
        local_58 = 5;
        local_50 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        v7 = (struct s_1414dd000_35 *)local_68;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v9 = (struct s_1414dd000_36 *)local_60;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        if (local_38 >= 5) {
            sub_1414e77a0(&local_38);
        }
        sub_141533860(&local_58, &shadow_3, a2, 0xffffffff, 0);
        if (a1->f0x0_8 >= 5) {
            sub_1414e77a0(a1);
        }
        v11 = (struct s_1414dd000_37 *)shadow_3;
        a1->f0x0_8 = 5;
        a1->f0x8_64 = (uint64_t)v11;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12;
        if (v12 == 0) {
            sub_1413c5580(v11);
        }
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return;
}
