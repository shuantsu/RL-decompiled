/* class_141b7eaa0::vf144 @ 0x140971eb0
 * name: class_141b7eaa0::vf144 (vtable); C name class_141b7eaa0__vf144
 * 127 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140971f17 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 144, introduced; also inherited by 229 classes)
 * vtable slots:
 *   slot 144 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 144 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 144 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 144 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 144 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 144 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 144 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 144 of 0x141b99500 vtable_141b99500 [code]
 *   slot 144 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 144 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 144 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 144 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 144 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 144 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 144 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 144 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf144(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc9_8, f0xf8_8, f0x208_64 */

struct s_140971eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971eb0_32) == 528, "");

struct s_140971eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971eb0_33) == 153, "");

// 0x140971eb0 class_141b7eaa0__vf144 (127 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf144(struct class_141b7eaa0 *this)
{
    uint32_t v1, v4;
    struct s_140971eb0_33 *v2;
    bool v3;

    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if (this->f0x78_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v1 << 3));
        if (v2 == NULL || (v2->f0x98_8 & 1) == 0) goto continue_b9;
        v3 = this->f0xc9_8 != 9;
        if (v3 || (uint64_t)v2 == this->f0x208_64) {
            VCALL(v2, 88)(v2, v3) /* likely */;
        }
    continue_b9:
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x78_32);
    return;
}
