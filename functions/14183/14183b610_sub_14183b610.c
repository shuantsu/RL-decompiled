/* sub_14183b610 @ 0x14183b610
 * 205 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b636 (indirect)
 *   0x14183b68a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208a020 g_14208a020 stored
 * interface:
 *   signature: i8@rax sub_14183b610(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183b610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b610_0) == 40, "");

struct s_14183b610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b610_1) == 24, "");

struct s_14183b610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2472];
    uint64_t f0x9a8_64;
    uint64_t f0x9b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b610_32) == 2488, "");

// 0x14183b610 sub_14183b610 (205 bytes)
// likely: the result (heuristic)
int8_t sub_14183b610(struct s_14183b610_0 *a1, struct s_14183b610_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7;
    struct s_14183b610_32 *v2;
    uint32_t v4;
    uint8_t v6;
    uint8_t local_48[16];
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_14183b610_32 *)VCALL(v1, 1)(v1) /* likely */;
    v2->f0x9b0_64 = v2->f0x9a8_64;
    v3 = (void *)a1->f0x18_64;
    v4 = a2->f0x14_32;
    local_38 = *(uint128_u *)a2;
    local_28 = a2->f0x10_32;
    local_24 = v4;
    if ((uint8_t)VCALL(v3, 96)(v3, &local_38, a3, local_48, &g_14208a020, (void *)v2 + 2472) /* likely */ == 0) {
        v5 = (void *)a5;
        *(uint32_u *)a4 = 0;
        *(uint64_u *)v5 = 0;
        v6 = 0;
    } else {
        *(uint32_u *)a4 = (uint32_t)((v2->f0x9b0_64 - v2->f0x9a8_64) >> 2);
        v7 = (void *)a5;
        *(uint64_u *)v7 = v2->f0x9a8_64;
        v6 = 1;
    }
    return v6;
}
