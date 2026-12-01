/* class_141e32d20::vf211 @ 0x140da5d00
 * name: class_141e32d20::vf211 (vtable); C name class_141e32d20__vf211
 * 373 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5d55 (indirect)
 *   0x140da5d9a sub_140d9d6b0
 *   0x140da5dd3 sub_140324c10
 *   0x140da5df6 memcpy (import)
 *   0x140da5e06 sub_1403c4d50
 *   0x140da5e3b sub_140da13d0
 *   0x140da5e51 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e32d20 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141e32d20 vtable_141e32d20 [code]
 * interface:
 *   signature: void class_141e32d20__vf211(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e32d20; /* likely: a class, its layout is in types.h; fields used here: f0x270_8, f0x270_32, f0x278_64 */

struct s_140da5d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5d00_32) == 1888, "");

struct s_140da5d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5d00_33) == 60, "");

// 0x140da5d00 class_141e32d20__vf211 (373 bytes)
// likely: that there is no result (heuristic)
void class_141e32d20__vf211(struct class_141e32d20 *this)
{
    struct s_140da5d00_32 *v1;
    void *v2;
    uint64_t v3, v6, v8, v10, v11;
    uint8_t v4;
    struct s_140da5d00_33 *v5;
    uint32_t v7;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x270_8 & 4) != 0) {
        return;
    }
    if (this->f0x278_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 86)(v2) /* likely */;
    if (v3 == 0) {
        return;
    }
    this->f0x270_32 = this->f0x270_32 | 4;
    v4 = (uint8_t)(this->f0x270_32 >> 1) & 1;
    shadow_0 = 0;
    v5 = (struct s_140da5d00_33 *)this->f0x278_64;
    if (v5 == NULL) {
        this->f0x270_32 = this->f0x270_32 & 0xfffffffb;
        return;
    }
    v6 = sub_140d9d6b0(__noarg, this, 0, v4);
    if (v6 == 0) {
        this->f0x270_32 = this->f0x270_32 & 0xfffffffb;
        return;
    }
    if (v5->f0x38_32 != -1) {
        sub_1403c4d50((void *)v5 + 72, &local_28);
        v7 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v8;
        v9 = *(uint32_u *)local_20;
        if (v9 == 0) {
            v7 = v9;
        } else {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
            v7 = *(uint32_u *)local_20;
        }
    }
    v10 = sub_140da13d0(v3, v7 != 0 ? local_28 : (uint64_t)&g_141a682c0, v6, 1, sub_140d98020, this);
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if ((uint32_t)v10 != 0) {
        return;
    }
    this->f0x270_32 = this->f0x270_32 & 0xfffffffb;
    return;
}
