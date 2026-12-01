/* sub_1415bb000 @ 0x1415bb000
 * 151 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bb034 sub_1413c5580
 *   0x1415bb05b sub_141381390
 *   0x1415bb06d sub_14135f700
 *   0x1415bb082 sub_1413bd4d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038d48 "ExternalInterface::objectID is not supported."
 * interface:
 *   signature: void sub_1415bb000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bb000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415bb000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_0) == 48, "");

struct s_1415bb000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415bb000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_32) == 136, "");

struct s_1415bb000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415bb000_34 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415bb000_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_33) == 736, "");

struct s_1415bb000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415bb000_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_34) == 24, "");

struct s_1415bb000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_35) == 28, "");

struct s_1415bb000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bb000_36) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415bb000 sub_1415bb000 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1415bb000(struct s_1415bb000_0 *a1, void *a2)
{
    struct s_1415bb000_35 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14135f700_0 *v5;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 16);
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(ptr_u *)a2 = v1;
    v4 = sub_141381390(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16, &shadow_0);
    v5 = (struct s_14135f700_0 *)shadow_0;
    v6 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    if (v6 != NULL) {
        sub_1413bd4d0(v6 + 24, "ExternalInterface::objectID is not supported.") /* likely */;
    }
    return;
}
