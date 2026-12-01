/* class_141f23a68::vf21 @ 0x1410a1af0
 * name: class_141f23a68::vf21 (vtable); C name class_141f23a68__vf21
 * 156 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1b0b sub_141094d20
 *   0x1410a1b1f (indirect)
 *   0x1410a1b47 sub_141095060
 *   0x1410a1b6a sub_141094f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h */

struct s_1410a1af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1af0_1) == 297, "");

struct s_1410a1af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1af0_32) == 16, "");

struct s_1410a1af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a1af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1af0_33) == 16, "");

struct s_1410a1af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1af0_34) == 120, "");

// 0x1410a1af0 class_141f23a68__vf21 (156 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf21(struct class_141f23a68 *this, struct s_1410a1af0_1 *a2)
{
    void *v1;
    struct s_1410a1af0_33 *v2;
    uint64_t v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    a2->f0x118_32 = a2->f0x118_32 + 1;
    sub_141094d20(a2, &shadow_0);
    v1 = *(ptr_u *)(shadow_0 + 8);
    VCALL(v1, 21)(v1) /* likely */;
    v2 = *(ptr_u *)shadow_0;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        a2->f0x118_32 = a2->f0x118_32 - 1;
        return;
    }
    v3 = *(uint64_u *)(v2->f0x8_64 + 112);
    v4 = v3 - sub_141095060(a2);
    if (a2->f0x128_8 != 0 || a2->f0x120_64 > v4) {
        sub_141094f20(a2, v4, 0);
    }
    a2->f0x118_32 = a2->f0x118_32 - 1;
    return;
}
