/* sub_14088a6a0 @ 0x14088a6a0
 * 148 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088a6c9 sub_1403a9c70
 *   0x14088a6dc (indirect)
 *   0x14088a6ee sub_1406ce4c0
 *   0x14088a723 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cbad10 slot 82, class_141ccff00 slot 82
 * vtable slots:
 *   slot 82 of 0x141cbad10 vtable_141cbad10 [code]
 *   slot 82 of 0x141ccff00 vtable_141ccff00 [code]
 * interface:
 *   signature: void sub_14088a6a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088a6a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14088a6a0_32 * */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a6a0_0) == 100, "");

struct s_14088a6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14088a6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a6a0_32) == 88, "");

struct s_14088a6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088a6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a6a0_33) == 136, "");

// 0x14088a6a0 sub_14088a6a0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_14088a6a0(struct s_14088a6a0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_14088a6a0_32 *v4;
    struct s_14088a6a0_33 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    v4 = (struct s_14088a6a0_32 *)a1->f0x40_64;
    a1->f0x60_32 = shadow_0;
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1406ce4c0();
    if (v5 == 0) {
        VCALL(v4, 109)(v4) /* likely */;
        return;
    }
    v6 = (struct s_14088a6a0_33 *)v4->f0x50_64;
    if (v6 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v6 == v5) {
            VCALL(v4, 109)(v4) /* likely */;
            return;
        }
        v6 = (struct s_14088a6a0_33 *)v6->f0x80_64;
    } while (v6 != NULL);
    return;
}
