/* class_141b8be28::vf80 @ 0x1404acdf0
 * name: class_141b8be28::vf80 (vtable); C name class_141b8be28__vf80
 * 342 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404acdf9 sub_1404c0390
 *   0x1404ace01 class_141b84018::vf80
 *   0x1404ace3c (indirect)
 *   0x1404ace4c sub_1404abc10
 *   0x1404ace60 (indirect)
 *   0x1404ace6e sub_1404c0070
 *   0x1404aceaa sub_1402d2e70
 *   0x1404acf34 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b8be28 (slot 80, overrides class_141b84018::vf80; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 80 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 80 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 80 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 80 of 0x141bff0d8 vtable_141bff0d8 [code]
 * interface:
 *   signature: void class_141b8be28__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x150_32, f0x160_8, f0x160_32, f0x168_64, f0x1c0_32 */

struct s_1404acdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404acdf0_32) == 260, "");

struct s_1404acdf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404acdf0_33) == 16, "");

// 0x1404acdf0 class_141b8be28__vf80 (342 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf80(struct class_141b8be28 *this)
{
    struct s_1404acdf0_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    struct s_1404acdf0_33 *v5;
    float v6, v7, v8, v9, v10;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[16];

    sub_1404c0390(this);
    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0x160_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1404acdf0_32 *)this->f0x90_64;
    if (v1 != NULL && (v1->f0x100_32 & 0x100000) != 0) {
        return;
    }
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 4)(v2, this) /* likely */;
    if (this->f0x168_64 == 0) {
        sub_1404abc10(this);
        if (*(uint32_u *)&g_1423c1728 == 0) {
            if ((uint32_t)this->vt->vf96(this) /* likely */ != 1) {
                sub_1404c0070(this);
            }
        }
    }
    if ((this->f0x160_32 & 0x4000) != 0) {
        v3 = (void *)this->f0x88_64;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 192);
        v5 = (struct s_1404acdf0_33 *)sub_1402d2e70(local_18, (void *)this + 340);
        v6 = this->f0x150_f32;
        v7 = this->f0x1c0_f32;
        v8 = v6 * v5->f0x4_f32;
        v9 = v6 * v5->f0x8_f32;
        v10 = v6 * v5->f0xc_f32;
        local_28 = as_u32(v6 * v5->f0x0_f32 * v7);
        local_1c = as_u32(v7 * v10);
        local_24 = as_u32(v7 * v8);
        local_20 = as_u32(v7 * v9);
        ((fn_t)v4)(v3, this, 0, 1.0f, &local_28, 0, 1) /* likely */;
    }
    return;
}
