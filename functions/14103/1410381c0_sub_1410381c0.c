/* sub_1410381c0 @ 0x1410381c0
 * 123 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410381f4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410381c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410381c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410381c0_1) == 24, "");

struct s_1410381c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410381c0_0) == 24, "");

// 0x1410381c0 sub_1410381c0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1410381c0(struct s_1410381c0_0 *a1, struct s_1410381c0_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        a1->f0x10_32 = 0;
        v2 = (void *)a1->f0x0_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return;
}
