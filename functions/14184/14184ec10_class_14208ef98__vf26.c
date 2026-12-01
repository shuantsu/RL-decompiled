/* class_14208ef98::vf26 @ 0x14184ec10
 * name: class_14208ef98::vf26 (vtable); C name class_14208ef98__vf26
 * 220 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184ec32 sub_141840640
 *   0x14184ec4f (indirect)
 *   0x14184ec78 (indirect)
 *   0x14184ec8d (indirect)
 *   0x14184eca2 (indirect)
 *   0x14184ecb7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208ef98 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x14208ef98 vtable_14208ef98 [code]
 * interface:
 *   signature: void class_14208ef98__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ef98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64 */

struct s_14184ec10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ec10_1) == 184, "");

struct s_14184ec10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ec10_32) == 12, "");

// 0x14184ec10 class_14208ef98__vf26 (220 bytes)
// likely: that there is no result (heuristic)
void class_14208ef98__vf26(struct class_14208ef98 *this, struct s_14184ec10_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v10;
    struct s_14184ec10_32 *v4;
    uint8_t local_18[16];

    sub_141840640((void *)this + 24, a2, this->f0x8_64);
    v1 = 0;
    v2 = (void *)a2 + 152;
    do {
        v3 = (void *)this->f0x48_64;
        v4 = (struct s_14184ec10_32 *)VCALL(v3, 51)(v3, local_18, v1) /* likely */;
        v5 = v1 + 1;
        *(uint32_u *)(v2 - 8) = v4->f0x0_32;
        *(uint32_u *)(v2 - 4) = v4->f0x4_32;
        *(uint32_u *)v2 = v4->f0x8_32;
        v1 = v5;
        v2 = v2 + 12;
    } while (v1 < 2);
    v6 = (void *)this->f0x48_64;
    a2->f0xa8_32 = (uint32_t)VCALL(v6, 52)(v6) /* likely */;
    v7 = (void *)this->f0x48_64;
    a2->f0xac_32 = (uint32_t)VCALL(v7, 53)(v7) /* likely */;
    v8 = (void *)this->f0x48_64;
    a2->f0xb0_32 = (uint32_t)VCALL(v8, 54)(v8) /* likely */;
    v9 = (void *)this->f0x48_64;
    a2->f0xb4_32 = (uint32_t)VCALL(v9, 69)(v9) /* likely */;
    v10 = (void *)this->f0x48_64;
    VCALL(v10, 58)(v10, (void *)a2 + 184) /* likely */; return;
}
