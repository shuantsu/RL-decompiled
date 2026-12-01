/* sub_14140eb40 @ 0x14140eb40
 * 111 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140eb74 sub_1413b3f00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d7f8 slot 8, class_142016d30 slot 8
 * vtable slots:
 *   slot 8 of 0x14200d7f8 vtable_14200d7f8 [code]
 *   slot 8 of 0x142016d30 vtable_142016d30 [code]
 * interface:
 *   signature: void sub_14140eb40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14139a300 at 0x14139a39b, through class_14200d7f8::vf8
 */
struct s_14140eb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14140eb40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140eb40_1) == 1056, "");

struct s_14140eb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140eb40_0) == 10, "");

struct s_14140eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140eb40_32) == 104, "");

// 0x14140eb40 sub_14140eb40 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14140eb40(struct s_14140eb40_0 *a1, struct s_14140eb40_1 *a2)
{
    struct s_14140eb40_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4;
    uint16_t v5;

    v1 = (struct s_14140eb40_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    a1->f0x8_16 = v5;
    return;
}
