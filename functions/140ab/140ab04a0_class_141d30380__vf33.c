/* class_141d30380::vf33 @ 0x140ab04a0
 * name: class_141d30380::vf33 (vtable); C name class_141d30380__vf33
 * 793 bytes, 33 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab04d5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab04f4 (indirect)
 *   0x140ab0575 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 33, introduced; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 33 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 33 of 0x141d30380 vtable_141d30380 [code]
 *   slot 33 of 0x141d30540 vtable_141d30540 [code]
 *   slot 33 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: void class_141d30380__vf33(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab7624, through class_141d2e9e0::vf33
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd53f, through class_141d30380::vf33
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd935, through class_141d308c0::vf33
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

struct s_140ab04a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab04a0_32) == 152, "");

struct s_140ab04a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab04a0_33) == 12, "");

// 0x140ab04a0 class_141d30380__vf33 (793 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf33(struct class_141d30380 *this)
{
    uint64_t v1, v2, v7, v9, v12, v15, v18, v23;
    struct s_140ab04a0_33 *v3;
    int32_t v4, v24, v29;
    bool v5;
    int64_t v6;
    void *v8, *v11, *v14, *v17, *v20, *v21, *v26, *v27, *v28;
    uint16_t v10, v13, v16, v19, v22, v25;

    if ((int32_t)this->f0x124_32 < 1) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = this->f0x20_64 + 144;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140ab04a0_33 *)this->vt->vf19(this, v2) /* likely */;
        if (v3 != NULL) {
            v3 = v3->f0x8_32 == 0 ? NULL : v3;
        }
    }
    v4 = this->f0x124_32 - 1;
    v5 = v4 < 0;
    if (v5) {
        return;
    }
    if (v3 == NULL) {
        if (v5) {
            return;
        }
        if (v4 < 3) {
            v6 = v4;
        } else {
            v6 = v4;
            v7 = (int64_t)v4 << 1;
            do {
                v8 = (void *)this->f0x60_64;
                v9 = v6 << 1;
                v10 = *(uint16_u *)(v8 + v7);
                if (*(float_u *)((int32_t)(v10 * this->f0x120_32) + this->f0x58_64 + 12) > 1.0f) {
                    *(uint16_u *)(v8 + v9) = *(uint16_u *)(v8 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v10;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v11 = (void *)this->f0x60_64;
                v12 = v9 + (uint64_t)v11 - 2;
                v13 = *(uint16_u *)v12;
                if (*(float_u *)((int32_t)(v13 * this->f0x120_32) + this->f0x58_64 + 12) > 1.0f) {
                    *(uint16_u *)v12 = *(uint16_u *)(v11 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v13;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v14 = (void *)this->f0x60_64;
                v15 = (uint64_t)v14 + v9 - 4;
                v16 = *(uint16_u *)v15;
                if (*(float_u *)((int32_t)(v16 * this->f0x120_32) + this->f0x58_64 + 12) > 1.0f) {
                    *(uint16_u *)v15 = *(uint16_u *)(v14 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v16;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v17 = (void *)this->f0x60_64;
                v18 = (uint64_t)v17 + v9 - 6;
                v19 = *(uint16_u *)v18;
                if (*(float_u *)((int32_t)(v19 * this->f0x120_32) + this->f0x58_64 + 12) > 1.0f) {
                    *(uint16_u *)v18 = *(uint16_u *)(v17 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                    *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v19;
                    this->f0x124_32 = this->f0x124_32 - 1;
                }
                v6 = v6 - 4;
                v7 = v7 - 8;
            } while (v6 > 2);
            if (v6 < 0) {
                return;
            }
        }
        do {
            v20 = (void *)this->f0x60_64;
            v21 = v20 + (v6 << 1);
            v22 = *(uint16_u *)v21;
            if (*(float_u *)((int32_t)(v22 * this->f0x120_32) + this->f0x58_64 + 12) > 1.0f) {
                *(uint16_u *)v21 = *(uint16_u *)(v20 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v22;
                this->f0x124_32 = this->f0x124_32 - 1;
            }
            v6 = v6 - 1;
        } while (v6 > -1);
    } else {
        v23 = (int64_t)v4 << 1;
        v24 = v4;
        do {
            v25 = *(uint16_u *)(v23 + this->f0x60_64);
            v26 = (void *)((int32_t)(v25 * this->f0x120_32) + this->f0x58_64);
            if (*(float_u *)(v26 + 12) > 1.0f) {
                v27 = *(ptr_u *)v1;
                VCALL(v27, 108)(v27, this, v3, v26) /* likely */;
                v28 = (void *)this->f0x60_64;
                *(uint16_u *)(v28 + v23) = *(uint16_u *)(v28 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
                *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v25;
                this->f0x124_32 = this->f0x124_32 - 1;
            }
            v29 = v24 - 1;
            v23 = v23 - 2;
            v24 = v29;
        } while (v24 > -1);
    }
    return;
}
