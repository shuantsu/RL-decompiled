/* sub_140944700 @ 0x140944700
 * 96 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944722 (indirect)
 *   0x14094472f sub_140575eb0
 *   0x14094474f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140944700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140944700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140944700_1 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944700_0) == 36, "");

struct s_140944700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944700_1) == 48, "");

struct s_140944700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944700_32) == 20, "");

// 0x140944700 sub_140944700 (96 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_140944700_0 *sub_140944700(struct s_140944700_0 *a1, struct s_140944700_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_140944700_1 *v2;
    struct s_140944700_32 *v3;
    void *v4;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = ((fn_t)a2->f0x28_64)(a4) /* likely */;
    v2 = (struct s_140944700_1 *)a1->f0x8_64;
    a1->f0x0_64 = v1;
    v3 = (struct s_140944700_32 *)sub_140575eb0(v2->f0x10_64);
    v4 = (void *)a1->f0x0_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)v3;
    a1->f0x20_32 = v3->f0x10_32;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, a3) /* likely */;
    }
    return a1;
}
