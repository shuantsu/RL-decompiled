/* class_142037e48::vf11 @ 0x1415ae510
 * name: class_142037e48::vf11 (vtable); C name class_142037e48__vf11
 * 231 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae524 class_142036b00::vf11
 *   0x1415ae563 sub_141543270
 *   0x1415ae596 sub_1416456c0
 *   0x1415ae5a6 sub_14157ac90
 *   0x1415ae5c1 sub_1416253e0
 *   0x1415ae5e4 sub_141626760
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420372d8 "flash.display.InteractiveObject"
 * class: class_142037e48 (slot 11, overrides class_142036b00::vf11; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 11 of 0x142037e48 vtable_142037e48 [code]
 *   slot 11 of 0x14204e5a0 vtable_14204e5a0 [code]
 * interface:
 *   signature: void class_142037e48__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ae510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae510_2) == 120, "");

struct class_142037e48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_8, f0x64_32, f0x68_64 */

struct s_1415ae510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae510_32) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415ae510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ae510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae510_33) == 136, "");

struct s_1415ae510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae510_34) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415ae510 class_142037e48__vf11 (231 bytes)
// likely: that there is no result (heuristic)
void class_142037e48__vf11(struct class_142037e48 *this, uint32_t a2, struct s_1415ae510_2 *a3)
{
    struct s_1415ae510_32 *v1;
    uint32_t v2;
    struct s_14157ac90_1 *v3;
    struct s_1415ae510_34 *v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        v1 = (struct s_1415ae510_32 *)this->f0x68_64;
        if (v1 != NULL) {
            if (((uint8_t)(uint64_t)v1 & 1) == 0) {
                v2 = v1->f0x20_32;
                if ((v2 & 0x3fffff) != 0) {
                    v1->f0x20_32 = v2 - 1;
                    sub_141543270(v1);
                }
            } else {
                this->f0x68_64 = (uint64_t)v1 - 1;
            }
            this->f0x68_64 = 0;
        }
        v3 = (struct s_14157ac90_1 *)a3->f0x70_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(this->f0x28_64 + 128);
            if ((uint8_t)sub_1416456c0(v4, (void *)a3 + 96, "flash.display.InteractiveObject", v4->f0x1a8_64) != 0) {
                sub_14157ac90((void *)this + 104, v3);
            }
        }
    }
    if (a2 >= 5) {
        this->f0x60_8 = (uint8_t)sub_1416253e0((void *)a3 + 128);
    }
    if (a2 >= 6) {
        sub_141626760((void *)a3 + 160, shadow_1, &shadow_3);
        this->f0x64_32 = shadow_3;
    }
    return;
}
