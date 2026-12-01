/* class_141c2eb30::vf93 @ 0x1406294d0
 * name: class_141c2eb30::vf93 (vtable); C name class_141c2eb30__vf93
 * 298 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062952a (indirect)
 *   0x14062955d (indirect)
 *   0x14062958e (indirect)
 *   0x1406295ac sub_14086f180
 *   0x1406295d0 sub_14086f180
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2eb30 (slot 93, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 93 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 93 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 93 of 0x141c40540 vtable_141c40540 [code]
 *   slot 93 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf93(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf9 at 0x1405d56dc, through class_141c2eb30::vf93
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a8de, through class_141c2eb30::vf93
 * virtual caller (likely): class_141c40540::vf94 at 0x14062b742, through class_141c40540::vf93
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_64, f0xa8_64, f0xc0_8, f0xc0_32, f0xcc_8, f0x1d8_64, f0x2d8_64, f0x2e0_64 */

struct s_1406294d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406294d0_32) == 264, "");

// 0x1406294d0 class_141c2eb30__vf93 (298 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf93(struct class_141c2eb30 *this)
{
    struct s_1406294d0_32 *v1;
    int32_t v2;
    void *v3, *v6, *v7, *v9, *v10;
    int8_t v4;
    struct class_141c2eb30 *v5;
    uint64_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0xa8_64 != 0) {
        v1 = (struct s_1406294d0_32 *)this->f0xa0_64;
        if (v1 != NULL) {
            v2 = v1->f0x104_32 - 1;
            v1->f0x104_32 = v2 > -1 ? v2 : 0;
        }
    }
    this->f0xc0_32 = this->f0xc0_32 | 0x200;
    v3 = (void *)(uint64_t)this->vt;
    v4 = this->f0xc0_32;
    this->f0xa8_64 = 0;
    ((struct class_141c2eb30_vtbl *)v3)->vf98(this) /* likely */;
    if (v4 <= -1 && *(uint64_u *)&g_1424ffc98 != 0 && this->f0x2e0_64 != 0) {
        v5 = (struct class_141c2eb30 *)this->f0x2d8_64;
        if (v5 == NULL) {
            v6 = (void *)(uint64_t)this->vt;
            v5 = this;
        } else {
            v6 = (void *)(uint64_t)v5->vt;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v6 + 112))(v5) /* likely */ == 0) {
            v7 = (void *)(uint64_t)this->vt;
            shadow_0 = 1205;
            v8 = shadow_0;
            shadow_1 = (uint64_t)this;
            ((struct class_141c2eb30_vtbl *)v7)->vf69(this, v8, (void *)this + 728, &shadow_1, 0) /* likely */;
        }
    }
    if ((this->f0xcc_8 & 0x40) != 0) {
        v9 = (void *)this->f0x1d8_64;
        if (v9 != NULL) {
            sub_14086f180(v9, this);
            this->f0x1d8_64 = 0;
        }
    }
    if ((this->f0xc0_8 & 4) != 0) {
        v10 = (void *)this->f0x1d8_64;
        if (v10 != NULL) {
            sub_14086f180(v10, this);
            this->f0x1d8_64 = 0;
        }
        this->f0x10_64 = this->f0x10_64 | 0x2000000000000000;
    }
    return;
}
