/* class_141d4a570::vf80 @ 0x140b22ec0
 * name: class_141d4a570::vf80 (vtable); C name class_141d4a570__vf80
 * 406 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b22fb5 sub_1402f0880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4a570 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141d4a570 vtable_141d4a570 [code]
 * interface:
 *   signature: void class_141d4a570__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b22ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b22ec0_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b22ec0_1) == 296, "");

struct class_141d4a570; /* likely: a class, its layout is in types.h */

struct s_140b22ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[476];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b22ec0_32) == 756, "");

// 0x140b22ec0 class_141d4a570__vf80 (406 bytes)
// likely: that there is no result (heuristic)
void class_141d4a570__vf80(struct class_141d4a570 *this, struct s_140b22ec0_1 *a2, uint64_t a3, float a4)
{
    struct s_140b22ec0_32 *v1;
    void *v2, *v4, *v12, *v13, *v16;
    uint32_t v3;
    float v5, v6, v7, v11, v14, v15;
    int32_t v8;
    int64_t v9;
    uint64_t v10;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b22ec0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a2->f0x58_64;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    v5 = v1->f0x100_f32 - v1->f0x2e8_f32;
    v6 = v1->f0x104_f32 - v1->f0x2ec_f32;
    v7 = v1->f0x108_f32 - v1->f0x2f0_f32;
    v8 = a2->f0x124_32 - 1;
    if (v8 < 0) {
        return;
    }
    v9 = v8;
    do {
        v10 = *(uint16_u *)(v4 + (v9 << 1)) * v3 + (uint64_t)v2;
        if ((*(uint8_t *)(v10 + 92) & 1) != 0) goto continue_b7;
        v11 = *(float_u *)(v10 + 12);
        if (v11 > (a4 + a4) * *(float_u *)(v10 + 28)) {
            sub_1402f0880((void *)this + 112, &local_78, v11, a2->f0x10_64, 0, 0) /* likely */;
            v12 = (void *)(v10 + 16);
            v13 = (void *)(v10 + 20);
            v14 = v6 * as_f32(local_74) + *(float_u *)v13;
            *(float_u *)v12 = v5 * as_f32(local_78) + *(float_u *)v12;
            v15 = v7 * as_f32(local_70);
            *(float_u *)v13 = v14;
            v16 = (void *)(v10 + 24);
            *(float_u *)v16 = v15 + *(float_u *)v16;
        }
    continue_b7:
        v9 = v9 - 1;
    } while (v9 > -1);
    return;
}
