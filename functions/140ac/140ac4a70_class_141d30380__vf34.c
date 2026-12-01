/* class_141d30380::vf34 @ 0x140ac4a70
 * name: class_141d30380::vf34 (vtable); C name class_141d30380__vf34
 * 264 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac4aa6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac4ac9 (indirect)
 *   0x140ac4b19 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 34, introduced; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 34 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 34 of 0x141d30380 vtable_141d30380 [code]
 *   slot 34 of 0x141d30540 vtable_141d30540 [code]
 *   slot 34 of 0x141d30700 vtable_141d30700 [code]
 *   slot 34 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 34 of 0x141d39258 vtable_141d39258 [code]
 *   slot 34 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d30380__vf34(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

struct s_140ac4a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a70_32) == 152, "");

struct s_140ac4a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a70_33) == 12, "");

// 0x140ac4a70 class_141d30380__vf34 (264 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf34(struct class_141d30380 *this, int32_t a2)
{
    uint64_t v1, v2, v3, v5, v12;
    struct s_140ac4a70_33 *v4;
    uint16_t v6, v7;
    void *v8;
    uint32_t v9, v13;
    int32_t v10, v11;

    v1 = a2;
    if (a2 >= (int32_t)this->f0x124_32) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = this->f0x20_64 + 144;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140ac4a70_33 *)this->vt->vf19(this, v3, 0) /* likely */;
        if (v4 != NULL && v4->f0x8_32 == 0) {
            v5 = v1 << 1;
            v6 = *(uint16_u *)(v5 + this->f0x60_64);
            goto L_b9;
        }
    }
    v5 = v1 << 1;
    v7 = *(uint16_u *)(v5 + this->f0x60_64);
    if (v4 == NULL) {
        v6 = v7;
    } else {
        v8 = *(ptr_u *)v2;
        VCALL(v8, 108)(v8, this, v4, (int32_t)(v7 * this->f0x120_32) + this->f0x58_64) /* likely */;
        v6 = v7;
    }
L_b9:
    v9 = this->f0x124_32;
    if (a2 >= (int32_t)(v9 - 1)) {
        v10 = v9;
    } else {
        do {
            v5 = v5 + 2;
            v11 = (uint32_t)v1 + 1;
            v12 = this->f0x60_64 + v5;
            *(uint16_u *)(v12 - 2) = *(uint16_u *)v12;
            v13 = this->f0x124_32;
            v1 = (uint32_t)v11;
        } while (v11 < (int32_t)(v13 - 1));
        v10 = v13;
    }
    *(uint16_u *)(this->f0x60_64 + ((int64_t)v10 << 1) - 2) = v6;
    this->f0x124_32 = this->f0x124_32 - 1;
    return;
}
