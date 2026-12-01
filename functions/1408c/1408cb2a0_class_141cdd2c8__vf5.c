/* class_141cdd2c8::vf5 @ 0x1408cb2a0
 * name: class_141cdd2c8::vf5 (vtable); C name class_141cdd2c8__vf5
 * 382 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cb34b sub_1403b9410
 *   0x1408cb367 (indirect)
 *   0x1408cb380 sub_1403378d0
 *   0x1408cb3a3 sub_1403378d0
 *   0x1408cb3b4 (indirect)
 *   0x1408cb3c4 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141cdd2c8 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141cdd2c8 vtable_141cdd2c8 [code]
 * interface:
 *   signature: void class_141cdd2c8__vf5(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_1408cb2a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb2a0_32) == 116, "");

struct s_1408cb2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb2a0_33) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cb2a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb2a0_34) == 96, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cb2a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb2a0_35) == 88, "");

// 0x1408cb2a0 class_141cdd2c8__vf5 (382 bytes)
// likely: that there is no result (heuristic)
void class_141cdd2c8__vf5(struct class_141cdd2c8 *this)
{
    uint64_t v1, v4, v7, v9, v11, v13;
    int32_t v2, v5, v14, v15;
    struct s_1408cb2a0_32 *v3;
    struct s_1408cb2a0_33 *v6;
    struct s_1403b9410_0 *v8;
    struct s_1408cb2a0_34 *v10;
    struct s_1408cb2a0_35 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0x80_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x78_64);
        if ((int32_t)v3->f0x70_32 < 1) goto continue_b11;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3->f0x68_64 + v4 + 8);
            if (v6 == NULL) goto continue_b10;
            if (v6->f0x40_64 != (uint64_t)v3) {
                v7 = *(uint64_u *)&g_1423b8e68;
                v8 = (struct s_1403b9410_0 *)v6->f0x50_64;
                shadow_0 = 0;
                v9 = sub_1403b9410(v8, v3, shadow_0, 0, v6, v7, 0, 0);
                *(uint64_u *)(v3->f0x68_64 + v4 + 8) = v9;
                VCALL(v3, 58)(v3, 1, 0) /* likely */;
            }
            v10 = *(ptr_u *)(v3->f0x68_64 + v4 + 8);
            v11 = v10->f0x58_64;
            if (v11 != sub_1403378d0(v10->f0x50_64, 0)) {
                v12 = *(ptr_u *)(v3->f0x68_64 + v4 + 8);
                v13 = *(uint64_u *)(v12->f0x0_64 + 520);
                ((fn_t)v13)(v12, sub_1403378d0(v12->f0x50_64, 0), 0, 0) /* likely */;
                VCALL(v3, 58)(v3, 1, 0) /* likely */;
            }
        continue_b10:
            v14 = v5 + 1;
            v4 = v4 + 32;
            v5 = v14;
        } while (v5 < (int32_t)v3->f0x70_32);
    continue_b11:
        v15 = v2 + 1;
        v1 = v1 + 8;
        v2 = v15;
    } while (v2 < (int32_t)this->f0x80_32);
    return;
}
