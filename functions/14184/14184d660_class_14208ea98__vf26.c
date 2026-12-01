/* class_14208ea98::vf26 @ 0x14184d660
 * name: class_14208ea98::vf26 (vtable); C name class_14208ea98__vf26
 * 123 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184d677 (indirect)
 *   0x14184d68c (indirect)
 *   0x14184d6a8 (indirect)
 *   0x14184d6b5 (indirect)
 * tail calls:
 *   sub_141840640
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208ea98 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x14208ea98 vtable_14208ea98 [code]
 * interface:
 *   signature: void class_14208ea98__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ea98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64 */

struct s_14184d660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d660_1) == 168, "");

// 0x14184d660 class_14208ea98__vf26 (123 bytes)
// likely: that there is no result (heuristic)
void class_14208ea98__vf26(struct class_14208ea98 *this, struct s_14184d660_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint128_t v2, v4;

    v1 = (void *)this->f0x48_64;
    v2 = VCALL(v1, 44)(v1) /* likely */;
    v3 = (void *)this->f0x48_64;
    a2->f0x90_32 = v2;
    v4 = VCALL(v3, 45)(v3) /* likely */;
    v5 = (void *)this->f0x48_64;
    a2->f0x94_32 = v4;
    VCALL(v5, 60)(v5, (void *)a2 + 152) /* likely */;
    v6 = (void *)this->f0x48_64;
    a2->f0xa4_32 = (uint32_t)VCALL(v6, 46)(v6) /* likely */;
    sub_141840640((void *)this + 24, a2, this->f0x8_64); return;
}
