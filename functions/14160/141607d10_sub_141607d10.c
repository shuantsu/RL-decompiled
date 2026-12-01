/* sub_141607d10 @ 0x141607d10
 * 128 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607d29 sub_1413cc3a0
 *   0x141607d6f sub_1413c5580
 *   0x141607d80 sub_1413c5580
 * tail calls:
 *   sub_1413c4780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607d10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_2) == 104, "");

struct s_141607d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607d10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_0) == 48, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141607d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607d10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_32) == 136, "");

struct s_141607d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141607d10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_33) == 24, "");

struct s_141607d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141607d10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_34) == 512, "");

struct s_141607d10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_35) == 92, "");

struct s_141607d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607d10_36) == 28, "");

// 0x141607d10 sub_141607d10 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141607d10(struct s_141607d10_0 *a1, void *a2, struct s_141607d10_2 *a3)
{
    void *v1;
    struct s_141607d10_35 *v2;
    struct s_141607d10_36 *v3, *v4;
    uint32_t v5, v6;

    if (a3 == NULL) {
        return;
    }
    v1 = (void *)sub_1413cc3a0(a3->f0x60_64);
    if (v1 != NULL) {
        sub_1413c4780(a2, v1); return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    v2->f0x58_32 = v2->f0x58_32 + 2;
    v3 = (void *)v2 + 64;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a2 = v3;
    v6 = v2->f0x58_32;
    v2->f0x58_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
