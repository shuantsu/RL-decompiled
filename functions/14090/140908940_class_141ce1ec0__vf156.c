/* class_141ce1ec0::vf156 @ 0x140908940
 * name: class_141ce1ec0::vf156 (vtable); C name class_141ce1ec0__vf156
 * 482 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090897f sub_1405f1a60
 *   0x14090898b sub_1405f52e0
 *   0x1409089ed (indirect)
 *   0x140908a02 (indirect)
 *   0x140908a30 sub_1405fecc0
 *   0x140908a5f sub_1405fecc0
 *   0x140908a7d sub_1405fed30
 *   0x140908aa1 sub_1405b0510
 *   0x140908aac sub_1409109d0
 *   0x140908aeb (indirect)
 *   0x140908b01 sub_1408e45e0
 *   0x140908b0d sub_1405d8640
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141ce1ec0 (slot 156, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 156 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 156 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 156 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 156 of 0x141ee42e0 vtable_141ee42e0 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf156(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_140908940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1409109d0_1 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_140908940_33 * */
    uint8_t _pad_0x2a0[1156];
    uint8_t f0x724_8;
    uint8_t _pad_0x725[7];
    uint8_t f0x72c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908940_32) == 1837, "");

struct s_140908940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140908940_34 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908940_33) == 344, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140908940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140908940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908940_34) == 136, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1409109d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409109d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140908940 class_141ce1ec0__vf156 (482 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf156(struct class_141ce1ec0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v15;
    struct s_140908940_33 *v6;
    void *v7;
    struct s_140908940_34 *v8;
    struct s_140908940_32 *v9;
    uint64_t v10, v11, v12;
    struct s_1405b0510_0 *v13;
    struct s_1409109d0_1 *v14;

    v1 = a9;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    v5 = a5;
    v6 = *(ptr_u *)(this->f0x270_64 + 664);
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)&g_1424fa068;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
        sub_1405f52e0();
        v7 = *(ptr_u *)&g_1424fa068;
        if (v7 == NULL) goto L_b8;
    }
    v8 = (struct s_140908940_34 *)v6->f0x50_64;
    if (v8 == NULL) {
        return;
    }
    while (v8 != v7) {
        v8 = (struct s_140908940_34 *)v8->f0x80_64;
        if (v8 == NULL) {
            return;
        }
    }
L_b8:
    if (v6->f0x130_64 != a4 || v6->f0x150_64 == 0) {
        VCALL(v6, 105)(v6, a4) /* likely */;
        VCALL(v6, 106)(v6, v5, 0) /* likely */;
    }
    v9 = (struct s_140908940_32 *)this->f0x270_64;
    if (v9 != NULL) {
        if (v4 == 0) {
            v9->f0x724_8 = 2;
            sub_1405fecc0(v6, 0, 0, 0);
            *(uint8_t *)(this->f0x270_64 + 1836) = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
        } else {
            v9->f0x724_8 = 0;
            sub_1405fecc0(v6, 2, 2, 2);
            *(uint8_t *)(this->f0x270_64 + 1836) = 1;
            v10 = 2;
            v11 = 2;
            v12 = (__clobbered_r9 & 0xffffffffffffff00) | 2;
        }
        sub_1405fed30(v6, v10, v11, v12);
    }
    v13 = (struct s_1405b0510_0 *)v6->f0x150_64;
    v14 = *(ptr_u *)(this->f0x270_64 + 640);
    if (v13 != NULL && v14 != NULL) {
        if ((uint32_t)sub_1409109d0(sub_1405b0510(v13), v14) != 0) {
            v15 = v6->f0x13c_32;
            v6->f0x13c_32 = (((v3 << 1) ^ v15) & 2) ^ v15;
            v6->f0x144_32 = v6->f0x140_32;
            VCALL(v6, 106)(v6, v15, v2) /* likely */;
            sub_1408e45e0(this->f0x270_64, v1, 0) /* likely */;
            sub_1405d8640(this->f0x270_64);
        }
    }
    return;
}
