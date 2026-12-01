/* class_141d30380::vf7 @ 0x140acd4d0
 * name: class_141d30380::vf7 (vtable); C name class_141d30380__vf7
 * 339 bytes, 5 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acd51b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acd533 (indirect)
 *   0x140acd53f (indirect)
 *   0x140acd558 (indirect)
 *   0x140acd572 (indirect)
 *   0x140acd593 (indirect)
 *   0x140acd5a2 (indirect)
 *   0x140acd5b1 (indirect)
 *   0x140acd5c6 (indirect)
 *   0x140acd5d5 (indirect)
 *   0x140acd5e7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 7, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 7 of 0x141d30380 vtable_141d30380 [code]
 *   slot 7 of 0x141d30540 vtable_141d30540 [code]
 *   slot 7 of 0x141d30700 vtable_141d30700 [code]
 * interface:
 *   signature: void class_141d30380__vf7(i64 a0@rcx, v128 a1@xmm1 (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x124_32, f0x12c_32, f0x130_32, f0x134_32, f0x174_32, f0x1a8_64 */

struct s_140acd4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acd4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd4d0_32) == 112, "");

struct s_140acd4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd4d0_33) == 120, "");

// 0x140acd4d0 class_141d30380__vf7 (339 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141d30380__vf7(struct class_141d30380 *this, uint128_t a2, uint32_t a3)
{
    bool v1;
    struct s_140acd4d0_32 *v2;
    uint128_t v3, v5;
    void *v4, *v6, *v7;
    float v8;
    uint32_t local_38;

    v1 = !(this->f0x130_f32 > 0.0f);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (struct s_140acd4d0_32 *)this->f0x20_64;
    v3 = this->vt->vf8(this, 0.0, a2, v2, 0) /* likely */;
    this->vt->vf33(this) /* likely */;
    v4 = (void *)(uint64_t)this->vt;
    local_38 = v1;
    v5 = ((struct class_141d30380_vtbl *)v4)->vf9(this, a2, v2, a3) /* likely */;
    v6 = (void *)(uint64_t)this->vt;
    this->f0x12c_32 = v5;
    ((struct class_141d30380_vtbl *)v6)->vf24(this, a2, 1202) /* likely */;
    v7 = (void *)(uint64_t)this->vt;
    this->f0x1a8_64 = *(uint64_u *)(v2->f0x68_64 + 112);
    ((struct class_141d30380_vtbl *)v7)->vf10(this, a2, v2) /* likely */;
    this->vt->vf11(this, a2, v2) /* likely */;
    this->vt->vf12(this, a2, v2) /* likely */;
    if ((int32_t)this->f0x124_32 >= 1) {
        this->vt->vf25(this, a2) /* likely */;
        this->vt->vf17(this, a2) /* likely */;
    }
    this->vt->vf13(this, a2, v2) /* likely */;
    v8 = as_f32((uint32_t)v3) + this->f0x134_f32;
    this->f0x174_32 = 1;
    this->f0x134_f32 = v8;
    return;
}
