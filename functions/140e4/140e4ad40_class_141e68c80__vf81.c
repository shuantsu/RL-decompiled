/* class_141e68c80::vf81 @ 0x140e4ad40
 * name: class_141e68c80::vf81 (vtable); C name class_141e68c80__vf81
 * 387 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ad5b sub_1406e4490
 *   0x140e4ad6e (indirect)
 *   0x140e4ad85 sub_14094d1d0
 *   0x140e4ae4a (indirect)
 *   0x140e4ae80 sub_140e5c780
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512f90 g_142512f90 read 8
 * class: class_141e68c80 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141e68c80 vtable_141e68c80 [code]
 *   slot 81 of 0x141ebdab0 vtable_141ebdab0 [code]
 * interface:
 *   signature: void class_141e68c80__vf81(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e68c80::vf82 at 0x140e4ac6a, through class_141e68c80::vf81 (vf81_DumpTempAllocsToFile)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4ad40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_140e4ad40_33 * */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[15];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ad40_32) == 244, "");

struct s_140e4ad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ad40_33) == 204, "");

struct s_140e4ad40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4ad40_34) == 300, "");

// 0x140e4ad40 class_141e68c80__vf81 (387 bytes)
// likely: that there is no result (heuristic)
void class_141e68c80__vf81(struct class_141e68c80 *this, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v8, *v11;
    struct s_14094d1d0_0 *v3;
    uint64_t v4, v12;
    int32_t v5, v9, v13, v14;
    struct s_140e4ad40_32 *v6;
    struct s_140e4ad40_33 *v7;
    struct s_140e4ad40_34 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 0;
    if (a4 != 0) {
        v2 = (void *)sub_1406e4490();
        if (v2 != NULL) {
            v1 = (uint8_t)VCALL(v2, 85)(v2, a2) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        sub_14094d1d0(v3, 0);
    }
    if ((int32_t)this->f0x138_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + this->f0x130_64);
        if (v6 == NULL) goto continue_b21;
        v7 = (struct s_140e4ad40_33 *)v6->f0xa0_64;
        if (v7 == NULL) goto continue_b21;
        if (v7->f0xc8_32 != a2) goto continue_b21;
        if ((int32_t)v6->f0xc8_32 >= 1) {
            v8 = (void *)v6->f0xc0_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)v8;
                if (v10 != NULL && (v10->f0x128_32 & 0x8000) != 0) {
                    v11 = (void *)v6->f0x0_64;
                    v12 = *(uint64_u *)&g_142512f90;
                    shadow_0 = (uint64_t)v6;
                    VTCALL(v11, 69)(v6, v12, (void *)v6 + 312, &shadow_0, 0) /* likely */;
                    goto L_b17;
                }
                v13 = v9 + 1;
                v8 = v8 + 8;
                v9 = v13;
            } while (v9 < (int32_t)v6->f0xc8_32);
        }
    L_b17:
        v6->f0xe8_32 = v1;
        if (v1 == v6->f0xd8_8) goto continue_b21;
        if (!(v6->f0xf0_f32 > 0.0f)) {
            sub_140e5c780(v6, v1);
            v6->f0xf0_32 = v6->f0xec_32;
        } else {
            v6->f0xa8_32 = v6->f0xa8_32 | 4;
        }
    continue_b21:
        v14 = v5 + 1;
        v4 = v4 + 8;
        v5 = v14;
    } while (v5 < (int32_t)this->f0x138_32);
    return;
}
