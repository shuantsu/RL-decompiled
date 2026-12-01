/* sub_140ba77e0 @ 0x140ba77e0
 * 145 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba780f sub_1403743a0
 *   0x140ba7834 sub_1403743a0
 *   0x140ba7861 sub_1403743a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92480 slot 3, class_141d8bee0 slot 3, class_141e18b50 slot 3
 * vtable slots:
 *   slot 3 of 0x141b927b0 vtable_141b927b0 [code]
 *   slot 3 of 0x141d8c208 vtable_141d8c208 [code]
 *   slot 3 of 0x141e18e70 vtable_141e18e70 [code]
 * interface:
 *   signature: void sub_140ba77e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba77e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ba77e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba77e0_1) == 88, "");

struct s_140ba77e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140ba77e0_34 * */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_1403743a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba77e0_0) == 128, "");

struct s_140ba77e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba77e0_32) == 489, "");

struct s_1403743a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba77e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_1403743a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba77e0_33) == 312, "");

struct s_140ba77e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_1403743a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba77e0_34) == 312, "");

// 0x140ba77e0 sub_140ba77e0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140ba77e0(struct s_140ba77e0_0 *a1, struct s_140ba77e0_1 *a2)
{
    uint64_t v1;
    int32_t v2, v3;
    struct s_140ba77e0_34 *v4;

    if (a2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(a2->f0x50_64 + 488) & 0x20) == 0) {
        return;
    }
    sub_1403743a0(a1->f0x78_64, a2);
    if ((int32_t)a1->f0x60_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1403743a0(*(uint64_u *)(*(uint64_u *)(a1->f0x58_64 + v1) + 304), a2);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x60_32);
    }
    v4 = (struct s_140ba77e0_34 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_1403743a0(v4->f0x130_64, a2);
    }
    return;
}
