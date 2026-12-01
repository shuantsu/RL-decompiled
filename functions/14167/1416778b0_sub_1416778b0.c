/* sub_1416778b0 @ 0x1416778b0
 * 96 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416778d9 sub_141682fd0
 *   0x1416778ed sub_1413c5580
 *   0x141677900 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416778b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416778b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416778b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416778b0_0) == 48, "");

struct s_1416778b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416778b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416778b0_32) == 136, "");

struct s_1416778b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416778b0_33) == 24, "");

struct s_1416778b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416778b0_34) == 28, "");

struct s_1416778b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416778b0_35) == 28, "");

// 0x1416778b0 sub_1416778b0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1416778b0(struct s_1416778b0_0 *a1, void *a2)
{
    struct s_1416778b0_34 *v1, *v2;
    uint32_t v3, v5;
    struct s_1416778b0_35 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)sub_141682fd0((void *)a1 + 64, &shadow_0, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 112);
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_1416778b0_35 *)shadow_0;
    *(ptr_u *)a2 = v1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
