/* sub_1414dec10 @ 0x1414dec10
 * 528 bytes, 24 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414decab sub_1413c4fb0
 *   0x1414decc0 sub_1414e77a0
 *   0x1414decde sub_1413c5580
 *   0x1414decf8 atof (import)
 *   0x1414ded0a sub_1414e77a0
 *   0x1414ded37 strncmp (import)
 *   0x1414ded45 sub_1414e77a0
 *   0x1414ded57 sub_1414e77a0
 *   0x1414ded66 sub_1414e77a0
 *   0x1414ded84 sub_141517050
 *   0x1414dedba sub_1413c4fb0
 *   0x1414dede2 (indirect)
 *   0x1414dedef sub_1413c5580
 *   0x1414dee12 sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 * interface:
 *   signature: void sub_1414dec10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dec10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414dec10_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_0) == 57, "");

struct s_1414dec10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_32) == 40, "");

struct s_1414dec10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414dec10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_33) == 240, "");

struct s_1414dec10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414dec10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_34) == 48, "");

struct s_1414dec10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414dec10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_35) == 32, "");

struct s_1414dec10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dec10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_37) == 28, "");

struct s_1414dec10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_38) == 28, "");

struct s_1414dec10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dec10_39) == 28, "");

// 0x1414dec10 sub_1414dec10 (528 bytes)
// likely: that there is no result (heuristic)
void sub_1414dec10(struct s_1414dec10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1414dec10_32 *v1;
    bool v2;
    uint128_t v3;
    uint64_t v4, v8, v9;
    struct s_1414dec10_37 *v5;
    uint32_t v6, v12;
    struct s_1414dec10_33 *v7;
    struct s_1414dec10_38 *v10;
    struct s_1414dec10_39 *v11;
    uint8_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    local_58 = 0;
    if (a4 == 0) {
        sub_1414e77a0(&local_58);
        local_58 = 0;
    } else if (a4 == 1) {
        sub_1414e77a0(&local_58);
        local_58 = 1;
    } else if (a4 == 2) {
        v2 = (uint32_t)strncmp((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, "true", 4, a4 - 2) /* likely */ == 0;
        sub_1414e77a0(&local_58);
        local_58 = 2;
        *(uint8_t *)local_50 = v2;
    } else if (a4 == 5) {
        v3 = atof((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12, a2, a3, a4 - 5) /* likely */;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        *(uint64_u *)local_50 = v3;
        local_58 = 3;
    } else if (a4 == 6) {
        v4 = *(uint64_u *)a3 & 0xfffffffffffffffc;
        v5 = (struct s_1414dec10_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 232) + 40) + 24) + 1560), v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
        v5->f0x18_32 = v5->f0x18_32 + 1;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        local_58 = 5;
        *(ptr_u *)local_50 = v5;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6;
        if (v6 == 0) {
            sub_1413c5580(v5);
        }
    }
    if (a1->f0x38_8 == 0) {
        v7 = (struct s_1414dec10_33 *)a1->f0x10_64;
        v8 = *(uint64_u *)a2;
        shadow_3 = 0;
        v9 = v8 & 0xfffffffffffffffc;
        v10 = (struct s_1414dec10_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0xe8_64 + 40) + 24) + 1560), v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff);
        shadow_0 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        VCALL(&v1->f0x20_64, 3)((void *)v1 + 32, a1->f0x10_64, &shadow_0, &local_58, &shadow_3) /* likely */;
        v11 = (struct s_1414dec10_39 *)shadow_0;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
    } else {
        sub_141517050(v1, &local_58);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return;
}
