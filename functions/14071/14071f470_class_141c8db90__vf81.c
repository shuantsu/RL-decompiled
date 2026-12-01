/* class_141c8db90::vf81 @ 0x14071f470
 * name: class_141c8db90::vf81 (vtable); C name class_141c8db90__vf81
 * 124 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f487 (indirect)
 *   0x14071f49a sub_1408c1100
 *   0x14071f4aa sub_1406f99f0
 *   0x14071f4b9 sub_1408d9cb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8db90 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8db90 vtable_141c8db90 [code]
 * interface:
 *   signature: void class_141c8db90__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8db90; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_1406f99f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c1100_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071f470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f470_32) == 240, "");

struct s_14071f470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f470_33) == 172, "");

// 0x14071f470 class_141c8db90__vf81 (124 bytes)
// likely: that there is no result (heuristic)
void class_141c8db90__vf81(struct class_141c8db90 *this, struct s_1406f99f0_0 *a2)
{
    void *v1;
    struct s_1408c1100_0 *v2;
    struct s_1408d9cb0_0 *v3;
    struct s_14071f470_33 *v4;
    uint32_t v5;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_1408c1100_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1408d9cb0_0 *)sub_1408c1100(v2);
    if (v3 != NULL) {
        v4 = (struct s_14071f470_33 *)sub_1408d9cb0(v3, *(uint64_u *)(sub_1406f99f0(a2) + 232));
        if (v4 != NULL) {
            v5 = v4->f0xa8_32;
            v4->f0xa8_32 = (((this->f0x60_32 << 3) ^ v5) & 8) ^ v5;
        }
    }
    return;
}
