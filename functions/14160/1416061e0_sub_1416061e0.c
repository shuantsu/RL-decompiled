/* sub_1416061e0 @ 0x1416061e0
 * 216 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160621a (indirect)
 *   0x14160622c sub_14135f700
 *   0x141606237 (indirect)
 *   0x141606245 sub_141374170
 *   0x14160626e sub_1413c4fb0
 *   0x141606282 sub_1413c5580
 *   0x1416062aa (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416061e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416061e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416061e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_0) == 48, "");

struct s_1416061e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416061e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_32) == 136, "");

struct s_1416061e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416061e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_33) == 736, "");

struct s_1416061e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416061e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_34) == 24, "");

struct s_1416061e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_35) == 24, "");

struct s_1416061e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_36) == 8, "");

struct s_1416061e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416061e0_37) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416061e0 sub_1416061e0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1416061e0(struct s_1416061e0_0 *a1, void *a2)
{
    struct s_1416061e0_35 *v1;
    struct s_1416061e0_36 *v2;
    uint64_t v3;
    struct s_1416061e0_37 *v4, *v5;
    uint32_t v6, v9;
    void *v7, *v8, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416061e0_36 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
    if (v2 == NULL) {
        return;
    }
    sub_14135f700(v2);
    sub_141374170(&shadow_0, VCALL(v2, 22)(v2) /* likely */);
    v3 = shadow_0 & 0xfffffffffffffffc;
    v4 = (struct s_1416061e0_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
    *(ptr_u *)a2 = v4;
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return;
}
