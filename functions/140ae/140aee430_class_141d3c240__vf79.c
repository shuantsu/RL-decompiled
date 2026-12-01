/* class_141d3c240::vf79 @ 0x140aee430
 * name: class_141d3c240::vf79 (vtable); C name class_141d3c240__vf79
 * 308 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aee4cd sub_1402f0880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d3c240 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d3c240 vtable_141d3c240 [code]
 * interface:
 *   signature: void class_141d3c240__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aee430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee430_1) == 296, "");

struct class_141d3c240; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

// 0x140aee430 class_141d3c240__vf79 (308 bytes)
// likely: that there is no result (heuristic)
void class_141d3c240__vf79(struct class_141d3c240 *this, struct s_140aee430_1 *a2, uint32_t a3, uint128_t a4)
{
    void *v1, *v4, *v10, *v12, *v14;
    int32_t v2;
    uint32_t v3;
    int64_t v5;
    uint64_t v6, v7;
    float v8, v9, v11, v13;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v4 + (v5 << 1)) * v3 + (uint64_t)v1;
        if ((*(uint8_t *)(v6 + 92) & 1) != 0) goto continue_b13;
        v7 = a3 + v6;
        v8 = as_f32((uint32_t)a4) + *(float_u *)v7;
        *(float_u *)v7 = v8;
        sub_1402f0880((void *)this + 112, &local_58, insert128(a4, as_u32(v8), 0, 32), a2->f0x10_64, 0, 0) /* likely */;
        if ((this->f0x98_8 & 1) == 0) {
            v9 = 1.0f;
        } else {
            v9 = as_f32(local_58);
        }
        v10 = (void *)(v6 + 80);
        *(float_u *)v10 = v9 * *(float_u *)v10;
        if ((this->f0x98_8 & 2) == 0) {
            v11 = 1.0f;
        } else {
            v11 = as_f32(local_54);
        }
        v12 = (void *)(v6 + 84);
        *(float_u *)v12 = v11 * *(float_u *)v12;
        if ((this->f0x98_8 & 4) == 0) {
            v13 = 1.0f;
        } else {
            v13 = as_f32(local_50);
        }
        v14 = (void *)(v6 + 88);
        *(float_u *)v14 = v13 * *(float_u *)v14;
    continue_b13:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
