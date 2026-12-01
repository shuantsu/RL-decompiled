/* class_1420a1288::vf1_off40 @ 0x1418f54b0
 * name: class_1420a1288::vf1_off40 (vtable); C name class_1420a1288__vf1_off40
 * 59 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f54c4 sub_1418c7260
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a1288 (slot 1 of its table at +0x28, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a12c0 vtable_1420a12c0 [code]
 * interface:
 *   signature: void class_1420a1288__vf1_off40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f54b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[5];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f54b0_0) == 24, "");

// 0x1418f54b0 class_1420a1288__vf1_off40 (59 bytes)
// likely: that there is no result (heuristic)
void class_1420a1288__vf1_off40(struct s_1418f54b0_0 *a1)
{
    void *v1;

    if (((a1->f0xa_8 >> 4) & 1) != 0) {
        sub_1418c7260(a1);
        a1->f0xa_16 = a1->f0xa_16 & 0xffef;
    }
    a1->f0x8_16 = 0;
    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 119)(v1) /* likely */; return;
}
