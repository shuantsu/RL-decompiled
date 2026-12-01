/* class_141c35928::vf18 @ 0x1405fa3a0
 * name: class_141c35928::vf18 (vtable); C name class_141c35928__vf18
 * 142 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa3de sub_1403a6150
 *   0x1405fa3fe sub_1403a6150
 *   0x1405fa413 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2e4f8 u"BranchStartBoneName"
 * class: class_141c35928 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: void class_141c35928__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35928; /* likely: a class, its layout is in types.h */

struct s_1405fa3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa3a0_32) == 60, "");

struct s_1405fa3a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa3a0_33) == 8, "");

struct s_1405fa3a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa3a0_34) == 8, "");

// 0x1405fa3a0 class_141c35928__vf18 (142 bytes)
// likely: that there is no result (heuristic)
void class_141c35928__vf18(struct class_141c35928 *this, void *a2)
{
    struct s_1405fa3a0_32 *v1;
    struct s_1405fa3a0_33 *v2;
    uint64_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1405fa3a0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 == *(uint64_u *)sub_1403a6150(shadow_2, u"BranchStartBoneName", 1)) {
        this->vt->vf129(this) /* likely */;
    }
    sub_1403b22b0(this); return;
}
