/* class_141f3fae0::vf7 @ 0x1410e9bc0
 * name: class_141f3fae0::vf7 (vtable); C name class_141f3fae0__vf7
 * 172 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e9bfd sub_1410ea0d0
 *   0x1410e9c0b sub_1410ea630
 *   0x1410e9c2f sub_1410ea060
 *   0x1410e9c52 sub_1410ea200
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3fae0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3fae0 vtable_141f3fae0 [code]
 * interface:
 *   signature: void class_141f3fae0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

struct s_1410e9bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9bc0_1) == 12, "");

struct s_1410e9bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[7];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9bc0_32) == 30, "");

// 0x1410e9bc0 class_141f3fae0__vf7 (172 bytes)
// likely: that there is no result (heuristic)
void class_141f3fae0__vf7(struct class_141f3fae0 *this, struct s_1410e9bc0_1 *a2)
{
    struct s_1410e9bc0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_1410e9bc0_32 *)this->f0x50_64;
    if (v1->f0x1d_8 != 0) {
        v2 = (void *)this + 8;
        if ((uint32_t)sub_1410ea0d0(v2, this->f0x58_64, v1 == NULL ? 0 : (uint64_t)&v1->f0x8_32, a2->f0x8_32) != 1) {
            return;
        }
        sub_1410ea630(v2);
        *(uint8_t *)(this->f0x50_64 + 29) = 0;
    }
    v3 = (struct s_1410e9bc0_32 *)this->f0x50_64;
    if (v3->f0x15_8 != 0) {
        sub_1410ea060((void *)this + 8, v3->f0x14_8, v3->f0x8_32);
        *(uint8_t *)(this->f0x50_64 + 21) = 0;
    }
    v4 = (struct s_1410e9bc0_32 *)this->f0x50_64;
    sub_1410ea200((void *)this + 8, a2, v4 == NULL ? 0 : (uint64_t)&v4->f0x8_32);
    return;
}
