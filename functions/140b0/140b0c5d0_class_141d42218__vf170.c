/* class_141d42218::vf170 @ 0x140b0c5d0
 * name: class_141d42218::vf170 (vtable); C name class_141d42218__vf170
 * 210 bytes, 17 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c678 sub_140af7160
 *   0x140b0c692 sub_140b41a00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc0a4 g_1422fc0a4 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d42218 (slot 170, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 170 of 0x141d42218 vtable_141d42218 [code]
 *   slot 170 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 170 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42218::vf171 at 0x140b0c6df, through class_141d42218::vf170
 */
struct s_140b41a00_0; /* likely: accessed elsewhere (types.h) */

struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x280_64, f0x288_32, f0x2d0_32, f0x2d6_8, f0x350_32 */

struct s_140b0c5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c5d0_32) == 296, "");

struct s_140b0c5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c5d0_33) == 180, "");

struct class_141d40958; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x140b0c5d0 class_141d42218__vf170 (210 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf170(struct class_141d42218 *this, struct s_140b41a00_0 *a2)
{
    int32_t v1, v4;
    struct class_141d40958 *v2;
    void *v3;
    uint64_t v5;
    struct s_140b0c5d0_32 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x288_32;
    if (v1 < 1) {
        v2 = NULL;
        sub_140b41a00(a2, v2);
        return;
    }
    v3 = (void *)this->f0x280_64;
    v4 = 0;
    v5 = (uint32_t)v1;
    do {
        v6 = *(ptr_u *)v3;
        if (v6 != NULL && (int32_t)v6->f0x124_32 >= 1) {
            v4 = v4 + 1;
        }
        v3 = v3 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (*(uint32_u *)&g_1423b8e00 == 1 || *(uint32_u *)&g_1422fc0a4 == 0) {
        if (this->f0x350_f32 > *(float_u *)(this->f0x260_64 + 176)) {
            this->f0x2d0_32 = this->f0x2d0_32 | 0x200000;
            this->f0x350_32 = 0;
        }
    }
    if ((this->f0x2d0_32 & 0x200000) != 0 || v4 > 0 || this->f0x2d6_8 != 0) {
        v2 = (struct class_141d40958 *)sub_140af7160(this);
        v2->f0x18_32 = (this->f0x2d0_32 >> 21) & 1;
    } else {
        v2 = NULL;
    }
    sub_140b41a00(a2, v2);
    return;
}
