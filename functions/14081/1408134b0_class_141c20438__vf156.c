/* class_141c20438::vf156 @ 0x1408134b0
 * name: class_141c20438::vf156 (vtable); C name class_141c20438__vf156
 * 708 bytes, 27 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081350c sub_14094ce20
 *   0x1408135a8 (indirect)
 *   0x1408135fe sub_1405f1a60
 *   0x14081360a sub_1405f52e0
 *   0x14081365d (indirect)
 *   0x14081366f (indirect)
 *   0x1408136a0 sub_1405fecc0
 *   0x1408136cf sub_1405fecc0
 *   0x1408136ed sub_1405fed30
 *   0x140813735 (indirect)
 *   0x14081374e sub_1408e45e0
 *   0x14081375a sub_1405d8640
 * tail calls:
 *   sub_1403963c0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca2a70 u"AGearPawn::PreviewSetAnimPosition, no Mesh!!!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fa068 g_1424fa068 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 156, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 156 of 0x141c20438 vtable_141c20438 [code]
 *   slot 156 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 156 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 156 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 156 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 156 of 0x141eda310 vtable_141eda310 [code]
 *   slot 156 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 156 of 0x141edb440 vtable_141edb440 [code]
 *   slot 156 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 156 of 0x141edc570 vtable_141edc570 [code]
 *   slot 156 of 0x141edce08 vtable_141edce08 [code]
 *   slot 156 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf156(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x490_64, f0x498_32 */

struct s_1408134b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[68];
    uint64_t f0x298_64; /* struct s_1408134b0_34 * */
    uint8_t _pad_0x2a0[1156];
    uint8_t f0x724_8;
    uint8_t _pad_0x725[7];
    uint8_t f0x72c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408134b0_32) == 1837, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1408134b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408134b0_33) == 200, "");

struct s_1408134b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408134b0_35 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408134b0_34) == 328, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408134b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408134b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408134b0_35) == 136, "");

// 0x1408134b0 class_141c20438__vf156 (708 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf156(struct class_141c20438 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v14;
    struct s_1408134b0_32 *v6, *v10;
    struct s_1408134b0_34 *v7;
    void *v8;
    struct s_1408134b0_35 *v9;
    uint64_t v11, v12, v13, v16;
    uint128_t v15;
    int32_t v17, v19;
    struct s_1408134b0_33 *v18;

    v1 = a9;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = a5;
    v6 = (struct s_1408134b0_32 *)this->f0x438_64;
    if (v6 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AGearPawn::PreviewSetAnimPosition, no Mesh!!!") /* likely */; return;
    }
    if ((int32_t)this->f0x498_32 < 1) {
        v7 = (struct s_1408134b0_34 *)v6->f0x298_64;
        if (v7 == NULL) {
            return;
        }
        v8 = *(ptr_u *)&g_1424fa068;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
            sub_1405f52e0();
            v8 = *(ptr_u *)&g_1424fa068;
            if (v8 == NULL) goto L_b17;
        }
        v9 = (struct s_1408134b0_35 *)v7->f0x50_64;
        if (v9 == NULL) {
            return;
        }
        while (v9 != v8) {
            v9 = (struct s_1408134b0_35 *)v9->f0x80_64;
            if (v9 == NULL) {
                return;
            }
        }
    L_b17:
        if (v7->f0x130_64 != a4) {
            VCALL(v7, 105)(v7, a4) /* likely */;
            VCALL(v7, 106)(v7, v5, 0) /* likely */;
            v10 = (struct s_1408134b0_32 *)this->f0x438_64;
            if (v10 != NULL) {
                if (v2 == 0) {
                    v10->f0x724_8 = 2;
                    sub_1405fecc0(v7, 0, 0, 0);
                    *(uint8_t *)(this->f0x438_64 + 1836) = 0;
                    v11 = 0;
                    v12 = 0;
                    v13 = 0;
                } else {
                    v10->f0x724_8 = 0;
                    sub_1405fecc0(v7, 2, 2, 2);
                    *(uint8_t *)(this->f0x438_64 + 1836) = 1;
                    v11 = 2;
                    v12 = 2;
                    v13 = (__clobbered_r9 & 0xffffffffffffff00) | 2;
                }
                sub_1405fed30(v7, v11, v12, v13);
            }
        }
        v14 = v7->f0x13c_32;
        v7->f0x138_32 = 0x3f800000;
        v7->f0x13c_32 = (((v3 << 1) ^ v14) & 2) ^ v14;
        v7->f0x144_32 = v7->f0x140_32;
        VCALL(v7, 106)(v7, v14, v4) /* likely */;
    } else {
        v15 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        *(uint32_u *)(this->f0x438_64 + 592) = v15;
        if ((int32_t)this->f0x498_32 >= 1) {
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + this->f0x490_64);
                if (v18 != NULL && v18->f0xc0_64 == a2) {
                    VCALL(v18, 128)(v18, a3, a4, v5, v4, v3, v2) /* likely */;
                }
                v19 = v17 + 1;
                v16 = v16 + 8;
                v17 = v19;
            } while (v17 < (int32_t)this->f0x498_32);
        }
    }
    sub_1408e45e0(this->f0x438_64, v1, 0) /* likely */;
    sub_1405d8640(this->f0x438_64);
    return;
}
