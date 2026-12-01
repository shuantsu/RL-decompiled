/* class_141b62698::vf87 @ 0x14036d660
 * name: class_141b62698::vf87 (vtable); C name class_141b62698__vf87
 * 284 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036d6e2 sub_1402d7bd0
 *   0x14036d700 sub_140324c10
 *   0x14036d714 sub_14036bf30
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b62698 (slot 87, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 87 of 0x141b62698 vtable_141b62698 [code]
 *   slot 87 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 87 of 0x141d65eb0 vtable_141d65eb0 [code]
 *   slot 87 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: void class_141b62698__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036d660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d660_1) == 48, "");

struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_14036d660_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d660_32) == 8, "");

// 0x14036d660 class_141b62698__vf87 (284 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__vf87(struct class_141b62698 *this, struct s_14036d660_1 *a2)
{
    void *v1;
    uint64_t v2, v5, v11;
    struct s_14036d660_32 *v3;
    int32_t v4, v6, v7, v8, v9, v10;

    if ((int32_t)this->f0x68_32 >= 1) {
        v1 = (void *)this->f0x60_64;
        v2 = a2->f0x0_64;
        v3 = v1 + 24;
        v4 = 0;
        do {
            if (*(uint64_u *)((void *)v3 - 24) == v2 && ((*(uint32_u *)((void *)v3 - 8) ^ a2->f0x10_32) | (*(uint32_u *)((void *)v3 - 4) ^ a2->f0x14_32) | (v3->f0x4_32 ^ a2->f0x1c_32) | (v3->f0x0_32 ^ a2->f0x18_32)) == 0) {
                v5 = (int64_t)v4 * 88;
                *(uint64_u *)(v1 + v5 + 8) = a2->f0x8_64;
                *(uint32_u *)(v5 + this->f0x60_64 + 44) = a2->f0x2c_32;
                *(uint32_u *)(v5 + this->f0x60_64 + 40) = a2->f0x28_32;
                this->vt->vf84(this) /* likely */; return;
            }
            v6 = v4 + 1;
            v3 = (void *)v3 + 88;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x68_32);
    }
    v7 = this->f0x6c_32;
    v8 = this->f0x68_32;
    v9 = v8 + 1;
    this->f0x68_32 = v9;
    if (v9 > v7) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 88);
        this->f0x6c_32 = v10;
        v11 = this->f0x60_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 * 88), 8) /* likely */;
        }
    }
    sub_14036bf30((int64_t)v8 * 88 + this->f0x60_64, a2);
    this->vt->vf84(this) /* likely */; return;
}
