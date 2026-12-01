/* sub_141580020 @ 0x141580020
 * 160 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580054 (indirect)
 *   0x141580062 (indirect)
 *   0x141580091 sub_141650600
 *   0x141580098 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141580020(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141580020_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141580020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_2) == 32, "");

struct s_141580020_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_3) == 4, "");

struct s_141580020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141580020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_32) == 48, "");

struct s_141580020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141580020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_33) == 152, "");

struct s_141580020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_34) == 232, "");

struct s_141580020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580020_35) == 32, "");

// 0x141580020 sub_141580020 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141580020(uint64_t a1, uint64_t a2, struct s_141580020_2 *a3, struct s_141580020_3 *a4)
{
    uint64_t v1;
    struct s_141580020_32 *v2;
    struct s_141580020_33 *v3;
    uint32_t v4, v5;
    uint8_t local_18[16];

    v1 = (int32_t)a3->f0x10_32;
    if ((uint8_t)(a3->f0x0_32 & 0x1f) != 6) {
        v2 = *(ptr_u *)(a3->f0x18_64 + 40);
    } else {
        v2 = (struct s_141580020_32 *)a3->f0x18_64;
    }
    if (VCALL(v2, 7)(v2) /* likely */ == 0) {
        return;
    }
    v3 = (struct s_141580020_33 *)VCALL(v2, 7)(v2) /* likely */;
    v4 = a4->f0x0_32;
    v5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x90_64 + 224) + (v1 << 3)) + 24);
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(a4);
        } else {
            sub_141650600(a4);
        }
    }
    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe3;
    a4->f0x0_32 = a4->f0x0_32 | 3;
    *(uint32_u *)local_18 = v5;
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
    return;
}
