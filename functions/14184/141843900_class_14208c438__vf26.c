/* class_14208c438::vf26 @ 0x141843900
 * name: class_14208c438::vf26 (vtable); C name class_14208c438__vf26
 * 165 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141843918 sub_141840640
 *   0x14184392b (indirect)
 *   0x14184393f (indirect)
 *   0x141843953 (indirect)
 *   0x14184396e (indirect)
 *   0x14184397b (indirect)
 *   0x14184398e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208c438 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x14208c438 vtable_14208c438 [code]
 * interface:
 *   signature: void class_14208c438__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c438; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64 */

struct s_141843900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141843900_1) == 208, "");

// 0x141843900 class_14208c438__vf26 (165 bytes)
// likely: that there is no result (heuristic)
void class_14208c438__vf26(struct class_14208c438 *this, struct s_141843900_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    sub_141840640((void *)this + 24, a2, this->f0x8_64);
    v1 = (void *)this->f0x48_64;
    VCALL(v1, 56)(v1, (void *)a2 + 144) /* likely */;
    v2 = (void *)this->f0x48_64;
    VCALL(v2, 58)(v2, (void *)a2 + 168) /* likely */;
    v3 = (void *)this->f0x48_64;
    VCALL(v3, 60)(v3, (void *)a2 + 180) /* likely */;
    v4 = (void *)this->f0x48_64;
    VCALL(v4, 62)(v4, (void *)a2 + 192, (void *)a2 + 196) /* likely */;
    v5 = (void *)this->f0x48_64;
    a2->f0xc8_32 = (uint32_t)VCALL(v5, 69)(v5) /* likely */;
    v6 = (void *)this->f0x48_64;
    a2->f0xcc_32 = (uint32_t)VCALL(v6, 32)(v6) /* likely */;
    return;
}
