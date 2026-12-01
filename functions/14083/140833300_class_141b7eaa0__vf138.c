/* class_141b7eaa0::vf138 @ 0x140833300
 * name: class_141b7eaa0::vf138 (vtable); C name class_141b7eaa0__vf138
 * 272 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140833329 (indirect)
 *   0x14083335d (indirect)
 *   0x140833391 sub_1405e1590
 *   0x1408333d7 sub_1405e1590
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 138, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 138 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 138 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 138 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 138 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 138 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 138 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 138 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 138 of 0x141b99500 vtable_141b99500 [code]
 *   slot 138 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 138 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 138 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 138 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 138 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 138 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 138 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 138 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf138(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830804, through class_141b7eaa0::vf138
 * virtual caller (likely): class_141c20438::vf244 at 0x14083811b, through class_141c20438::vf138
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x1a8_64, f0x1b0_32, f0x1e0_64, f0x1e8_32 */

struct s_140833300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833300_32) == 544, "");

struct s_140833300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833300_33) == 202, "");

// 0x140833300 class_141b7eaa0__vf138 (272 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf138(struct class_141b7eaa0 *this, float a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    int32_t v5, v8;
    struct s_140833300_33 *v6;
    uint8_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)this->vt->vf104(this, &shadow_3, &shadow_2, shadow_0) /* likely */ == 0) {
        this->f0x1a8_64 = 0;
        this->f0x1b0_32 = 0;
        v1 = 0;
    } else {
        v2 = (uint64_t)this->vt->vf136;
        v1 = (uint32_t)((fn_t)v2)(this, shadow_3, shadow_2, v2, a2) /* likely */;
    }
    if ((this->f0xf8_32 & 0x8000) == 0 || v1 != 0) {
        v3 = this->f0xf8_32;
        this->f0xf8_32 = (((v1 << 15) ^ v3) & 0x8000) ^ v3;
        return;
    }
    sub_1405e1590(this, 0, 1);
    if ((int32_t)this->f0x1e8_32 < 1) {
        v3 = this->f0xf8_32;
        this->f0xf8_32 = (((v1 << 15) ^ v3) & 0x8000) ^ v3;
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + this->f0x1e0_64);
        if (v6 == NULL) goto continue_b11;
        v7 = v6->f0xc9_8;
        if (v7 == 7 || v7 == 0) {
            sub_1405e1590(v6, 0, 1);
        }
    continue_b11:
        v8 = v5 + 1;
        v4 = v4 + 8;
        v5 = v8;
    } while (v5 < (int32_t)this->f0x1e8_32);
    v3 = this->f0xf8_32;
    this->f0xf8_32 = (((v1 << 15) ^ v3) & 0x8000) ^ v3;
    return;
}
