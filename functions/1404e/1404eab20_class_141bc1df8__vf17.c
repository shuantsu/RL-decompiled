/* class_141bc1df8::vf17 @ 0x1404eab20
 * name: class_141bc1df8::vf17 (vtable); C name class_141bc1df8__vf17
 * 120 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eab53 sub_1403a6150
 *   0x1404eab70 sub_1403a6150
 *   0x1404eab8d sub_1402d3fe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb3d90 u"OutputName"
 * globals:
 *   0x1424f5c30 g_1424f5c30 arg
 * class: class_141bc1df8 (slot 17, overrides sub_1403b2570) [likely]
 * vtable slots:
 *   slot 17 of 0x141bc1df8 vtable_141bc1df8 [code]
 * interface:
 *   signature: void class_141bc1df8__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eab20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eab20_1) == 60, "");

struct class_141bc1df8; /* likely: a class, its layout is in types.h */

struct s_1404eab20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eab20_32) == 8, "");

struct s_1404eab20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eab20_33) == 8, "");

// 0x1404eab20 class_141bc1df8__vf17 (120 bytes)
// likely: that there is no result (heuristic)
void class_141bc1df8__vf17(struct class_141bc1df8 *this, struct s_1404eab20_1 *a2)
{
    struct s_1404eab20_32 *v1;
    uint64_t v2;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1404eab20_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (v2 == *(uint64_u *)sub_1403a6150(shadow_2, u"OutputName", 1)) {
        sub_1402d3fe0(&g_1424f5c30, (void *)this + 192);
    }
    return;
}
