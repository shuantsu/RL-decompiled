/* class_141b7eaa0::vf193 @ 0x1405f7710
 * name: class_141b7eaa0::vf193 (vtable); C name class_141b7eaa0__vf193
 * 263 bytes, 20 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7770 (indirect)
 *   0x1405f777e (indirect)
 *   0x1405f77d4 (indirect)
 *   0x1405f77e2 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141b7eaa0 (slot 193, introduced; also inherited by 249 classes)
 * vtable slots:
 *   slot 193 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 193 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 193 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 193 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 193 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 193 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 193 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 193 of 0x141b99500 vtable_141b99500 [code]
 *   slot 193 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 193 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 193 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 193 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 193 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 193 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 193 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 193 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf193(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64, f0x88_32 */

struct s_1405f7710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7710_32) == 24, "");

struct s_1405f7710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7710_33) == 24, "");

// 0x1405f7710 class_141b7eaa0__vf193 (263 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf193(struct class_141b7eaa0 *this, uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v8;
    struct s_1405f7710_32 *v3;
    struct s_1405f7710_33 *v7;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x70_64);
            if (v3 == NULL) goto continue_b8;
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v3, 6)(v3, 1) /* likely */;
            }
            if (a2 != 0) {
                if ((uint32_t)VCALL(v3, 91)(v3) /* likely */ == 0) goto continue_b8;
            }
            v3->f0x10_64 = v3->f0x10_64 | 0x2000000000000000;
        continue_b8:
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    if ((int32_t)this->f0x88_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + this->f0x80_64);
        if (v7 == NULL) goto continue_b18;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            VCALL(v7, 6)(v7, 1) /* likely */;
        }
        if (a2 != 0) {
            if ((uint32_t)VCALL(v7, 91)(v7) /* likely */ == 0) goto continue_b18;
        }
        v7->f0x10_64 = v7->f0x10_64 | 0x2000000000000000;
    continue_b18:
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)this->f0x88_32);
    return;
}
