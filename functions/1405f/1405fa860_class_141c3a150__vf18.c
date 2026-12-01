/* class_141c3a150::vf18 @ 0x1405fa860
 * name: class_141c3a150::vf18 (vtable); C name class_141c3a150__vf18
 * 236 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa8a9 sub_1403a6150
 *   0x1405fa8ca sub_1403a6150
 *   0x1405fa8ef sub_1403a6150
 *   0x1405fa90f sub_1403a6150
 * tail calls:
 *   sub_1403b22b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2eac8 u"ComposePrePassBoneNames"
 *   0x141c2eaf8 u"ComposePostPassBoneNames"
 * class: class_141c3a150 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: void class_141c3a150__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1405fa860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa860_32) == 60, "");

struct s_1405fa860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa860_33) == 8, "");

struct s_1405fa860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa860_34) == 8, "");

struct s_1405fa860_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa860_35) == 8, "");

struct s_1405fa860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa860_36) == 1280, "");

// 0x1405fa860 class_141c3a150__vf18 (236 bytes)
// likely: that there is no result (heuristic)
void class_141c3a150__vf18(struct class_141c3a150 *this, void *a2)
{
    struct s_1405fa860_32 *v1;
    struct s_1405fa860_33 *v2, *v3;
    uint64_t v4, v5;
    struct s_1405fa860_36 *v6;
    uint8_t local_38[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1405fa860_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        v3 = (void *)v1 + 72;
    } else {
        v2 = (void *)v1 + 72;
        v3 = v2;
    }
    v4 = v2->f0x0_64;
    if (v4 != *(uint64_u *)sub_1403a6150(shadow_2, u"ComposePrePassBoneNames", 1)) {
        if (v1->f0x38_32 == -1) {
            v3 = (struct s_1405fa860_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        }
        v5 = v3->f0x0_64;
        if (v5 != *(uint64_u *)sub_1403a6150(local_38, u"ComposePostPassBoneNames", 1)) {
            sub_1403b22b0(this); return;
        }
    }
    v6 = (struct s_1405fa860_36 *)this->f0x88_64;
    if (v6 != NULL) {
        v6->f0x4fc_32 = v6->f0x4fc_32 | 0x4000;
    }
    sub_1403b22b0(this); return;
}
