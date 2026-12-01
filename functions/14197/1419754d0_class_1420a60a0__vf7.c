/* class_1420a60a0::vf7 @ 0x1419754d0
 * name: class_1420a60a0::vf7 (vtable); C name class_1420a60a0__vf7
 * 226 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197551f sub_14195e4e0
 *   0x141975544 sub_1419771c0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a60a0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: void class_1420a60a0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x34_32, f0x68_64, f0x70_32, f0x74_32 */

struct s_1419754d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419754d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419754d0_32) == 16, "");

struct s_1419754d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14195e4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419754d0_33) == 88, "");

struct s_14195e4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419754d0 class_1420a60a0__vf7 (226 bytes)
// likely: that there is no result (heuristic)
void class_1420a60a0__vf7(struct class_1420a60a0 *this, void *a2)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2, v6, v9;
    struct s_1419754d0_32 *v4;

    if (this->f0x74_32 != 0) {
        v1 = 0;
        for (;;) {
            *(uint32_u *)(a2 + (v1 << 2)) = *(uint32_u *)(((uint64_t)(uint32_t)v1 << 5) + this->f0x68_64 + 16);
            v2 = (uint32_t)v1 + 1;
            if (v2 >= this->f0x74_32) {
                return;
            }
            v1 = v2;
        }
    }
    if (this->f0x34_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1419754d0_32 *)this->f0x8_64;
        v5 = sub_14195e4e0(*(uint64_u *)(v4->f0x8_64 + 80), v4, (uint32_t)v3);
        v6 = this->f0x70_32;
        v7 = (uint64_t)(uint32_t)v3 * 100 + this->f0x28_64;
        if (v6 <= this->f0x74_32) {
            sub_1419771c0((void *)this + 104, (uint32_t)(((uint64_t)v6 << 1) + 1));
        }
        v8 = ((uint64_t)this->f0x74_32 << 5) + this->f0x68_64;
        *(ptr_u *)(v8 + 8) = this;
        *(uint32_u *)(v8 + 16) = v5;
        *(uint32_u *)(v8 + 20) = 0xffffffff;
        *(uint64_u *)(v8 + 24) = v7;
        this->f0x74_32 = this->f0x74_32 + 1;
        *(uint32_u *)(a2 + (v3 << 2)) = v5;
        v9 = (uint32_t)v3 + 1;
        v3 = v9;
    } while (v9 < this->f0x34_32);
    return;
}
