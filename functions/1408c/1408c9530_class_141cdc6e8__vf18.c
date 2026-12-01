/* class_141cdc6e8::vf18 @ 0x1408c9530
 * name: class_141cdc6e8::vf18 (vtable); C name class_141cdc6e8__vf18
 * 164 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c9577 sub_1403a6150
 *   0x1408c9597 sub_1403a6150
 * tail calls:
 *   sub_1403b22b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd6208 u"WheelBoneName"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cdc6e8 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 * interface:
 *   signature: void class_141cdc6e8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc6e8; /* likely: a class, its layout is in types.h; fields used here: f0x11c_64, f0x124_32, f0x140_32 */

struct s_1408c9530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c9530_32) == 60, "");

struct s_1408c9530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c9530_33) == 8, "");

struct s_1408c9530_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c9530_34) == 8, "");

// 0x1408c9530 class_141cdc6e8__vf18 (164 bytes)
// likely: that there is no result (heuristic)
void class_141cdc6e8__vf18(struct class_141cdc6e8 *this, void *a2)
{
    struct s_1408c9530_32 *v1;
    struct s_1408c9530_33 *v2;
    uint64_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        sub_1403b22b0(this); return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1408c9530_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 == *(uint64_u *)sub_1403a6150(shadow_2, u"WheelBoneName", 1)) {
        this->f0x140_32 = 0xffffffff;
        this->f0x11c_64 = 0;
        this->f0x124_32 = 0;
    }
    sub_1403b22b0(this); return;
}
