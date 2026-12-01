/* class_141c7b378::vf18 @ 0x1406ee360
 * name: class_141c7b378::vf18 (vtable); C name class_141c7b378__vf18
 * 169 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee39e sub_1403a6150
 *   0x1406ee3be sub_1403a6150
 * tail calls:
 *   sub_1405c0cc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c78ee8 u"CollisionType"
 * class: class_141c7b378 (slot 18, overrides sub_1405c0cc0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141c7b378 vtable_141c7b378 [code]
 *   slot 18 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: void class_141c7b378__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7b378; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8, f0xf8_32 */

struct s_1406ee360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee360_32) == 60, "");

struct s_1406ee360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee360_33) == 8, "");

struct s_1406ee360_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee360_34) == 8, "");

// 0x1406ee360 class_141c7b378__vf18 (169 bytes)
// likely: that there is no result (heuristic)
void class_141c7b378__vf18(struct class_141c7b378 *this, void *a2)
{
    struct s_1406ee360_32 *v1;
    struct s_1406ee360_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1406ee360_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"CollisionType", 1)) {
        sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
    }
    v4 = this->f0xcc_8;
    if (v4 == 4 || ((v4 - 5) & 0xfd) == 0) {
        this->f0xf8_32 = this->f0xf8_32 & 0xfffffeff;
    } else {
        this->f0xf8_32 = this->f0xf8_32 | 0x100;
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
