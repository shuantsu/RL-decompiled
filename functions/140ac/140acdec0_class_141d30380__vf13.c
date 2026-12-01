/* class_141d30380::vf13 @ 0x140acdec0
 * name: class_141d30380::vf13 (vtable); C name class_141d30380__vf13
 * 282 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acdf39 sub_140520bc0
 *   0x140acdf5e (indirect)
 *   0x140acdf9f sub_140520bc0
 *   0x140acdfc2 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d30380 (slot 13, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 13 of 0x141d30380 vtable_141d30380 [code]
 *   slot 13 of 0x141d30540 vtable_141d30540 [code]
 *   slot 13 of 0x141d30700 vtable_141d30700 [code]
 *   slot 13 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 13 of 0x141d39258 vtable_141d39258 [code]
 *   slot 13 of 0x141d39418 vtable_141d39418 [code]
 *   slot 13 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 13 of 0x141d39798 vtable_141d39798 [code]
 *   slot 13 of 0x141d39978 vtable_141d39978 [code]
 *   slot 13 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf13(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5e7, through class_141d30380::vf13
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd9e9, through class_141d308c0::vf13
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3d0, through class_141d39798::vf13
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140acdec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140acdec0_35 * */
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdec0_2) == 196, "");

struct s_140acdec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdec0_32) == 128, "");

struct s_140acdec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdec0_33) == 192, "");

struct s_140acdec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdec0_34) == 100, "");

struct s_140acdec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdec0_35) == 100, "");

// 0x140acdec0 class_141d30380__vf13 (282 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf13(struct class_141d30380 *this, uint64_t a2, struct s_140acdec0_2 *a3)
{
    struct s_140acdec0_33 *v1;
    uint64_t v2, v5, v6, v7, v10, v11;
    int32_t v3, v8;
    struct s_140acdec0_34 *v4;
    struct s_140acdec0_35 *v9;
    uint32_t v12;

    v1 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    if ((int32_t)a3->f0xc0_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a3->f0xb8_64);
            if (v4 == NULL) goto continue_b8;
            if ((uint8_t)(v4->f0x60_32 & 0x44) != 68) goto continue_b8;
            v5 = sub_140520bc0((void *)this + 104, *(uint64_u *)(v1->f0xb8_64 + v2));
            v6 = *(uint64_u *)(v4->f0x0_64 + 640);
            if (v5 == 0) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)v5;
            }
            ((fn_t)v6)(v4, this, v7, v6) /* likely */;
        continue_b8:
            v8 = v3 + 1;
            v2 = v2 + 8;
            v3 = v8;
        } while (v3 < (int32_t)a3->f0xc0_32);
    }
    v9 = (struct s_140acdec0_35 *)a3->f0x80_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)(v9->f0x60_32 & 0x44) == 68) {
        v10 = sub_140520bc0((void *)this + 104, v1->f0x80_64);
        v11 = *(uint64_u *)(v9->f0x0_64 + 640);
        if (v10 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)v10;
        }
        ((fn_t)v11)(v9, this, v12, v11) /* likely */;
    }
    return;
}
