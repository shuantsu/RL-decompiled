/* class_141bc1ad8::vf17 @ 0x1404eaaa0
 * name: class_141bc1ad8::vf17 (vtable); C name class_141bc1ad8__vf17
 * 120 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eaad3 sub_1403a6150
 *   0x1404eaaf0 sub_1403a6150
 *   0x1404eab0d sub_1402d3fe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb39e0 u"InputName"
 * globals:
 *   0x1424f5c20 g_1424f5c20 arg
 * class: class_141bc1ad8 (slot 17, overrides sub_1403b2570) [likely]
 * vtable slots:
 *   slot 17 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: void class_141bc1ad8__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eaaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eaaa0_1) == 60, "");

struct class_141bc1ad8; /* likely: a class, its layout is in types.h */

struct s_1404eaaa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eaaa0_32) == 8, "");

struct s_1404eaaa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eaaa0_33) == 8, "");

// 0x1404eaaa0 class_141bc1ad8__vf17 (120 bytes)
// likely: that there is no result (heuristic)
void class_141bc1ad8__vf17(struct class_141bc1ad8 *this, struct s_1404eaaa0_1 *a2)
{
    struct s_1404eaaa0_32 *v1;
    uint64_t v2;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1404eaaa0_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (v2 == *(uint64_u *)sub_1403a6150(shadow_2, u"InputName", 1)) {
        sub_1402d3fe0(&g_1424f5c20, (void *)this + 248);
    }
    return;
}
