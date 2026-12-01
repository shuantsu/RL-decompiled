/* class_14200e700::vf9 @ 0x14141a1f0
 * name: class_14200e700::vf9 (vtable); C name class_14200e700__vf9
 * 419 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a205 (indirect)
 *   0x14141a241 sub_141418030
 *   0x14141a293 (indirect)
 *   0x14141a2bb sub_14147e7f0
 *   0x14141a322 (indirect)
 *   0x14141a359 sub_141417f80
 * structure: 16 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x14200e700 vtable_14200e700 [code]
 *   slot 9 of 0x14200e768 vtable_14200e768 [code]
 *   slot 9 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: void class_14200e700__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x52_16, f0x80_64, f0x88_64, f0x90_32, f0x90_64 */

struct s_14147e7f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14141a1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a1f0_32) == 88, "");

struct s_141417f80_0; /* likely: accessed elsewhere (types.h) */

// 0x14141a1f0 class_14200e700__vf9 (419 bytes)
// likely: that there is no result (heuristic)
void class_14200e700__vf9(struct class_14200e700 *this, uint32_t a2)
{
    uint64_t v1, v2, v6, v8;
    uint128_t v3;
    void *v4;
    struct s_14147e7f0_1 *v5, *v7;
    uint8_t v9;
    uint32_t v10, v11;
    struct s_14141a1f0_32 *v12, *v13;
    struct s_141417f80_0 *v14;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint128_t local_60;
    uint32_t local_50;
    uint128_t local_48;
    uint64_t local_38;

    if ((uint8_t)this->vt->vf11(this) /* likely */ == 0) {
        return;
    }
    *(uint32_u *)local_68 = 0x80000000;
    *(uint128_u *)local_78 = 0;
    sub_141418030(this, local_78, a2);
    v1 = *(uint64_u *)local_68;
    v2 = *(uint64_u *)local_78;
    v3 = *(uint128_u *)local_78;
    if (this->f0x40_64 != 0 && v2 != 0) {
        v4 = (void *)this->f0x48_64;
        local_38 = v1;
        local_48 = v3;
        if (v4 == NULL) {
            v5 = (struct s_14147e7f0_1 *)this->f0x40_64;
            if (v5 != NULL) {
                v6 = 0;
                sub_14147e7f0((void *)this + 64, v5, &local_48, v6) /* likely */;
            }
        } else {
            local_50 = 0;
            local_60 = 0;
            VCALL(v4, 10)(v4, &local_60, 0) /* likely */;
            v7 = (struct s_14147e7f0_1 *)this->f0x40_64;
            if (v7 != NULL) {
                v8 = (uint64_t)&local_60;
                sub_14147e7f0((void *)this + 64, v7, &local_48, v8) /* likely */;
            }
        }
    }
    v9 = this->f0x52_16;
    if ((v9 & 3) == 1 || (v9 & 0x40) != 0) {
        v10 = this->f0x90_32 & 0x7fffffff;
        if (v10 >= 9) {
            v11 = *(uint32_u *)local_68 & 0x7fffffff;
            if (v11 >= 9 && this->f0x80_64 == v2) {
                if (this->f0x88_64 == (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) {
                    if (v10 == v11) goto L_b25;
                    v12 = (struct s_14141a1f0_32 *)this->f0x38_64;
                    if (v12 == NULL) goto L_b25;
                    if ((uint8_t)VCALL(v12, 11)(v12, v11) /* likely */ == 0) goto L_b25;
                    v13 = (struct s_14141a1f0_32 *)this->f0x38_64;
                    if ((v13->f0x54_32 & 0x3000000) != 0) goto L_b25;
                    v14 = (struct s_141417f80_0 *)this->f0x20_64;
                    if (v14 == NULL) goto L_b25;
                    goto L_b23;
                }
            }
        }
        v14 = (struct s_141417f80_0 *)this->f0x20_64;
        if (v14 == NULL) goto L_b25;
        v13 = (struct s_14141a1f0_32 *)this->f0x38_64;
    L_b23:
        if (v13 != NULL) {
            sub_141417f80(v14, v13, 0x1000000);
        }
    }
L_b25:
    *(uint128_u *)&this->f0x80_64 = v3;
    this->f0x90_64 = v1;
    return;
}
