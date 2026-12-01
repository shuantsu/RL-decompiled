/* class_141b900a8::vf66 @ 0x140440220
 * name: class_141b900a8::vf66 (vtable); C name class_141b900a8__vf66
 * 314 bytes, 23 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044027b sub_1403c7b60
 *   0x1404402a0 sub_1403c7b60
 *   0x1404402e3 sub_1403c7b60
 *   0x140440313 sub_1403c7b60
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 66 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x320_64, f0x328_32 */

struct s_140440220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c7b60_1 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440220_32) == 76, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140440220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440220_33) == 228, "");

// 0x140440220 class_141b900a8__vf66 (314 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf66(struct class_141b900a8 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1, v5, v10, v12, v16;
    int32_t v2, v6, v8, v9, v11, v17, v19, v20;
    struct s_140440220_32 *v3;
    struct s_1403c7b60_1 *v4;
    struct s_1403c7b60_1 *v7;
    struct s_1403c7b60_1 *v13;
    void *v14;
    struct s_140440220_33 *v15;
    struct s_1403c7b60_1 *v18;

    if ((int32_t)this->f0x328_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x320_64);
            if (v3 == NULL) goto continue_b10;
            v4 = (struct s_1403c7b60_1 *)v3->f0x0_64;
            if (v4 != NULL) {
                sub_1403c7b60(a2, v4);
            }
            if ((int32_t)v3->f0x48_32 < 1) goto continue_b10;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v3->f0x40_64);
                if (v7 != NULL) {
                    sub_1403c7b60(a2, v7);
                }
                v8 = v6 + 1;
                v5 = v5 + 8;
                v6 = v8;
            } while (v6 < (int32_t)v3->f0x48_32);
        continue_b10:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)this->f0x328_32);
    }
    if ((int32_t)this->f0x318_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = this->f0x310_64 + v10;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_1403c7b60(a2, v13);
        }
        v14 = (void *)(v12 + 8);
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) goto continue_b21;
        if ((int32_t)v15->f0xe0_32 < 1) goto continue_b21;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + v15->f0xd8_64);
            if (v18 != NULL) {
                sub_1403c7b60(a2, v18);
            }
            v15 = *(ptr_u *)v14;
            v19 = v17 + 1;
            v16 = v16 + 8;
            v17 = v19;
        } while (v17 < (int32_t)v15->f0xe0_32);
    continue_b21:
        v20 = v11 + 1;
        v10 = v10 + 16;
        v11 = v20;
    } while (v11 < (int32_t)this->f0x318_32);
    return;
}
