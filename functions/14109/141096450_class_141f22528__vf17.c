/* class_141f22528::vf17 @ 0x141096450
 * name: class_141f22528::vf17 (vtable); C name class_141f22528__vf17
 * 277 bytes, 21 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109648f sub_14108cc80
 *   0x1410964a5 sub_14108c3a0
 *   0x1410964bb sub_14108d070
 *   0x141096524 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 17, overrides sub_140ff0720; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 17 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: void class_141f22528__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096450_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[1];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096450_1) == 31, "");

struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x68_64, f0xe8_64, f0xf0_32 */

struct s_141096450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096450_32) == 214, "");

struct s_141096450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096450_33) == 128, "");

// 0x141096450 class_141f22528__vf17 (277 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf17(struct class_141f22528 *this, struct s_141096450_1 *a2)
{
    uint32_t v1, v3, v5, v8;
    struct s_141096450_32 *v2;
    uint64_t v4;
    struct s_141096450_33 *v6;
    void *v7;

    this->f0x24_32 = this->f0x24_32 + 1;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        sub_14108d070(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x10_32);
    } else if (v1 == 1) {
        sub_14108c3a0(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x10_32);
    } else if (v1 == 2) {
        sub_14108cc80(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x1e_8, a2->f0x10_32);
    }
    v2 = (struct s_141096450_32 *)this->f0x68_64;
    if (v2 != NULL && ((int16_t)v2->f0xd0_16 > 0 || (int16_t)v2->f0xd4_16 >= 1)) {
        v3 = this->f0xf0_32;
        v4 = (uint64_t)v3 << 3;
        v5 = v3;
        while (v5 != 0) {
            v4 = v4 - 8;
            v6 = *(ptr_u *)(v4 + this->f0xe8_64);
            if (a2->f0x1c_8 == 0 || v6->f0x78_64 == 0) {
                VCALL(v6, 17)(v6) /* likely */;
            }
            v5 = v5 - 1;
        }
    }
    v7 = (void *)this + 16;
    v8 = this->f0x24_32;
    this->f0x24_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    VCALL(v7, 3)(v7) /* likely */; return;
}
