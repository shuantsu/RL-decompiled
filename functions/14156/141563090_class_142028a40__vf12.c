/* class_142028a40::vf12 @ 0x141563090
 * name: class_142028a40::vf12 (vtable); C name class_142028a40__vf12
 * 106 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415630cd sub_141625d40
 *   0x1415630df sub_141622670
 *   0x1415630ef sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028a40 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028a40 vtable_142028a40 [code]
 * interface:
 *   signature: void class_142028a40__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028a40; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141563090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563090_32) == 136, "");

struct s_141563090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141563090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563090_33) == 24, "");

struct s_141563090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141563090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563090_34) == 512, "");

struct s_141563090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563090_35) == 92, "");

struct s_141563090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563090_36) == 28, "");

// 0x141563090 class_142028a40__vf12 (106 bytes)
// likely: that there is no result (heuristic)
void class_142028a40__vf12(struct class_142028a40 *this, struct s_141622670_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_141563090_35 *v1;
    struct s_141563090_36 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    shadow_0 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (a3 == 0) {
        sub_141622670(a2, &shadow_0);
    } else if (*(uint8_t *)sub_141625d40(a4, shadow_2, &shadow_0) != 0) {
        sub_141622670(a2, &shadow_0);
    }
    v2 = (struct s_141563090_36 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
