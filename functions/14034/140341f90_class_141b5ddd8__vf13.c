/* class_141b5ddd8::vf13 @ 0x140341f90
 * name: class_141b5ddd8::vf13 (vtable); C name class_141b5ddd8__vf13
 * 516 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140341faa class_141b5db10::vf13
 *   0x140341fdf (indirect)
 *   0x140341ff8 (indirect)
 *   0x140342046 (indirect)
 *   0x14034205c (indirect)
 *   0x1403420af sub_140324c10
 *   0x1403420dc sub_1402d7bd0
 *   0x1403420ff sub_140324c10
 *   0x14034211a memset (import)
 *   0x140342151 memcpy (import)
 *   0x140342177 sub_140344020
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5ddd8 (slot 13, overrides class_141b5db10::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 * interface:
 *   signature: i64@rax class_141b5ddd8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140341f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341f90_1) == 88, "");

struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_32, f0xb0_32, f0x148_64, f0x150_32, f0x154_32 */

struct s_140341f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140341f90_33 * */
    uint8_t _pad_0x58[240];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341f90_32) == 340, "");

struct s_140341f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341f90_33) == 489, "");

struct s_140344020_2; /* likely: accessed elsewhere (types.h) */

// 0x140341f90 class_141b5ddd8__vf13 (516 bytes)
// likely: the result (heuristic)
uint64_t class_141b5ddd8__vf13(struct class_141b5ddd8 *this, struct s_140341f90_1 *a2)
{
    void *v1;
    int32_t v2, v3, v7, v9, v10, v11, v12;
    struct s_140341f90_32 *v4;
    uint64_t v5, v8, v13, v14;
    uint32_t v6;

    class_141b5db10__vf13((struct class_141b5db10 *)this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 320, 4) /* likely */;
    } else {
        v1 = (void *)this + 323;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = (struct s_140341f90_32 *)this->f0x80_64;
    if (v4 == NULL || (*(uint8_t *)(v4->f0x50_64 + 488) & 0x10) == 0) {
        v5 = 0;
    } else {
        v5 = v4->f0x148_64;
    }
    a2->f0x54_32 = a2->f0x54_32 + 1;
    if (a2->f0x18_32 != 0) {
        v6 = this->f0xb0_32;
        v7 = (v6 - 1 + this->f0x90_32) & -v6;
        this->f0x150_32 = 0;
        if (this->f0x154_32 != (uint32_t)v7) {
            this->f0x154_32 = v7;
            v8 = this->f0x148_64;
            if (v8 != 0 || v7 >= 1) {
                this->f0x148_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
            }
        }
        v9 = this->f0x150_32;
        v10 = this->f0x154_32;
        v11 = v9 + v7;
        this->f0x150_32 = v11;
        if (v11 > v10) {
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 1);
            this->f0x154_32 = v12;
            v13 = this->f0x148_64;
            if (v13 != 0 || v12 >= 1) {
                this->f0x148_64 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
            }
        }
        memset(v9 + this->f0x148_64, 0, (int64_t)v7) /* likely */;
    } else if (a2->f0x1c_32 == 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x150_32, (int64_t)(int32_t)this->f0x154_32) /* likely */;
        v14 = this->vt->vf84(this, a2, this->f0x148_64, 0) /* likely */;
        a2->f0x54_32 = a2->f0x54_32 - 1;
        return v14;
    }
    if (a2->f0x24_32 != 0) {
        v14 = this->vt->vf84(this, a2, this->f0x148_64, 0) /* likely */;
        a2->f0x54_32 = a2->f0x54_32 - 1;
        return v14;
    }
    if (a2->f0x18_32 != 0 && v5 != 0) {
        memcpy(this->f0x148_64, v5, (int64_t)*(int32_u *)(this->f0x80_64 + 336)) /* likely */;
    }
    v14 = sub_140344020(this, a2, this->f0x148_64, this->f0x80_64, v5, 0);
    a2->f0x54_32 = a2->f0x54_32 - 1;
    return v14;
}
