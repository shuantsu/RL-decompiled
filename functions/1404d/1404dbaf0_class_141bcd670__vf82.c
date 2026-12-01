/* class_141bcd670::vf82 @ 0x1404dbaf0
 * name: class_141bcd670::vf82 (vtable); C name class_141bcd670__vf82
 * 277 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dbb30 sub_1402d7bd0
 *   0x1404dbb51 sub_140324c10
 *   0x1404dbb6a sub_1404f0da0
 *   0x1404dbbc2 sub_1402d7bd0
 *   0x1404dbbe3 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcd670 (slot 82, overrides class_141bb8ae0::vf82; also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 82 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 82 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 82 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 82 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 82 of 0x141bce610 vtable_141bce610 [code]
 *   slot 82 of 0x141bce930 vtable_141bce930 [code]
 *   slot 82 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 82 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 82 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 82 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 82 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 82 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 82 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 82 of 0x141bd0628 vtable_141bd0628 [code]
 *   slot 82 of 0x141bd0960 vtable_141bd0960 [code]
 * interface:
 *   signature: i64@rax class_141bcd670__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf92 at 0x1404d94d8, through class_141bb8ae0::vf82
 */
struct s_1404dbaf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbaf0_1) == 16, "");

struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1404dbaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404dbaf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbaf0_32) == 88, "");

struct s_1404dbaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404dbaf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbaf0_33) == 136, "");

// 0x1404dbaf0 class_141bcd670__vf82 (277 bytes)
// likely: the result (heuristic)
struct s_1404dbaf0_1 *class_141bcd670__vf82(struct class_141bcd670 *this, struct s_1404dbaf0_1 *a2)
{
    uint64_t v1, v4, v9, v10;
    void *v2;
    struct s_1404dbaf0_32 *v3;
    struct s_1404dbaf0_33 *v5;
    int32_t v6, v7, v8;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 1;
    local_18 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    a2->f0xc_32 = v1;
    v2 = (void *)a2->f0x0_64;
    if (v2 != NULL || (int32_t)v1 >= 1) {
        v2 = (void *)sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        a2->f0x0_64 = (uint64_t)v2;
    }
    *(ptr_u *)v2 = (void *)this + 200;
    v3 = (struct s_1404dbaf0_32 *)this->f0x40_64;
    v4 = sub_1404f0da0();
    if (v4 != 0) {
        v5 = (struct s_1404dbaf0_33 *)v3->f0x50_64;
        if (v5 == NULL) {
            return a2;
        }
        while ((uint64_t)v5 != v4) {
            v5 = (struct s_1404dbaf0_33 *)v5->f0x80_64;
            if (v5 == NULL) {
                return a2;
            }
        }
    }
    v6 = a2->f0x8_32;
    v7 = v6 + 1;
    a2->f0x8_32 = v7;
    v8 = a2->f0xc_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a2->f0xc_32 = v9;
        v10 = a2->f0x0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = (void *)this + 256;
    return a2;
}
