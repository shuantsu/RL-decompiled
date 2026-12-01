/* sub_14134c770 @ 0x14134c770
 * 273 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c779 __chkstk
 *   0x14134c7bf sub_141215320
 *   0x14134c7f3 sub_1412153d0
 *   0x14134c81f sub_141215300
 *   0x14134c851 (indirect)
 *   0x14134c858 sub_1411ef680
 *   0x14134c871 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f8cb14 "type"
 * interface:
 *   signature: i32@rax sub_14134c770(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14134c770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c770_2) == 16, "");

struct s_14134c770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c770_32) == 40, "");

struct s_14134c770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c770_33) == 40, "");

struct s_14134c770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c770_34) == 40, "");

// 0x14134c770 sub_14134c770 (273 bytes)
// likely: the result (heuristic)
int32_t sub_14134c770(uint64_t a1, uint32_t a2, struct s_14134c770_2 *a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2;
    struct s_14134c770_32 *v3;
    struct s_14134c770_33 *v6;
    struct s_14134c770_34 *v7;
    uint32_t local_d8;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    __chkstk();
    v1 = a5;
    local_d8 = a2;
    if (a3 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_14134c770_32 *)sub_141215320(local_d0, "type", &local_d8);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        local_a8 = *(uint128_u *)v3;
        local_98 = *(uint128_u *)((void *)v3 + 16);
        local_88 = v3->f0x20_64;
        v6 = (struct s_14134c770_33 *)sub_1412153d0(local_d0, "data", v5, v4);
        local_80 = *(uint128_u *)v6;
        local_70 = *(uint128_u *)((void *)v6 + 16);
        local_60 = v6->f0x20_64;
        v7 = (struct s_14134c770_34 *)sub_141215300(local_d0);
        local_58 = *(uint128_u *)v7;
        local_48 = *(uint128_u *)((void *)v7 + 16);
        local_38 = v7->f0x20_64;
        v8 = a4(&local_a8, v1, v5, v4) /* likely */;
        sub_1411ef680(a3);
        v2 = v8;
    }
    return v2;
}
