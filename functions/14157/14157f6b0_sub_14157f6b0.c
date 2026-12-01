/* sub_14157f6b0 @ 0x14157f6b0
 * 270 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f75a sub_1413c5580
 *   0x14157f773 sub_1413c5580
 *   0x14157f787 (indirect)
 *   0x14157f798 sub_1413c5580
 *   0x14157f7ab sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157f6b0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157f6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157f6b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_0) == 48, "");

struct s_14157f6b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157f6b0_36 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14157f6b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_3) == 56, "");

struct s_14157f6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157f6b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_32) == 136, "");

struct s_14157f6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_14157f6b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_33) == 736, "");

struct s_14157f6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157f6b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_34) == 24, "");

struct s_14157f6b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_35) == 568, "");

struct s_14157f6b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_36) == 28, "");

struct s_14157f6b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_37) == 28, "");

// 0x14157f6b0 sub_14157f6b0 (270 bytes)
// likely: that there is no result (heuristic)
void sub_14157f6b0(struct s_14157f6b0_0 *a1, uint64_t a2, uint32_t a3, struct s_14157f6b0_3 *a4)
{
    struct s_14157f6b0_35 *v1;
    void *v2;
    struct s_14157f6b0_36 *v3;
    struct s_14157f6b0_37 *v4, *v5, *v7;
    uint32_t v6, v8, v9, v10, v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v2 = (void *)v1->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v3 = (struct s_14157f6b0_36 *)a4->f0x10_64;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (a3 < 2) {
        v4 = *(ptr_u *)shadow_0;
        v5 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = 2;
        v7 = v5;
    } else {
        v5 = (struct s_14157f6b0_37 *)a4->f0x30_64;
        v7 = *(ptr_u *)shadow_0;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = 1;
        v4 = v5;
    }
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (((uint8_t)v6 & 2) != 0) {
        v6 = v6 & 0xfffffffd;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v4);
        }
    }
    VCALL(v2, 1)(v2, v1, v3->f0x0_64, v5->f0x0_64) /* likely */;
    v10 = v5->f0x18_32;
    v5->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v5);
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
