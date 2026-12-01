/* class_141d4ca40::vf78 @ 0x140b39b50
 * name: class_141d4ca40::vf78 (vtable); C name class_141d4ca40__vf78
 * 340 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39b6f (indirect)
 *   0x140b39beb sub_1402f0880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d4ca40 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4ca40 vtable_141d4ca40 [code]
 * interface:
 *   signature: void class_141d4ca40__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[160];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39b50_1) == 460, "");

struct class_141d4ca40; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

struct s_140b39b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b39b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39b50_32) == 16, "");

// 0x140b39b50 class_141d4ca40__vf78 (340 bytes)
// likely: that there is no result (heuristic)
void class_141d4ca40__vf78(struct class_141d4ca40 *this, struct s_140b39b50_1 *a2)
{
    struct s_140b39b50_32 *v1;
    int32_t v2;
    uint64_t v3, v8;
    uint8_t v4;
    float v5, v6, v7, v10, v12;
    void *v9, *v11, *v13;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b39b50_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbfd0) {
        v1 = (struct s_140b39b50_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a2->f0x1c8_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    sub_1402f0880((void *)this + 112, &local_18, *(uint32_u *)(v3 + 12), a2->f0x10_64, 0, 0) /* likely */;
    v4 = this->f0x98_8 & 1;
    v5 = as_f32(local_14) * 360.0f;
    v6 = as_f32(local_18) * 360.0f;
    v7 = as_f32(local_10) * 360.0f;
    local_18 = as_u32(v6);
    local_14 = as_u32(v5);
    local_10 = as_u32(v7);
    v8 = v2 + v3;
    v9 = (void *)(v8 + 12);
    v10 = *(float_u *)v9;
    if (v4 != 0) {
        *(float_u *)v9 = v10 * v6;
        v11 = (void *)(v8 + 16);
        *(float_u *)v11 = as_f32(local_14) * *(float_u *)v11;
        v12 = as_f32(local_10) * *(float_u *)(v8 + 20);
    } else {
        *(float_u *)v9 = v10 + v6;
        v13 = (void *)(v8 + 16);
        *(float_u *)v13 = as_f32(local_14) + *(float_u *)v13;
        v12 = as_f32(local_10) + *(float_u *)(v8 + 20);
    }
    *(float_u *)(v8 + 20) = v12;
    return;
}
