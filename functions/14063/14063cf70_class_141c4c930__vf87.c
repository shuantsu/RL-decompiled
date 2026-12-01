/* class_141c4c930::vf87 @ 0x14063cf70
 * name: class_141c4c930::vf87 (vtable); C name class_141c4c930__vf87
 * 314 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063cf90 (indirect)
 *   0x14063d002 (indirect)
 *   0x14063d01c (indirect)
 *   0x14063d045 (indirect)
 *   0x14063d06e (indirect)
 *   0x14063d08d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c4c930 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141c4c930 vtable_141c4c930 [code]
 * interface:
 *   signature: void class_141c4c930__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063cf70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[71];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063cf70_1) == 112, "");

struct class_141c4c930; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_32 */

// 0x14063cf70 class_141c4c930__vf87 (314 bytes)
// likely: that there is no result (heuristic)
void class_141c4c930__vf87(struct class_141c4c930 *this, struct s_14063cf70_1 *a2)
{
    uint128_t v1, v4;
    float v2, v3, v5;
    uint64_t v6, v9;
    void *v7, *v8, *v10;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->vt->vf82(this) /* likely */;
    v2 = 1.0f / as_f32((uint32_t)v1) + this->f0x68_f32;
    this->f0x68_f32 = v2;
    v3 = this->f0x60_f32;
    if (!(v2 > v3)) {
        v4 = insert128(0x3f800000, as_u32(v2), 0, 32);
    } else {
        this->f0x68_32 = 0;
        v4 = 0;
    }
    if (a2 != NULL && (a2->f0x20_8 & 1) != 0) {
        local_48 = 0x3f800000;
        v5 = as_f32((uint32_t)v4) / v3;
        local_44 = as_u32(v5);
        local_40 = 0;
        local_3c = 0x3f800000;
        shadow_0 = 0;
        v6 = VCALL(&a2->f0x68_64, 1)((void *)a2 + 104, insert128(v4, as_u32(v5), 0, 32)) /* likely */;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 153)(v7, *(uint64_u *)v6, 0) /* likely */;
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 176)(v8, 1, &local_48, 0, 0, 0, 0) /* likely */;
        local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_28 = 0xffffffff;
        local_20 = 0;
        v9 = VCALL(&a2->f0x68_64, 1)((void *)a2 + 104) /* likely */;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 63)(v10, *(uint64_u *)v9, 0, &local_38) /* likely */;
    }
    return;
}
