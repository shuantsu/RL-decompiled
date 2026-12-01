/* sub_14136ee50 @ 0x14136ee50
 * 77 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ee63 (indirect)
 *   0x14136ee72 (indirect)
 *   0x14136ee7f sub_14136ad80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136ee50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136ee50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14136ee50_33 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_14136ee50_33 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ee50_0) == 68, "");

struct s_14136ee50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ee50_32) == 8, "");

struct s_14136ee50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ee50_33) == 24, "");

// 0x14136ee50 sub_14136ee50 (77 bytes)
// likely: that there is no result (heuristic)
void sub_14136ee50(struct s_14136ee50_0 *a1)
{
    void *v1;
    struct s_14136ee50_32 *v2;
    struct s_14136ee50_33 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14136ee50_32 *)VCALL(v1, 59)(v1) /* likely */;
    a1->f0x28_32 = (uint32_t)VCALL(v2, 2)(v2) /* likely */;
    sub_14136ad80(v2, (void *)a1 + 8);
    v3 = (struct s_14136ee50_33 *)a1->f0x20_64;
    v4 = v3->f0x14_32;
    a1->f0x38_64 = (uint64_t)v3;
    a1->f0x40_32 = v4;
    return;
}
