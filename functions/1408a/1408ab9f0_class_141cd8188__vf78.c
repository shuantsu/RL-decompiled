/* class_141cd8188::vf78 @ 0x1408ab9f0
 * name: class_141cd8188::vf78 (vtable); C name class_141cd8188__vf78
 * 255 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408aba38 sub_1408d9cb0
 *   0x1408aba88 sub_1402d7bd0
 *   0x1408abab0 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd8188 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd8188 vtable_141cd8188 [code]
 *   slot 78 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: void class_141cd8188__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ab9f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408d9cb0_0 * */
    uint8_t _pad_0x90[264];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab9f0_1) == 424, "");

struct class_141cd8188; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1408d9cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ab9f0 class_141cd8188__vf78 (255 bytes)
// likely: that there is no result (heuristic)
void class_141cd8188__vf78(struct class_141cd8188 *this, struct s_1408ab9f0_1 *a2)
{
    uint64_t v1, v3, v4, v11, v12;
    int32_t v2, v5, v7, v8, v9, v10, v13;
    void *v6;

    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + this->f0x60_64);
        if (v3 == 0) goto continue_b13;
        v4 = sub_1408d9cb0(a2->f0x88_64, v3);
        if (v4 == 0) goto continue_b13;
        v5 = a2->f0x1a0_32;
        if (v5 >= 1) {
            v6 = (void *)a2->f0x198_64;
            v7 = 0;
            do {
                if (*(uint64_u *)v6 == v4) goto continue_b13;
                v8 = v7 + 1;
                v6 = v6 + 8;
                v7 = v8;
            } while (v7 < v5);
        }
        v9 = a2->f0x1a4_32;
        v10 = v5 + 1;
        a2->f0x1a0_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
            a2->f0x1a4_32 = v11;
            v12 = a2->f0x198_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x198_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x198_64 + ((int64_t)v5 << 3)) = v4;
    continue_b13:
        v13 = v2 + 1;
        v1 = v1 + 8;
        v2 = v13;
    } while (v2 < (int32_t)this->f0x68_32);
    return;
}
