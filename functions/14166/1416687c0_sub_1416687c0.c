/* sub_1416687c0 @ 0x1416687c0
 * 282 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416687d9 sub_14164e4b0
 *   0x1416687fd sub_14166b370
 *   0x141668826 sub_1413c4fb0
 *   0x14166887f sub_141576ad0
 *   0x1416688a8 (indirect)
 *   0x1416688b2 sub_141650390
 *   0x1416688c0 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416687c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416687c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416687c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_32) == 40, "");

struct s_1416687c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416687c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_33) == 48, "");

struct s_1416687c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416687c0_36 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1416687c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_34) == 152, "");

struct s_1416687c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_35) == 112, "");

struct s_1416687c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416687c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_36) == 24, "");

struct s_1416687c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_37) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416687c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416687c0_38) == 28, "");

// 0x1416687c0 sub_1416687c0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1416687c0(void *a1, uint32_t a2)
{
    struct s_1416687c0_38 *v1;
    uint32_t v2, v4, v6, v8;
    uint64_t v3;
    uint128_t v5;
    void *v7;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    sub_14164e4b0(a1, a2);
    sub_14166b370(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 144) + 104) + ((uint64_t)a2 << 3), local_38);
    v1 = (struct s_1416687c0_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40) + 16) + 504), *(uint64_u *)local_38, *(uint64_u *)&local_38[8]);
    *(ptr_u *)local_18 = v1;
    local_28 = 10;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = v1->f0x18_32;
    v3 = v1->f0x8_64 + 104;
    local_20 = 0;
    if ((uint64_t)v1 != v3) {
        v1->f0x18_32 = v2 + 1;
        v4 = 10;
    } else {
        *(uint64_u *)local_38 = 0;
        v5 = *(uint128_u *)local_38;
        local_28 = 12;
        *(uint128_u *)local_18 = v5;
        v4 = 12;
    }
    sub_141576ad0(a1 + 56, &local_28);
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            v6 = *(uint32_u *)0;
            *(uint32_u *)0 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, 0) /* likely */;
            }
        }
    }
    v8 = v1->f0x18_32;
    v1->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v1);
    }
    return;
}
