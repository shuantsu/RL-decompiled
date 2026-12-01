/* sub_1418704e0 @ 0x1418704e0
 * 121 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418704f0 sub_141872260
 *   0x141870514 sub_1417bdbe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418704e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418704e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418704e0_1) == 12, "");

struct s_1418704e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[100];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418704e0_0) == 360, "");

struct s_1418704e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418704e0_32) == 12, "");

// 0x1418704e0 sub_1418704e0 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1418704e0(struct s_1418704e0_0 *a1, struct s_1418704e0_1 *a2)
{
    void *v1;
    struct s_1418704e0_32 *v2;
    uint8_t local_18[16];

    sub_141872260(a1);
    v1 = (void *)a1->f0x160_64;
    if (v1 == NULL) {
        a2->f0x0_32 = a1->f0xf0_32;
        a2->f0x4_32 = a1->f0xf4_32;
        a2->f0x8_32 = a1->f0xf8_32;
        return;
    }
    v2 = (struct s_1418704e0_32 *)sub_1417bdbe0(v1 + 296, local_18, (void *)a1 + 240);
    a2->f0x0_32 = v2->f0x0_32;
    a2->f0x4_32 = v2->f0x4_32;
    a2->f0x8_32 = v2->f0x8_32;
    return;
}
