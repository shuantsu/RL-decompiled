/* sub_141692900 @ 0x141692900
 * 152 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692956 (indirect)
 *   0x14169297b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692900(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141692900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* struct s_141692900_32 * */
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692900_0) == 624, "");

struct s_141692900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692900_32) == 36, "");

// 0x141692900 sub_141692900 (152 bytes)
// likely: that there is no result (heuristic)
void sub_141692900(struct s_141692900_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141692900_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_141692900_32 *)a1->f0x230_64;
    v2 = (void *)a6;
    v3 = (void *)a1->f0x258_64;
    v4 = a7 - *(uint32_u *)v2;
    local_18 = v4 > v1->f0x20_32 ? v1->f0x20_32 : v4;
    a7 = 0;
    local_20 = (uint64_t)&a7;
    local_28 = v1->f0x18_64;
    VTCALL(v3, 1)(a1) /* likely */;
    VCALL(&a1->f0x268_64, 1)(a1, v1->f0x18_64, a5 + ((uint64_t)*(uint32_u *)v2 << 3), a7) /* likely */;
    *(uint32_u *)v2 = *(uint32_u *)v2 + a7;
    return;
}
