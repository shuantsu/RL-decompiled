/* class_141c82b68::vf18 @ 0x1407161e0
 * name: class_141c82b68::vf18 (vtable); C name class_141c82b68__vf18
 * 256 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071621d sub_1403a6150
 *   0x140716236 sub_1403a7030
 *   0x140716257 sub_1403a7030
 *   0x14071626c sub_1403a7030
 *   0x140716281 sub_1403a7030
 *   0x1407162ad sub_14094ce20
 * tail calls:
 *   sub_1403b22b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c7eab8 u"PreviewPawnClass"
 *   0x141c7eae0 u"StageMarkGroup"
 *   0x141c7eb00 u"bNoEncroachmentCheck"
 *   0x141c7eb30 u"bIgnoreLegacyHeightAdjust"
 * globals:
 *   0x1424fd9b0 g_1424fd9b0 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c82b68 (slot 18, overrides sub_140456590) [likely]
 * vtable slots:
 *   slot 18 of 0x141c82b68 vtable_141c82b68 [code]
 * interface:
 *   signature: void class_141c82b68__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c82b68; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32 */

struct s_1407161e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407161e0_32) == 60, "");

struct s_1407161e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407161e0_33) == 8, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x1407161e0 class_141c82b68__vf18 (256 bytes)
// likely: that there is no result (heuristic)
void class_141c82b68__vf18(struct class_141c82b68 *this, void *a2)
{
    struct s_1407161e0_32 *v1;
    struct s_1407161e0_33 *v2;
    float v3;
    struct s_14094ce20_0 *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1407161e0_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    shadow_1 = v2->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_1, u"PreviewPawnClass") == 0) {
        if ((uint32_t)sub_1403a7030(&shadow_1, u"StageMarkGroup") == 0) {
            if ((uint32_t)sub_1403a7030(&shadow_1, u"bNoEncroachmentCheck") == 0) {
                if ((uint32_t)sub_1403a7030(&shadow_1, u"bIgnoreLegacyHeightAdjust") == 0) {
                    sub_1403b22b0(this); return;
                }
            }
        }
        v3 = *(float_u *)&g_1424fd9b0;
        if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
            v4 = *(ptr_u *)&g_1424ffc98;
            if (v4 == NULL) {
                sub_1403b22b0(this); return;
            }
            if (!(as_f32((uint32_t)sub_14094ce20(v4)) - v3 > 180.0f)) {
                sub_1403b22b0(this); return;
            }
        }
        this->f0xb0_32 = this->f0xb0_32 | 0x20;
        sub_1403b22b0(this); return;
    }
    this->f0xb0_32 = this->f0xb0_32 | 0x10;
    sub_1403b22b0(this); return;
}
