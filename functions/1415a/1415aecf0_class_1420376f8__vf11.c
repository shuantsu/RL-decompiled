/* class_1420376f8::vf11 @ 0x1415aecf0
 * name: class_1420376f8::vf11 (vtable); C name class_1420376f8__vf11
 * 581 bytes, 39 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415aed09 class_142036b00::vf11
 *   0x1415aed23 sub_141625540
 *   0x1415aed34 sub_1416253e0
 *   0x1415aed5d sub_1416257c0
 *   0x1415aed8e sub_1416257c0
 *   0x1415aedbf sub_1416257c0
 *   0x1415aedf3 sub_1416257c0
 *   0x1415aee2e sub_1416257c0
 *   0x1415aee6d sub_141543270
 *   0x1415aeea6 sub_1416456c0
 *   0x1415aeeb6 sub_14157ac90
 *   0x1415aeed1 sub_1416253e0
 *   0x1415aeee5 sub_1416253e0
 *   0x1415aeef9 sub_1416253e0
 *   0x1415aef0d sub_1416253e0
 *   0x1415aef26 sub_1416253e0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420372d8 "flash.display.InteractiveObject"
 * class: class_1420376f8 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x1420376f8 vtable_1420376f8 [code]
 * interface:
 *   signature: void class_1420376f8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415aecf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aecf0_2) == 184, "");

struct class_1420376f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_8, f0x61_8, f0x62_8, f0x63_8, f0x64_8, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xac_8, f0xad_8 */

struct s_1415aecf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aecf0_32) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415aecf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415aecf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aecf0_33) == 136, "");

struct s_1415aecf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aecf0_34) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415aecf0 class_1420376f8__vf11 (581 bytes)
// likely: that there is no result (heuristic)
void class_1420376f8__vf11(struct class_1420376f8 *this, uint32_t a2, struct s_1415aecf0_2 *a3)
{
    double v1, v2, v3, v4;
    struct s_1415aecf0_32 *v5;
    uint32_t v6;
    struct s_14157ac90_1 *v7;
    struct s_1415aecf0_34 *v8;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        sub_141625540((void *)a3 + 96, shadow_1, (void *)this + 168);
    }
    if (a2 >= 5) {
        this->f0xac_8 = (uint8_t)sub_1416253e0((void *)a3 + 128);
    }
    if (a2 >= 6) {
        sub_1416257c0((void *)a3 + 160, shadow_1, &shadow_3);
        v1 = as_f64(shadow_3) * 20.0;
        this->f0xad_8 = 1;
        this->f0x70_f64 = v1;
    }
    if (a2 >= 7) {
        sub_1416257c0((void *)a3 + 192, shadow_1, &shadow_3);
        v2 = as_f64(shadow_3) * 20.0;
        this->f0xad_8 = 1;
        this->f0x78_f64 = v2;
    }
    if (a2 >= 8) {
        sub_1416257c0((void *)a3 + 224, shadow_1, &shadow_3);
        v3 = as_f64(shadow_3) * 20.0;
        this->f0xad_8 = 1;
        this->f0x80_f64 = v3;
    }
    if (a2 >= 9) {
        sub_1416257c0((void *)a3 + 256, shadow_1, &shadow_3);
        v4 = as_f64(shadow_3) * 20.0;
        this->f0xad_8 = 1;
        this->f0x88_f64 = v4;
    }
    if (a2 >= 10) {
        sub_1416257c0((void *)a3 + 288, shadow_1, (void *)this + 160);
    }
    if (a2 >= 11) {
        v5 = (struct s_1415aecf0_32 *)this->f0x68_64;
        if (v5 != NULL) {
            if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                v6 = v5->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v5->f0x20_32 = v6 - 1;
                    sub_141543270(v5);
                }
            } else {
                this->f0x68_64 = (uint64_t)v5 - 1;
            }
            this->f0x68_64 = 0;
        }
        v7 = (struct s_14157ac90_1 *)a3->f0xb0_64;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(this->f0x28_64 + 128);
            if ((uint8_t)sub_1416456c0(v8, (void *)a3 + 320, "flash.display.InteractiveObject", v8->f0x1a8_64) != 0) {
                sub_14157ac90((void *)this + 104, v7);
            }
        }
    }
    if (a2 >= 12) {
        this->f0x61_8 = (uint8_t)sub_1416253e0((void *)a3 + 352);
    }
    if (a2 >= 13) {
        this->f0x60_8 = (uint8_t)sub_1416253e0((void *)a3 + 384);
    }
    if (a2 >= 14) {
        this->f0x62_8 = (uint8_t)sub_1416253e0((void *)a3 + 416);
    }
    if (a2 >= 15) {
        this->f0x63_8 = (uint8_t)sub_1416253e0((void *)a3 + 448);
    }
    if (a2 >= 16) {
        this->f0x64_8 = (uint8_t)sub_1416253e0((void *)a3 + 480);
    }
    return;
}
