/* class_141d42218::vf169 @ 0x140b0c6f0
 * name: class_141d42218::vf169 (vtable); C name class_141d42218__vf169
 * 225 bytes, 18 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c723 sub_140a647f0
 * tail calls:
 *   sub_140b05bb0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142508ce4 g_142508ce4 read 4
 * class: class_141d42218 (slot 169, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 169 of 0x141d42218 vtable_141d42218 [code]
 *   slot 169 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 169 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf169(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42218::vf84 at 0x140b09b68, through class_141d42218::vf169
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x260_64, f0x288_32, f0x2d0_32, f0x2d5_8, f0x308_32 */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b0c6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[796];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c6f0_32) == 800, "");

struct s_140b0c6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[86];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c6f0_33) == 196, "");

// 0x140b0c6f0 class_141d42218__vf169 (225 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf169(struct class_141d42218 *this)
{
    struct s_140b0c6f0_32 *v1;
    struct s_140b0c6f0_33 *v2, *v5;
    uint8_t v3;
    float v4;
    int32_t v6, v10;
    uint64_t v7;
    void *v8;
    uint32_t v9;

    if (*(uint32_u *)&g_1423c1728 == 0 && (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_142508ce4 == 0)) {
        return;
    }
    v1 = (struct s_140b0c6f0_32 *)sub_140a647f0(this->f0xc0_64);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)this->f0x288_32 < 1) {
        return;
    }
    if ((this->f0x2d0_32 & 0x800) == 0) {
        v2 = (struct s_140b0c6f0_33 *)this->f0x260_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x61_8;
    } else {
        v3 = this->f0x2d5_8;
    }
    if (v3 != 0) {
        return;
    }
    v4 = v1->f0x31c_f32;
    if (!(v4 > 0.0f)) {
        return;
    }
    v5 = (struct s_140b0c6f0_33 *)this->f0x260_64;
    v6 = v5->f0xc0_32;
    if (v6 < 2) {
        v7 = 0;
    } else {
        v8 = (void *)(v5->f0xb8_64 + 4);
        v9 = 1;
        v7 = 0;
        do {
            if (*(float_u *)v8 > v4) break;
            v7 = v9;
            v10 = v9 + 1;
            v8 = v8 + 4;
            v9 = v10;
        } while ((int32_t)v9 < v6);
    }
    if ((uint32_t)v7 != this->f0x308_32) {
        sub_140b05bb0(this, v7); return;
    }
    return;
}
