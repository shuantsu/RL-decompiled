/* class_141d30380::vf9 @ 0x140ace210
 * name: class_141d30380::vf9 (vtable); C name class_141d30380__vf9
 * 143 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ace27d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d30380 (slot 9, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 9 of 0x141d30380 vtable_141d30380 [code]
 *   slot 9 of 0x141d30540 vtable_141d30540 [code]
 *   slot 9 of 0x141d30700 vtable_141d30700 [code]
 *   slot 9 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 9 of 0x141d39258 vtable_141d39258 [code]
 *   slot 9 of 0x141d39418 vtable_141d39418 [code]
 *   slot 9 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 9 of 0x141d39798 vtable_141d39798 [code]
 *   slot 9 of 0x141d39978 vtable_141d39978 [code]
 *   slot 9 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: v128@xmm0 class_141d30380__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd558, through class_141d30380::vf9
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd953, through class_141d308c0::vf9
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea368, through class_141d39798::vf9
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x4c_8, f0x12c_32, f0x130_32, f0x134_32, f0x170_32, f0x180_32 */

struct s_140ace210_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ace210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace210_2) == 112, "");

struct s_140ace210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ace210_32) == 160, "");

// 0x140ace210 class_141d30380__vf9 (143 bytes)
// likely: the result (heuristic)
uint128_t class_141d30380__vf9(struct class_141d30380 *this, uint64_t a2, struct s_140ace210_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm1; // = xmm1 at entry
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v4, v6;
    float v5;

    v1 = a5;
    if ((this->f0x4c_8 & 8) != 0) {
        return this->f0x12c_32;
    }
    if (a4 != 0) {
        return this->f0x12c_32;
    }
    if (!(this->f0x134_f32 >= 0.0f)) {
        return this->f0x12c_32;
    }
    v2 = *(uint32_u *)(a3->f0x68_64 + 156);
    if (v2 == 0 || (int32_t)this->f0x170_32 < v2) {
        v3 = 0;
    } else {
        v4 = v_sitof32x4((uint128_t)(uint32_t)v2);
        v5 = as_f32((uint32_t)v4) * this->f0x180_f32;
        v3 = insert128(v4, as_u32(v5), 0, 32);
        if (!(v5 > this->f0x130_f32) && v1 == a4) {
            return this->f0x12c_32;
        }
    }
    v6 = this->vt->vf28(this, v3, xmm1) /* likely */;
    this->f0x12c_32 = v6;
    return v6;
}
