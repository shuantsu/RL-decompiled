/* class_141d3da58::vf78 @ 0x140b3a480
 * name: class_141d3da58::vf78 (vtable); C name class_141d3da58__vf78
 * 140 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3a49f (indirect)
 *   0x140b3a4cf (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d3da58 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3da58 vtable_141d3da58 [code]
 *   slot 78 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: void class_141d3da58__vf78(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3a480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a480_1) == 296, "");

struct s_140b3a480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3a480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a480_32) == 16, "");

// 0x140b3a480 class_141d3da58__vf78 (140 bytes)
// likely: that there is no result (heuristic)
void class_141d3da58__vf78(uint64_t a1, struct s_140b3a480_1 *a2, uint32_t a3)
{
    struct s_140b3a480_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b3a480_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbfd0) {
        v1 = (struct s_140b3a480_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = VCALL(a2, 20)(a2) /* likely */;
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
        v4 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
        *(uint32_u *)v2 = v3 + 1;
        *(uint32_u *)(v4 + a3) = v3;
    }
    return;
}
