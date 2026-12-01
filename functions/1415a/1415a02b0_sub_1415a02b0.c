/* sub_1415a02b0 @ 0x1415a02b0
 * 167 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a02f3 sub_1413c4fb0
 *   0x1415a0307 sub_1413c5580
 *   0x1415a0336 sub_1413c5580
 *   0x1415a0347 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a02b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a02b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a02b0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_0) == 72, "");

struct s_1415a02b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a02b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_32) == 136, "");

struct s_1415a02b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a02b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_33) == 24, "");

struct s_1415a02b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_34) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a02b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415a02b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_35) == 512, "");

struct s_1415a02b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a02b0_36) == 92, "");

// 0x1415a02b0 sub_1415a02b0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1415a02b0(struct s_1415a02b0_0 *a1, void *a2)
{
    void *v1;
    struct s_1415a02b0_33 *v2;
    uint64_t v3;
    struct s_1415a02b0_34 *v4, *v5, *v8, *v9;
    uint32_t v6, v10, v11;
    struct s_1415a02b0_36 *v7;

    v1 = (void *)a1->f0x40_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1 != NULL) {
        v3 = *(uint64_u *)v1 & 0xfffffffffffffffc;
        v4 = (struct s_1415a02b0_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff);
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = *(ptr_u *)a2;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
        *(ptr_u *)a2 = v4;
        return;
    }
    v7 = *(ptr_u *)(v2->f0x10_64 + 504);
    v7->f0x58_32 = v7->f0x58_32 + 2;
    v8 = (void *)v7 + 64;
    v9 = *(ptr_u *)a2;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    *(ptr_u *)a2 = v8;
    v11 = v7->f0x58_32;
    v7->f0x58_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
