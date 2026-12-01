/* class_141c40228::vf93 @ 0x140629600
 * name: class_141c40228::vf93 (vtable); C name class_141c40228__vf93
 * 321 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140629695 (indirect)
 *   0x1406296c8 (indirect)
 *   0x1406296f9 (indirect)
 *   0x140629717 sub_14086f180
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c40228 (slot 93, overrides class_141c2eb30::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: i64@rax class_141c40228__vf93(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf9 at 0x1405d56dc, through class_141c2eb30::vf93
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a8de, through class_141c2eb30::vf93
 * virtual caller (likely): class_141c40228::vf94 at 0x14062b41f, through class_141c40228::vf93
 */
struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa8_64, f0xc0_8, f0xc0_32, f0x1d8_64, f0x2d8_64, f0x2e0_64, f0x330_64, f0x338_32 */

struct s_140629600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[140];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629600_32) == 264, "");

// 0x140629600 class_141c40228__vf93 (321 bytes)
// likely: the result (heuristic)
uint64_t class_141c40228__vf93(struct class_141c40228 *this)
{
    uint64_t v1, v3, v10, v14;
    int32_t v2, v6, v7;
    void *v4, *v8, *v12, *v13, *v15;
    struct s_140629600_32 *v5;
    int8_t v9;
    struct class_141c40228 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)this->f0x338_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x330_64 + v1;
            v4 = (void *)(v3 + 48);
            if ((*(uint8_t *)v4 & 1) == 0) goto continue_b6;
            v5 = *(ptr_u *)v3;
            if (v5 != NULL && v5->f0x70_64 != 0) {
                v6 = v5->f0x104_32 - 1;
                v5->f0x104_32 = v6 > -1 ? v6 : 0;
                *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffe;
            }
        continue_b6:
            v7 = v2 + 1;
            v1 = v1 + 56;
            v2 = v7;
        } while (v2 < (int32_t)this->f0x338_32);
    }
    this->f0xc0_32 = this->f0xc0_32 | 0x200;
    v8 = (void *)(uint64_t)this->vt;
    v9 = this->f0xc0_32;
    this->f0xa8_64 = 0;
    v10 = ((struct class_141c40228_vtbl *)v8)->vf98(this) /* likely */;
    if (v9 <= -1 && *(uint64_u *)&g_1424ffc98 != 0 && this->f0x2e0_64 != 0) {
        v11 = (struct class_141c40228 *)this->f0x2d8_64;
        if (v11 == NULL) {
            v12 = (void *)(uint64_t)this->vt;
            v11 = this;
        } else {
            v12 = (void *)(uint64_t)v11->vt;
        }
        v10 = ((fn_t)*(uint64_u *)(v12 + 112))(v11) /* likely */;
        if ((uint32_t)v10 == 0) {
            v13 = (void *)(uint64_t)this->vt;
            shadow_0 = 1205;
            v14 = shadow_0;
            shadow_1 = (uint64_t)this;
            v10 = ((struct class_141c40228_vtbl *)v13)->vf69(this, v14, (void *)this + 728, &shadow_1, 0) /* likely */;
        }
    }
    if ((this->f0xc0_8 & 4) != 0) {
        v15 = (void *)this->f0x1d8_64;
        if (v15 != NULL) {
            sub_14086f180(v15, this);
            this->f0x1d8_64 = 0;
        }
        this->f0x10_64 = this->f0x10_64 | 0x2000000000000000;
        v10 = 0x2000000000000000;
    }
    return v10;
}
