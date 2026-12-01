/* sub_14160ecb0 @ 0x14160ecb0
 * 183 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160ece8 (indirect)
 *   0x14160ed5d sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142536018 g_142536018 read 8
 *   0x142536020 g_142536020 read 4
 * interface:
 *   signature: void sub_14160ecb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160ecb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_2) == 24, "");

struct s_14160ecb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14160ecb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_1) == 24, "");

struct s_14160ecb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14160ecb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_32) == 512, "");

struct s_14160ecb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_33) == 92, "");

struct s_14160ecb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_34) == 177, "");

struct s_14160ecb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_35) == 16, "");

struct s_14160ecb0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14160ecb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_36) == 24, "");

struct s_14160ecb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_37) == 28, "");

struct s_14160ecb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ecb0_38) == 28, "");

// 0x14160ecb0 sub_14160ecb0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_14160ecb0(uint64_t a1, struct s_14160ecb0_1 *a2, struct s_14160ecb0_2 *a3, uint64_t a4)
{
    uint64_t v1, v6;
    struct s_14160ecb0_33 *v2;
    struct s_14160ecb0_35 *v3;
    struct s_14160ecb0_36 *v4;
    void *v5;
    struct s_14160ecb0_38 *v7;
    uint32_t v8;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    ((fn_t)*(uint64_u *)&g_142536018)(*(int32_u *)&g_142536020 + v1, &local_18) /* likely */;
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v3 = (struct s_14160ecb0_35 *)local_18;
        v4 = (struct s_14160ecb0_36 *)local_20;
        if ((uint64_t)v3 != v3->f0x8_64 + 104) {
            v4->f0x0_32 = v4->f0x0_32 & 0xffffffea;
            v5 = (void *)local_20;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 0xa;
            *(uint64_u *)local_38 = local_18;
            *(uint128_u *)&v4->f0x10_64 = *(uint128_u *)local_38;
            v6 = v4->f0x10_64 + 24;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        } else {
            v4->f0x0_32 = v4->f0x0_32 & 0xffffffec;
            v4->f0x0_32 = v4->f0x0_32 | 0xc;
            *(uint64_u *)local_38 = 0;
            *(uint128_u *)&v4->f0x10_64 = *(uint128_u *)local_38;
        }
    }
    v7 = (struct s_14160ecb0_38 *)local_18;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
