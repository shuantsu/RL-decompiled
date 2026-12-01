/* class_141c7ba20::vf151 @ 0x1406ee660
 * name: class_141c7ba20::vf151 (vtable); C name class_141c7ba20__vf151
 * 111 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee6a6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ba20 (slot 151, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 151 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: void class_141c7ba20__vf151(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406ee660_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee660_2) == 136, "");

// 0x1406ee660 class_141c7ba20__vf151 (111 bytes)
// likely: that there is no result (heuristic)
void class_141c7ba20__vf151(uint64_t a1, uint64_t a2, struct s_1406ee660_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (uint32_t)((a3->f0x80_64 - a3->f0x78_64) >> 3);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (uint32_t)v1;
    do {
        v4 = *(ptr_u *)(v2 + a3->f0x78_64);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1) /* likely */;
        }
        *(uint64_u *)(v2 + a3->f0x78_64) = 0;
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
