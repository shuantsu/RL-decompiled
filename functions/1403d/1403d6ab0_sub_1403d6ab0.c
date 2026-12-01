/* sub_1403d6ab0 @ 0x1403d6ab0
 * 87 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6acb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b698d0 slot 85, class_141b69c40 slot 85
 * vtable slots:
 *   slot 85 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 85 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: void sub_1403d6ab0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d6ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403d6ab0_32 * */
    uint8_t _pad_0x48[44];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6ab0_0) == 156, "");

struct s_1403d6ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6ab0_33 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6ab0_32) == 148, "");

struct s_1403d6ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6ab0_33) == 489, "");

// 0x1403d6ab0 sub_1403d6ab0 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1403d6ab0(struct s_1403d6ab0_0 *a1)
{
    void *v1;
    struct s_1403d6ab0_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1403d6ab0_32 *)a1->f0x40_64;
    a1->f0x74_32 = 4;
    v3 = VTCALL(v1, 103)(a1) /* likely */;
    if ((*(uint8_t *)(v2->f0x50_64 + 488) & 8) == 0) {
        v4 = 0;
    } else {
        v4 = v2->f0x90_32;
    }
    a1->f0x98_32 = (v4 - 1 + (uint32_t)v3) & -(uint32_t)v3;
    return;
}
