/* class_141cf3d78::vf18 @ 0x14097d620
 * name: class_141cf3d78::vf18 (vtable); C name class_141cf3d78__vf18
 * 240 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d662 sub_1403a6150
 *   0x14097d682 sub_1403a6150
 *   0x14097d6b6 sub_140324c10
 *   0x14097d6ea sub_140324c10
 * tail calls:
 *   sub_1403b22b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cefed0 u"bEnableContinuousCollisionDetection"
 * class: class_141cf3d78 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf3d78 vtable_141cf3d78 [code]
 * interface:
 *   signature: void class_141cf3d78__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf3d78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32 */

struct s_14097d620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d620_32) == 60, "");

struct s_14097d620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d620_33) == 8, "");

struct s_14097d620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d620_34) == 8, "");

// 0x14097d620 class_141cf3d78__vf18 (240 bytes)
// likely: that there is no result (heuristic)
void class_141cf3d78__vf18(struct class_141cf3d78 *this, void *a2)
{
    struct s_14097d620_32 *v1;
    struct s_14097d620_33 *v2;
    uint64_t v3, v4, v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_14097d620_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"bEnableContinuousCollisionDetection", 1)) {
        sub_1403b22b0(this); return;
    }
    this->f0xe8_32 = 0;
    if (this->f0xec_32 != 0) {
        this->f0xec_32 = 0;
        v4 = this->f0xe0_64;
        if (v4 != 0) {
            this->f0xe0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v5 = this->f0xf0_64;
        if (v5 != 0) {
            this->f0xf0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    sub_1403b22b0(this); return;
}
