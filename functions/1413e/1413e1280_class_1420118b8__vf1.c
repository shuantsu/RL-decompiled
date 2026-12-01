/* class_1420118b8::vf1 @ 0x1413e1280
 * name: class_1420118b8::vf1 (vtable); C name class_1420118b8__vf1
 * 328 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e130f (indirect)
 *   0x1413e1331 sub_141418000
 *   0x1413e13ad sub_1413e2bd0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420118b8 (slot 1, overrides class_14200e700::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: void class_1420118b8__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420118b8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64, f0x78_64 */

struct s_1413e1280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1280_32) == 84, "");

struct s_141418000_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e1280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e1280_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413e1280_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1280_33) == 64, "");

struct s_1413e1280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1280_34) == 48, "");

struct s_1413e1280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1280_35) == 129, "");

// 0x1413e1280 class_1420118b8__vf1 (328 bytes)
// likely: that there is no result (heuristic)
void class_1420118b8__vf1(struct class_1420118b8 *this, uint8_t a2)
{
    uint64_t v1, v3, v7, v11, v12, v13;
    struct s_1413e1280_32 *v2;
    uint32_t v4, v5, v6, v8;
    struct s_141418000_0 *v9;
    struct s_1413e1280_33 *v10;

    if ((a2 & 0x20) != 0) {
        v1 = this->f0x28_64;
        v2 = (struct s_1413e1280_32 *)this->f0x38_64;
        v3 = v1 & 0xfffffffffffff000;
        v4 = (int64_t)(v1 - v3 - 56) / 56;
        if (v2 == NULL) {
            v5 = 4;
        } else {
            v6 = (uint32_t)v2->f0x52_16 & 0xc;
            if (v6 == 12) {
                v7 = v6;
                goto L_b6;
            }
            v5 = v6;
        }
        v8 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)v4 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
        v7 = v8 == 0 ? v5 : v8;
    L_b6:
        this->vt->vf7(this, v7) /* likely */;
    }
    if ((a2 & 0x10) == 0) {
        return;
    }
    v9 = (struct s_141418000_0 *)this->f0x20_64;
    if (v9 == NULL) {
        return;
    }
    sub_141418000(v9, this, 1);
    v10 = (struct s_1413e1280_33 *)this->f0x78_64;
    for (; (uint64_t)v10 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96); v10 = v10->f0x18_64) {
        v11 = v10->f0x28_64;
        if (v11 == 0) {
            v11 = *(uint64_u *)(v10->f0x38_64 + 40);
        }
        v12 = v11 & 0xfffffffffffff000;
        v13 = *(uint64_u *)((*(uint64_u *)(*(uint64_u *)(v12 + 40) + ((uint64_t)(uint32_t)((int64_t)(v11 - v12 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144) + 128;
        if (*(uint8_t *)v13 != 0) {
            sub_1413e2bd0(v10);
        }
    }
    return;
}
