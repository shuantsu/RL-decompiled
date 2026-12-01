/* class_1420289d8::vf12 @ 0x141561ca0
 * name: class_1420289d8::vf12 (vtable); C name class_1420289d8__vf12
 * 175 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561cf6 sub_141625d40
 *   0x141561d0b sub_1413c5580
 *   0x141561d20 sub_141622670
 *   0x141561d30 sub_1413c5580
 *   0x141561d42 sub_141622730
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420289d8 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420289d8 vtable_1420289d8 [code]
 * interface:
 *   signature: i8@rax class_1420289d8__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561ca0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct class_1420289d8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_141561ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141561ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_32) == 24, "");

struct s_141561ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141561ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_33) == 512, "");

struct s_141561ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_34) == 92, "");

struct s_141561ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_35) == 28, "");

struct s_141561ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ca0_36) == 28, "");

// 0x141561ca0 class_1420289d8__vf12 (175 bytes)
// likely: the result (heuristic)
int8_t class_1420289d8__vf12(struct class_1420289d8 *this, struct s_141561ca0_1 *a2, struct s_141622670_0 *a3)
{
    uint32_t v1, v4, v6;
    struct s_141561ca0_34 *v2;
    struct s_141561ca0_35 *v3;
    struct s_141561ca0_36 *v5;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 == 0 || (v1 - 12 <= 3 && a2->f0x10_64 == 0)) {
        sub_141622730(a3, 0);
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(this->f0x80_64 + 16) + 504);
        shadow_3 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a2, shadow_1, &shadow_3) == 0) {
            v3 = (struct s_141561ca0_35 *)shadow_3;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            return 0;
        }
        sub_141622670(a3, &shadow_3);
        v5 = (struct s_141561ca0_36 *)shadow_3;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
            return 1;
        }
    }
    return 1;
}
