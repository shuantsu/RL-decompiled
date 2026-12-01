/* class_141c34d00::vf18 @ 0x1405fa1c0
 * name: class_141c34d00::vf18 (vtable); C name class_141c34d00__vf18
 * 142 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa1d0 sub_1403b22b0
 *   0x1405fa1fe sub_1403a6150
 *   0x1405fa21e sub_1403a6150
 *   0x1405fa232 sub_1405d4f60
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2b8a8 u"bBakeFromAnimations"
 * class: class_141c34d00 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 18 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x158_32 */

struct s_1405fa1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa1c0_32) == 60, "");

struct s_1405fa1c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa1c0_33) == 8, "");

struct s_1405fa1c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa1c0_34) == 8, "");

// 0x1405fa1c0 class_141c34d00__vf18 (142 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf18(struct class_141c34d00 *this, void *a2)
{
    struct s_1405fa1c0_32 *v1;
    struct s_1405fa1c0_33 *v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        this->vt->vf130(this) /* likely */; return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1405fa1c0_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"bBakeFromAnimations", 1)) {
        this->f0x158_32 = this->f0x158_32 & 0xfffffffd;
        sub_1405d4f60(this);
    }
    this->vt->vf130(this) /* likely */; return;
}
