/* sub_141665eb0 @ 0x141665eb0
 * 160 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141665eb9 sub_14164e4b0
 *   0x141665f09 sub_141622590
 *   0x141665f45 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141665eb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141665eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141665eb0_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_0) == 72, "");

struct s_141665eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141665eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_32) == 40, "");

struct s_141665eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141665eb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_33) == 48, "");

struct s_141665eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141665eb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_34) == 48, "");

struct s_141665eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141665eb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_35) == 512, "");

struct s_141665eb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665eb0_36) == 208, "");

// 0x141665eb0 sub_141665eb0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141665eb0(struct s_141665eb0_0 *a1, uint32_t a2)
{
    struct s_141665eb0_32 *v1;
    uint64_t v2, v4;
    struct s_141665eb0_33 *v3;
    uint32_t v5, v7;
    void *v6, *v8;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14164e4b0(a1, a2);
    v1 = (struct s_141665eb0_32 *)a1->f0x0_64;
    v2 = a1->f0x40_64 << 5;
    local_20 = 0;
    v3 = (struct s_141665eb0_33 *)v1->f0x20_64;
    local_28 = 8;
    v4 = a1->f0x38_64 - 32;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x28_64 + 40) + 504) + 200);
    sub_141622590(v2 + v4, &local_28);
    v5 = local_28;
    if ((uint8_t)(v5 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v6 = (void *)local_20;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */; return;
        }
    }
    return;
}
