/* class_141d51d18::vf104 @ 0x140b4c4c0
 * name: class_141d51d18::vf104 (vtable); C name class_141d51d18__vf104
 * 256 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4c53d sub_1402d7bd0
 *   0x140b4c55e sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 104 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 104 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x2a0_64, f0x2a8_32 */

struct s_140b4c4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c4c0_1) == 16, "");

// 0x140b4c4c0 class_141d51d18__vf104 (256 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf104(struct class_141d51d18 *this, struct s_140b4c4c0_1 *a2)
{
    uint64_t v1, v3, v5, v11, v12;
    int32_t v2, v6, v7, v8, v10, v13, v14;
    void *v4, *v9;

    if (this->f0x258_64 == 0) {
        return;
    }
    if ((int32_t)this->f0x2a8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x2a0_64 + v1;
        v4 = (void *)(v3 + 8);
        if (*(int32_u *)v4 < 1) goto continue_b10;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2->f0x8_32;
            v8 = a2->f0xc_32;
            v9 = *(ptr_u *)v3;
            v10 = v7 + 1;
            a2->f0x8_32 = v10;
            if (v10 <= v8) goto continue_b9;
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 8);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        continue_b9:
            v13 = v6 + 1;
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v7 << 3)) = *(uint64_u *)(v9 + v5);
            v5 = v5 + 8;
            v6 = v13;
        } while (v6 < *(int32_u *)v4);
    continue_b10:
        v14 = v2 + 1;
        v1 = v1 + 16;
        v2 = v14;
    } while (v2 < (int32_t)this->f0x2a8_32);
    return;
}
