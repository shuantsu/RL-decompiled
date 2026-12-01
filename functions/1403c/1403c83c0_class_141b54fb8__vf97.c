/* class_141b54fb8::vf97 @ 0x1403c83c0
 * name: class_141b54fb8::vf97 (vtable); C name class_141b54fb8__vf97
 * 320 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c83f1 (indirect)
 *   0x1403c8413 sub_1403479f0
 *   0x1403c8460 (indirect)
 *   0x1403c8472 (indirect)
 *   0x1403c84b5 (indirect)
 *   0x1403c84e1 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 97, overrides class_141a8bc00::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf97(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c83c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c83c0_1) == 16, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403c83c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c83c0_32) == 124, "");

// 0x1403c83c0 class_141b54fb8__vf97 (320 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf97(struct class_141b54fb8 *this, struct s_1403c83c0_1 *a2, uint32_t a3)
{
    struct s_1403c83c0_32 *v1;
    uint64_t v2, v3, v6, v10;
    int32_t v4, v8;
    uint32_t v5, v7, v9;

    if ((int8_t)a3 <= -1) {
        if ((uint32_t)this->vt->vf100(this) /* likely */ == 0) {
            return;
        }
        v1 = (struct s_1403c83c0_32 *)this->f0xc8_64;
        if (v1 != NULL) {
            v2 = v1->f0x50_64;
            if (v2 == sub_1403479f0()) {
                v3 = a2->f0x0_64;
                if ((int32_t)a2->f0x8_32 >= 1) {
                    v4 = 0;
                    v5 = 1;
                    do {
                        v6 = (int32_t)(v4 * *(uint32_u *)(this->f0xc8_64 + 116)) + v3;
                        VCALL(v1, 97)(v1, v6, a3) /* likely */;
                        v7 = (uint32_t)VCALL(v1, 96)(v1, v6, a3 & 0xffffff7f) /* likely */ == 0 ? v5 : 0;
                        v8 = v4 + 1;
                        v4 = v8;
                        v5 = v7;
                    } while (v4 < (int32_t)a2->f0x8_32);
                    if (v7 != 1) {
                        return;
                    }
                }
            }
        }
    }
    if ((*(uint32_u *)(this->f0xc8_64 + 120) >> 22) & 1) {
        this->vt->vf98_DumpTempAllocsToFile(this, a2) /* likely */;
        return;
    }
    v9 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v9 == 0) {
        return;
    }
    v10 = a2->f0x0_64;
    a2->f0xc_32 = 0;
    if (v10 == 0) {
        return;
    }
    a2->f0x0_64 = sub_140324c10(v10, 0, 8) /* likely */;
    return;
}
