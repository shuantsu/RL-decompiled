/* class_1420a5ef0::vf7 @ 0x141970de0
 * name: class_1420a5ef0::vf7 (vtable); C name class_1420a5ef0__vf7
 * 352 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141970e6f sub_14195e4e0
 *   0x141970e99 sub_1419731b0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5ef0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: void class_1420a5ef0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x44_32, f0x68_64, f0x70_32, f0x74_32 */

struct s_141970de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141970de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970de0_32) == 16, "");

struct s_141970de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14195e4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970de0_33) == 88, "");

struct s_14195e4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141970de0 class_1420a5ef0__vf7 (352 bytes)
// likely: that there is no result (heuristic)
void class_1420a5ef0__vf7(struct class_1420a5ef0 *this, void *a2)
{
    uint64_t v1, v8, v11, v14;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v15;
    struct s_141970de0_32 *v10;

    if (this->f0x74_32 != 0) {
        v1 = 0;
        for (;;) {
            *(uint32_u *)(a2 + (v1 << 2)) = *(uint32_u *)(this->f0x68_64 + v1 * 24 + 16);
            v2 = (uint32_t)v1 + 1;
            if (v2 >= this->f0x74_32) {
                return;
            }
            v1 = v2;
        }
    }
    if (this->f0x44_32 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (uint64_t)v3 * 136 + this->f0x38_64 + 24;
        if (*(uint32_u *)v8 == 0) goto continue_b9;
        v9 = 0;
        do {
            v10 = (struct s_141970de0_32 *)this->f0x8_64;
            v11 = sub_14195e4e0(*(uint64_u *)(v10->f0x8_64 + 80), v10, v4);
            v12 = this->f0x70_32;
            if (v12 <= this->f0x74_32) {
                sub_1419731b0((void *)this + 104, (uint32_t)(((uint64_t)v12 << 1) + 1));
            }
            v13 = v9 + 1;
            v14 = this->f0x68_64 + (uint64_t)this->f0x74_32 * 24;
            *(ptr_u *)(v14 + 8) = this;
            *(uint32_u *)(v14 + 16) = v11;
            *(uint32_u *)(v14 + 20) = (v9 & 7) + v6;
            this->f0x74_32 = this->f0x74_32 + 1;
            v15 = v4 + 1;
            *(uint32_u *)(a2 + ((uint64_t)v4 << 2)) = v11;
            v4 = v15;
            v9 = v13;
        } while (v9 < *(uint32_u *)v8);
        v3 = v7;
        v5 = v6;
        v4 = v15;
    continue_b9:
        v7 = v3 + 1;
        v6 = v5 + 8;
        v3 = v7;
        v5 = v6;
    } while (v3 < this->f0x44_32);
    return;
}
