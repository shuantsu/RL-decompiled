/* class_14207a490::vf172 @ 0x1417cd530
 * name: class_14207a490::vf172 (vtable); C name class_14207a490__vf172
 * 189 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cd5ab sub_1417db4e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 172, introduced)
 * vtable slots:
 *   slot 172 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf172(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf5 at 0x1417c2fb3, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf7 at 0x1417c361d, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf8 at 0x1417c378d, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf10 at 0x1417c479b, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf12 at 0x1417c495c, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf11 at 0x1417c4bdb, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf13 at 0x1417c4d0b, through class_14207a490::vf172
 * virtual caller (likely): class_14207a490::vf38 at 0x1417c4f86, through class_14207a490::vf172
 * virtual callers: 53 more (xrefs --function)
 */
struct s_1417cd530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd530_1) == 72, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0xa48_64 */

struct s_1417cd530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd530_32) == 72, "");

// 0x1417cd530 class_14207a490__vf172 (189 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf172(struct class_14207a490 *this, struct s_1417cd530_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4;
    void *v5, *v7;
    uint64_t v6, v8;
    uint32_t v9;
    struct s_1417cd530_32 *v10;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)((void *)a2 + 16);
    v3 = *(uint128_u *)((void *)a2 + 32);
    v4 = *(uint128_u *)((void *)a2 + 48);
    v5 = (void *)(this->f0xa48_64 + (uint64_t)a3 * 24);
    v6 = a2->f0x40_64;
    v7 = v5 + 8;
    v8 = *(uint64_u *)v7;
    if (*(uint64_u *)(v5 + 16) <= v8) {
        v9 = (((int64_t)(v8 - *(uint64_u *)v5) / 72) << 1) + 2;
        sub_1417db4e0(v5, v9);
    }
    v10 = *(ptr_u *)v7;
    *(uint128_u *)v10 = v1;
    *(uint128_u *)((void *)v10 + 16) = v2;
    *(uint128_u *)((void *)v10 + 32) = v3;
    *(uint128_u *)((void *)v10 + 48) = v4;
    v10->f0x40_64 = v6;
    *(uint64_u *)v7 = *(uint64_u *)v7 + 72;
    return;
}
