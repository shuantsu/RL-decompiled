/* class_141d30380::vf36 @ 0x140ac4fc0
 * name: class_141d30380::vf36 (vtable); C name class_141d30380__vf36
 * 318 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac4fe7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac500b (indirect)
 *   0x140ac506b (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 36, introduced; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 36 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 36 of 0x141d30380 vtable_141d30380 [code]
 *   slot 36 of 0x141d30540 vtable_141d30540 [code]
 *   slot 36 of 0x141d30700 vtable_141d30700 [code]
 *   slot 36 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 36 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 36 of 0x141d39798 vtable_141d39798 [code]
 *   slot 36 of 0x141d39978 vtable_141d39978 [code]
 *   slot 36 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf36(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf14 at 0x140ac8176, through class_141d30380::vf36
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

struct s_140ac4fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4fc0_32) == 152, "");

struct s_140ac4fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4fc0_33) == 12, "");

// 0x140ac4fc0 class_141d30380__vf36 (318 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf36(struct class_141d30380 *this, uint32_t a2)
{
    struct s_140ac4fc0_32 *v1;
    struct s_140ac4fc0_33 *v2;
    uint64_t v3, v12;
    uint32_t v4;
    int32_t v5, v8, v13, v17;
    bool v6;
    int64_t v7;
    void *v9, *v10, *v14, *v16;
    uint16_t v11, v15;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ac4fc0_32 *)this->f0x20_64;
    if (a2 != 1) {
        v2 = NULL;
    } else {
        v3 = v1->f0x90_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_140ac4fc0_33 *)this->vt->vf19(this, v3) /* likely */;
            if (v2 != NULL) {
                v2 = v2->f0x8_32 == 0 ? NULL : v2;
            }
        }
    }
    v4 = this->f0x124_32;
    v5 = v4 - 1;
    v6 = v5 < 0;
    if (v6) {
        return;
    }
    if (v2 == NULL) {
        if (!v6) {
            v7 = v5;
            v8 = v4;
            do {
                v9 = (void *)this->f0x60_64;
                v10 = v9 + (v7 << 1);
                v11 = *(uint16_u *)v10;
                *(uint16_u *)v10 = *(uint16_u *)(v9 + ((int64_t)v8 << 1) - 2);
                *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v11;
                this->f0x124_32 = this->f0x124_32 - 1;
                v7 = v7 - 1;
                v8 = this->f0x124_32;
            } while (v7 > -1);
        }
    } else {
        v12 = (int64_t)v5 << 1;
        v13 = v5;
        do {
            v14 = (void *)v1->f0x90_64;
            v15 = *(uint16_u *)(v12 + this->f0x60_64);
            VCALL(v14, 108)(v14, this, v2, (int32_t)(v15 * this->f0x120_32) + this->f0x58_64) /* likely */;
            v12 = v12 - 2;
            v16 = (void *)this->f0x60_64;
            *(uint16_u *)(v16 + v12 + 2) = *(uint16_u *)(v16 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2);
            *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1) - 2) = v15;
            this->f0x124_32 = this->f0x124_32 - 1;
            v17 = v13 - 1;
            v13 = v17;
        } while (v13 > -1);
    }
    return;
}
