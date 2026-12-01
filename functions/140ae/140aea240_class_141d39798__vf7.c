/* class_141d39798::vf7 @ 0x140aea240
 * name: class_141d39798::vf7 (vtable); C name class_141d39798__vf7
 * 551 bytes, 20 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aea2f0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aea30b (indirect)
 *   0x140aea31a (indirect)
 *   0x140aea326 (indirect)
 *   0x140aea368 (indirect)
 *   0x140aea382 (indirect)
 *   0x140aea394 (indirect)
 *   0x140aea3a3 (indirect)
 *   0x140aea3b2 (indirect)
 *   0x140aea3be (indirect)
 *   0x140aea3d0 (indirect)
 *   0x140aea3df (indirect)
 *   0x140aea43c sub_14094ce20
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d39798 (slot 7, overrides class_141d30380::vf7; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141d39798 vtable_141d39798 [code]
 *   slot 7 of 0x141d39978 vtable_141d39978 [code]
 *   slot 7 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf7(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x12c_32, f0x130_32, f0x134_32, f0x174_32, f0x198_32, f0x1c0_32, f0x1c4_32, f0x1c8_8, f0x210_32 */

struct s_140aea240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea240_32) == 964, "");

struct s_140aea240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea240_33) == 97, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140aea240 class_141d39798__vf7 (551 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf7(struct class_141d39798 *this, uint128_t a2, uint32_t a3)
{
    struct s_140aea240_32 *v1;
    struct s_140aea240_33 *v2;
    float v3, v4, v5, v6, v14;
    bool v7;
    uint64_t v8;
    uint32_t v9, v10;
    void *v11, *v13;
    uint128_t v12;
    struct s_14094ce20_0 *v15;
    uint32_t local_38;

    v1 = (struct s_140aea240_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)((void *)this + 544);
        if (v2 == NULL || (v2->f0x60_8 & 0x40) == 0) {
            v3 = v1->f0x3b8_f32;
            if (f32_unordered(v3, 0.0f)) {
                a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
            } else if (f32_lessgreater(v3, 0.0f)) {
                a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
            } else {
                v4 = v1->f0x3bc_f32;
                if (f32_unordered(v4, 0.0f)) {
                    a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
                } else if (f32_lessgreater(v4, 0.0f)) {
                    a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
                } else {
                    v5 = v1->f0x3c0_f32;
                    if (f32_unordered(v5, 0.0f)) {
                        a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
                    } else if (f32_lessgreater(v5, 0.0f)) {
                        a2 = insert128(0x3d088889, as_u32(f32_max_x86(0.033333335f, as_f32((uint32_t)a2))), 0, 32);
                    }
                }
            }
        }
        v6 = this->f0x130_f32;
        v7 = !(v6 > 0.0f);
        if (*(uint32_u *)&g_1423c1728 != 1) {
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        v8 = this->f0x20_64;
        this->vt->vf8(this, v6, a2, v8, 1) /* likely */;
        this->vt->vf59_DumpTempAllocsToFile(this, a2, v7) /* likely */;
        this->vt->vf33(this) /* likely */;
        v9 = this->f0x210_32;
        this->f0x210_32 = (((a3 << 2) ^ v9) & 4) ^ v9;
        if (a3 == 0) {
            v10 = a3;
        } else {
            v10 = (this->f0x1c8_8 & 1) == 0 ? 0 : a3;
        }
        v11 = (void *)(uint64_t)this->vt;
        local_38 = v7;
        v12 = ((struct class_141d39798_vtbl *)v11)->vf9(this, a2, v8, v10) /* likely */;
        v13 = (void *)(uint64_t)this->vt;
        this->f0x12c_32 = v12;
        ((struct class_141d39798_vtbl *)v13)->vf24(this, a2, 1202) /* likely */;
        this->vt->vf10(this, a2, v8) /* likely */;
        this->vt->vf11(this, a2, v8) /* likely */;
        this->vt->vf12(this, a2, v8) /* likely */;
        this->vt->vf17(this, a2) /* likely */;
        this->vt->vf13(this, a2, v8) /* likely */;
        this->vt->vf56_DumpTempAllocsToFile(this) /* likely */;
        v14 = as_f32((uint32_t)a2) + this->f0x1c0_f32;
        this->f0x134_f32 = this->f0x198_f32 + this->f0x134_f32;
        this->f0x1c0_f32 = v14;
        this->f0x174_32 = 1;
    }
    v15 = *(ptr_u *)&g_1424ffc98;
    if (v15 == NULL) {
        this->f0x1c4_32 = 0;
        return;
    }
    this->f0x1c4_32 = (uint32_t)sub_14094ce20(v15);
    return;
}
