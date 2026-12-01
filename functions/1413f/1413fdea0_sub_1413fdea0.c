/* sub_1413fdea0 @ 0x1413fdea0
 * 126 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fdebc (indirect)
 *   0x1413fdecb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413fdea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fdea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdea0_0) == 60, "");

struct s_1413fdea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fdea0_1) == 60, "");

// 0x1413fdea0 sub_1413fdea0 (126 bytes)
// likely: the result (heuristic)
struct s_1413fdea0_0 *sub_1413fdea0(struct s_1413fdea0_0 *a1, struct s_1413fdea0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    a1->f0x10_64 = a2->f0x10_64;
    v3 = a2->f0x24_32;
    v4 = a2->f0x2c_32;
    v5 = a2->f0x28_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = v3;
    a1->f0x28_32 = v5;
    a1->f0x2c_32 = v4;
    v6 = a2->f0x34_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = v6;
    a1->f0x38_32 = a2->f0x38_32;
    return a1;
}
