/* class_14201a6b0::vf14 @ 0x141500e50
 * name: class_14201a6b0::vf14 (vtable); C name class_14201a6b0__vf14
 * 207 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141500e7e (indirect)
 *   0x141500ea6 sub_1414e77a0
 *   0x141500eed sub_1415245a0
 *   0x141500f11 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201a6b0 (slot 14, introduced; also inherited by 41 classes)
 * vtable slots:
 *   slot 14 of 0x14201a6b0 vtable_14201a6b0 [code]
 *   slot 14 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 14 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 14 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 14 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 14 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 14 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 14 of 0x14201c480 vtable_14201c480 [code]
 *   slot 14 of 0x14201c730 vtable_14201c730 [code]
 *   slot 14 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 14 of 0x14201cb08 vtable_14201cb08 [code]
 *   slot 14 of 0x14201d060 vtable_14201d060 [code]
 *   slot 14 of 0x14201d288 vtable_14201d288 [code]
 *   slot 14 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 14 of 0x14201d720 vtable_14201d720 [code]
 *   slot 14 of 0x14201d8a0 vtable_14201d8a0 [code]
 * interface:
 *   signature: i64@rax class_14201a6b0__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141500e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141500e50_34 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500e50_1) == 17, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141500e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141500e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500e50_32) == 48, "");

struct s_141500e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500e50_33) == 32, "");

struct s_141500e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500e50_34) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141500e50 class_14201a6b0__vf14 (207 bytes)
// likely: the result (heuristic)
struct s_141500e50_1 *class_14201a6b0__vf14(struct class_14201a6b0 *this, struct s_141500e50_1 *a2, void *a3)
{
    uint64_t v1;
    bool v2;
    uint8_t v3, v5;
    struct s_141500e50_34 *v4;
    struct s_1415245a0_1 *v6;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    local_28 = 0;
    v1 = this->vt->vf11__purecall(this) /* likely */;
    a2->f0x10_8 = 0;
    if ((uint8_t)v1 == 0) {
        v2 = local_28 < 5;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v3 = local_28;
        if (v3 == 8) {
            v4 = (struct s_141500e50_34 *)local_20;
            a2->f0x0_64 = (uint64_t)v4;
            if (v4 == NULL) {
                v5 = v3;
            } else {
                v4->f0x18_32 = v4->f0x18_32 + 1;
                v4->f0x18_32 = v4->f0x18_32 & 0x8fffffff;
                v5 = local_28;
            }
            v6 = (struct s_1415245a0_1 *)local_18;
            a2->f0x8_64 = 0;
            if (v6 != NULL) {
                sub_1415245a0(a2, v6, local_10 & 1);
                v5 = local_28;
            }
        } else {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            if (v3 == 11) {
                sub_1414e77a0(&local_28);
                return a2;
            }
            v5 = v3;
        }
        v2 = v5 < 5;
    }
    if (!v2) {
        sub_1414e77a0(&local_28);
    }
    return a2;
}
