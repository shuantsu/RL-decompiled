/* class_141f237e0::vf32 @ 0x1410a06b0
 * name: class_141f237e0::vf32 (vtable); C name class_141f237e0__vf32
 * 266 bytes, 22 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a072c sub_1410a0470
 *   0x1410a076f sub_1410a0470
 *   0x1410a079b (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (slot 32, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 32 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: void class_141f237e0__vf32(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22348::vf19 at 0x141094498, through class_141f22348::vf32 (vf32_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f22348::vf19 at 0x141094568, through class_141f22348::vf32 (vf32_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f22348::vf18 at 0x141094668, through class_141f22348::vf32 (vf32_DumpTempAllocsToFile)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0xd0_8 */

struct s_1410a06b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a06b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a06b0_32) == 16, "");

// 0x1410a06b0 class_141f237e0__vf32 (266 bytes)
// likely: that there is no result (heuristic)
void class_141f237e0__vf32(struct class_141f237e0 *this, int64_t a2)
{
    struct s_1410a06b0_32 *v1, *v2, *v5, *v10;
    uint32_t v3, v4, v6, v9, v11, v14;
    uint64_t v7, v8, v12, v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410a06b0_32 *)this->f0x88_64;
    if (v1 != NULL) {
        v2 = v1;
        for (;;) {
            if ((int64_t)v1->f0x8_64 >= a2) {
                v3 = 0;
                v4 = 0;
                goto L_b12;
            }
            v5 = (struct s_1410a06b0_32 *)v1->f0x0_64;
            if (v5 != NULL) {
                v2 = v1;
                v1 = v5;
            } else {
                break;
            }
        }
    }
    if (v1 == NULL) {
        return;
    }
    if ((int64_t)v1->f0x8_64 >= a2) {
        v3 = 0;
        v4 = 0;
        v2 = v1;
    } else {
        v6 = 0;
        for (;;) {
            if (this->f0xd0_8 == 0) {
                return;
            }
            v7 = this->f0x80_64;
            v8 = sub_1410a0470(this, shadow_0);
            if (v8 == v7 || v8 == 0) {
                return;
            }
            v9 = v6 + 1;
            if (v9 > 64) {
                this->vt->vf33(this) /* likely */;
                return;
            }
            v10 = (struct s_1410a06b0_32 *)v1->f0x0_64;
            if ((int64_t)v10->f0x8_64 < a2) {
                v6 = v9;
                v1 = v10;
            } else {
                break;
            }
        }
        v3 = 0;
        v4 = v9;
        v2 = v1;
        v1 = v10;
    }
    do {
    L_b12:
        v11 = v3 + 1;
        if (v1 != NULL) {
            v2 = v1;
            goto continue_b18;
        }
        if (this->f0xd0_8 == (uint8_t)(uint64_t)v1) {
            return;
        }
        v12 = this->f0x80_64;
        v13 = sub_1410a0470(this, shadow_0);
        if (v13 == v12 || v13 == 0) {
            return;
        }
        v14 = v4 + 1;
        if (v14 > 64) {
            this->vt->vf33(this) /* likely */;
            return;
        }
        v2 = (struct s_1410a06b0_32 *)v2->f0x0_64;
        v4 = v14;
    continue_b18:
        v3 = v11;
        v1 = (struct s_1410a06b0_32 *)v2->f0x0_64;
    } while (v3 < 3);
    return;
}
