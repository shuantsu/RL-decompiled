/* class_141c38d28::vf97 @ 0x1405e7d20
 * name: class_141c38d28::vf97 (vtable); C name class_141c38d28__vf97
 * 295 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e7d71 (indirect)
 *   0x1405e7da0 sub_1405ee180
 *   0x1405e7dbd sub_1405fcd90
 *   0x1405e7dea (indirect)
 *   0x1405e7e29 sub_1405e0b90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa150 g_1424fa150 read 16
 * class: class_141c38d28 (slot 97, overrides class_141c344f0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c38d28 vtable_141c38d28 [code]
 * interface:
 *   signature: void class_141c38d28__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38d28; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x148_8 */

struct s_1405e7d20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7d20_2) == 12, "");

struct s_1405ee180_1; /* likely: accessed elsewhere (types.h) */

struct s_1405e7d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7d20_32) == 16, "");

struct s_1405e7d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7d20_33) == 648, "");

// 0x1405e7d20 class_141c38d28__vf97 (295 bytes)
// likely: that there is no result (heuristic)
void class_141c38d28__vf97(struct class_141c38d28 *this, struct s_1405ee180_1 *a2, struct s_1405e7d20_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a6;
    v2 = (void *)a5;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v2, v1, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    if ((this->f0x148_8 & 1) == 0) {
        v3 = *(ptr_u *)(this->f0x130_64 + 8);
        if (v3 == NULL) {
            *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
            *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
            *(uint32_u *)v2 = 0;
            sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        } else {
            VCALL(v3, 97)(v3, a2, a3, a4, v2, v1) /* likely */;
        }
    } else {
        sub_1405ee180(this, a2, 0, a3, a4, v2, v1);
        sub_1405fcd90(this, a2, a4, *(uint32_u *)v2, v1, a3->f0x8_32);
    }
    return;
}
