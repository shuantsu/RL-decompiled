/* class_141d60db0::vf4 @ 0x140b96510
 * name: class_141d60db0::vf4 (vtable); C name class_141d60db0__vf4
 * 256 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b96590 (indirect)
 *   0x140b965b2 (indirect)
 *   0x140b965d3 (indirect)
 *   0x140b965ed (indirect)
 *   0x140b965fd (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d60db0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d60db0 vtable_141d60db0 [code]
 * interface:
 *   signature: void class_141d60db0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60db0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x40_64, f0x48_32, f0x4c_32, f0x5c_8 */

struct s_140b96510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96510_32) == 656, "");

// 0x140b96510 class_141d60db0__vf4 (256 bytes)
// likely: that there is no result (heuristic)
void class_141d60db0__vf4(struct class_141d60db0 *this)
{
    uint32_t v1, v3, v5;
    struct s_140b96510_32 *v2;
    uint8_t v4;
    void *v6, *v10, *v11, *v12;
    uint64_t v7, v8, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x30_32 == 1) {
        return;
    }
    v1 = this->f0x48_32;
    v2 = (struct s_140b96510_32 *)this->f0x40_64;
    v3 = (v1 * v2->f0x28c_32 + 1) * (v1 * v2->f0x288_32 + 1);
    this->f0x4c_32 = v3;
    v4 = this->f0x5c_8;
    if (v4 != 1) {
        v5 = v4 == 3 ? (uint32_t)16 : 8;
    } else {
        v5 = 12;
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 28)(v6, &shadow_0, v3 * v5, 0, 129) /* likely */;
    v7 = shadow_0;
    v8 = this->f0x28_64;
    if (v7 == 0) {
        v9 = v7;
    } else {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 202)(v10, v7) /* likely */;
        v9 = shadow_0;
    }
    this->f0x28_64 = v7;
    if (v8 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 228)(v11, v8) /* likely */;
        v9 = shadow_0;
    }
    if (v9 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 228)(v12, v9) /* likely */;
    }
    this->vt->vf11(this, this->f0x48_32) /* likely */;
    return;
}
