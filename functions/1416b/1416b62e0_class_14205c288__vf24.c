/* class_14205c288::vf24 @ 0x1416b62e0
 * name: class_14205c288::vf24 (vtable); C name class_14205c288__vf24
 * 138 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6311 (indirect)
 *   0x1416b6328 (indirect)
 *   0x1416b6331 sub_14135f700
 *   0x1416b635c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c288 (slot 24, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 24 of 0x14205c288 vtable_14205c288 [code]
 *   slot 24 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 24 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i8@rax class_14205c288__vf24(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416b62e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b62e0_32) == 24, "");

struct s_1416b62e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b62e0_33) == 32, "");

// 0x1416b62e0 class_14205c288__vf24 (138 bytes)
// likely: the result (heuristic)
int8_t class_14205c288__vf24(struct class_14205c288 *this)
{
    struct s_1416b62e0_32 *v1;
    struct s_1416b62e0_33 *v2;
    void *v3, *v5;
    uint8_t v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_1416b62e0_32 *)this->f0x8_64;
    local_28 = 0;
    local_20 = 0;
    if (v1 != NULL) {
        v2 = (struct s_1416b62e0_33 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x18_64;
            v4 = (uint8_t)VCALL(v3, 14)(v3) /* likely */;
            sub_14135f700(v2);
        } else {
            v4 = 1;
        }
        v5 = (void *)local_28;
    } else {
        v5 = NULL;
        v4 = 1;
    }
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        VCALL(v5, 2)(v5, local_38, local_18) /* likely */;
    }
    return v4;
}
