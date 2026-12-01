/* sub_141522640 @ 0x141522640
 * 152 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522687 sub_1413c4ca0
 *   0x1415226af (indirect)
 *   0x1415226c0 sub_1413c5580
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141522640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141522640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522640_32) == 48, "");

struct s_141522640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141522640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522640_33) == 32, "");

struct s_141522640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522640_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141522640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522640_35) == 28, "");

struct s_141522640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522640_36) == 28, "");

// 0x141522640 sub_141522640 (152 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141522640(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141522640_32 *v1;
    struct s_141522640_34 *v2;
    uint64_t v3;
    struct s_141522640_35 *v4;
    struct s_141522640_36 *v5;
    uint32_t v6;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    shadow_0 = 0;
    v2 = *(ptr_u *)(v1->f0x28_64 + 24);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(a3 + v3) != 0);
    v4 = (struct s_141522640_35 *)sub_1413c4ca0(v2->f0x618_64, a3, v3, 0);
    shadow_1 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    VCALL(a1, 10)(a1, a2, &shadow_1, a4, &shadow_0) /* likely */;
    v5 = (struct s_141522640_36 *)shadow_1;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
