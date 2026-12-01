/* class_141c45fe0::vf84 @ 0x140615770
 * name: class_141c45fe0::vf84 (vtable); C name class_141c45fe0__vf84
 * 207 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406157a5 sub_1402d7bd0
 *   0x1406157c7 sub_140324c10
 *   0x1406157dc (indirect)
 *   0x140615815 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c45fe0 (slot 84, introduced; also inherited by 14 classes)
 * vtable slots:
 *   slot 84 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 84 of 0x141c46308 vtable_141c46308 [code]
 *   slot 84 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 84 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 84 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 84 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 84 of 0x141c48068 vtable_141c48068 [code]
 *   slot 84 of 0x141c48358 vtable_141c48358 [code]
 *   slot 84 of 0x141c48648 vtable_141c48648 [code]
 *   slot 84 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 84 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 84 of 0x141c49208 vtable_141c49208 [code]
 *   slot 84 of 0x141c494f8 vtable_141c494f8 [code]
 *   slot 84 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 84 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c45fe0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615770_2) == 16, "");

struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x140615770 class_141c45fe0__vf84 (207 bytes)
// likely: that there is no result (heuristic)
void class_141c45fe0__vf84(struct class_141c45fe0 *this, uint64_t a2, struct s_140615770_2 *a3)
{
    int32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6;
    int64_t v7;
    uint32_t v8;
    void *v9;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    v3 = v1 + 1;
    a3->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a3->f0xc_32 = v4;
        v5 = a3->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a3->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v1 << 3)) = this;
    v6 = this->vt->vf86(this) /* likely */;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    while (v7 < (int32_t)v6 || (uint32_t)v6 == -1) {
        v9 = *(ptr_u *)(this->f0x68_64 + (v7 << 3));
        if (v9 != NULL) {
            VCALL(v9, 84)(v9, a2, a3) /* likely */;
        }
        v10 = v8 + 1;
        if (v10 >= (int32_t)this->f0x70_32) break;
        v7 = v7 + 1;
        v8 = v10;
    }
    return;
}
