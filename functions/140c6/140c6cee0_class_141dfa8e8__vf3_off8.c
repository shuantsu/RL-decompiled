/* class_141dfa8e8::vf3_off8 @ 0x140c6cee0
 * name: class_141dfa8e8::vf3_off8 (vtable); C name class_141dfa8e8__vf3_off8
 * 324 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6cefe sub_14136a490
 *   0x140c6cf41 sub_14135fd60
 *   0x140c6cf6b (indirect)
 *   0x140c6cfc1 sub_14135fd60
 *   0x140c6cfeb (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (slot 3 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141dfa960 vtable_141dfa960 [code]
 * interface:
 *   signature: void class_141dfa8e8__vf3_off8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6cee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
    uint8_t _pad_0x190[40];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[24];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cee0_0) == 488, "");

struct s_140c6cee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cee0_32) == 56, "");

struct s_140c6cee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6cee0_33) == 56, "");

// 0x140c6cee0 class_141dfa8e8__vf3_off8 (324 bytes)
// likely: that there is no result (heuristic)
void class_141dfa8e8__vf3_off8(struct s_140c6cee0_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_140c6cee0_32 *v2;
    struct s_140c6cee0_33 *v4;

    sub_14136a490((void *)a1 + 152);
    if (a1->f0x140_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x138_64 + (v1 << 3));
            if (v2 != NULL && v2->f0x1c_32 == 2) {
                sub_14135fd60((void *)a1 + 336, v2->f0x30_64 << 24, (v2->f0x20_64 + 15) >> 4);
                a1->f0x170_64 = a1->f0x170_64 - v2->f0x20_64;
                *(uint64_u *)(a1->f0x138_64 + (v2->f0x30_64 << 3)) = 0;
                VCALL(v2, 0)(v2, 1) /* likely */;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x140_64);
    }
    if (a1->f0x188_64 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x180_64 + (v3 << 3));
            if (v4 != NULL && v4->f0x1c_32 == 2) {
                sub_14135fd60((void *)a1 + 408, v4->f0x30_64 << 24, (v4->f0x20_64 + 15) >> 4);
                a1->f0x1b8_64 = a1->f0x1b8_64 - v4->f0x20_64;
                *(uint64_u *)(a1->f0x180_64 + (v4->f0x30_64 << 3)) = 0;
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
            v3 = v3 + 1;
        } while (v3 < a1->f0x188_64);
    }
    v5 = (uint64_t)a1 == 0xfffffffffffffe28 ? 0 : (uint64_t)a1 + 464;
    a1->f0x1d8_64 = v5;
    a1->f0x1e0_64 = v5;
    return;
}
