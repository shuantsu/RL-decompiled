/* class_141c4b858::vf14 @ 0x140643100
 * name: class_141c4b858::vf14 (vtable); C name class_141c4b858__vf14
 * 382 bytes, 22 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064317f memcpy (import)
 *   0x14064319c sub_1402d7bd0
 *   0x1406431cc sub_140324c10
 *   0x140643237 sub_140643340
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140643100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643100_1) == 620, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x140_64, f0x148_32, f0x14c_32, f0x1bc_32 */

struct s_140643100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643100_32) == 620, "");

struct s_140643100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643100_33) == 620, "");

// 0x140643100 class_141c4b858__vf14 (382 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf14(struct class_141c4b858 *this, struct s_140643100_1 *a2)
{
    int32_t v1, v6, v7;
    void *v2, *v4;
    uint64_t v3, v8, v9, v10, v11;
    uint32_t v5;
    struct s_140643100_33 *v12;

    v1 = a2->f0x268_32;
    if (v1 < 0) {
        a2->f0x268_32 = 0xffffffff;
        return;
    }
    if (v1 < (int32_t)this->f0x148_32) {
        v2 = (void *)this->f0x140_64;
        v3 = (int64_t)v1 << 3;
        v4 = v2 + v3;
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            v5 = this->f0x148_32;
            v6 = v5 - v1 - 1;
            v7 = v6 > 0 ? 1 : v6;
            if (v7 != 0) {
                memcpy(v4, v2 + ((int64_t)(int32_t)(v5 - v7) << 3), (int64_t)v7 << 3, v2) /* likely */;
            }
            this->f0x148_32 = this->f0x148_32 - 1;
            v8 = sub_1402d7bd0(this->f0x148_32, this->f0x14c_32, 8);
            if ((uint32_t)v8 != this->f0x14c_32) {
                this->f0x14c_32 = v8;
                v9 = this->f0x140_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0x140_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            if ((uint32_t)v1 == this->f0x148_32) {
                a2->f0x268_32 = 0xffffffff;
                return;
            }
            *(uint32_u *)(*(uint64_u *)(v3 + this->f0x140_64) + 616) = v1;
            a2->f0x268_32 = 0xffffffff;
            return;
        }
    }
    if (v1 < (int32_t)this->f0x108_32) {
        v10 = (int64_t)v1 * 160;
        v11 = this->f0x100_64 + v10;
        if (*(uint64_u *)v11 != (uint64_t)a2) {
            a2->f0x268_32 = 0xffffffff;
            return;
        }
        if (this->f0x1bc_32 == 0) {
            sub_140643340((void *)this + 256, (uint32_t)v1, 1);
            if ((uint32_t)v1 != this->f0x108_32) {
                v12 = *(ptr_u *)(v10 + this->f0x100_64);
                if (v12 != NULL) {
                    v12->f0x268_32 = v1;
                }
            }
        } else {
            *(uint64_u *)v11 = 0;
        }
    }
    a2->f0x268_32 = 0xffffffff;
    return;
}
