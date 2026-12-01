/* class_142028108::vf1 @ 0x14154faa0
 * name: class_142028108::vf1 (vtable); C name class_142028108__vf1
 * 205 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fae3 sub_141625d40
 *   0x14154fb0c sub_141577bd0
 *   0x14154fb3f sub_1413c5580
 *   0x14154fb63 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028108 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142028108 vtable_142028108 [code]
 * interface:
 *   signature: void class_142028108__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028108; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14154faa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154faa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_32) == 24, "");

struct s_14154faa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14154faa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_33) == 512, "");

struct s_14154faa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_34) == 92, "");

struct s_14154faa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_35) == 28, "");

struct s_14154faa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_36) == 32, "");

struct s_14154faa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154faa0_37) == 28, "");

// 0x14154faa0 class_142028108__vf1 (205 bytes)
// likely: that there is no result (heuristic)
void class_142028108__vf1(struct class_142028108 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    struct s_14154faa0_34 *v1;
    struct s_14154faa0_35 *v2;
    struct s_14154faa0_36 *v3;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_14154faa0_37 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 16) + 504);
    shadow_3 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_0, &shadow_3) != 0) {
        v2 = (struct s_14154faa0_35 *)shadow_3;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = (struct s_14154faa0_36 *)this->f0x10_64;
        sub_141577bd0(v3, v3->f0x18_64, v3->f0x8_64 + 1);
        v4 = v3->f0x0_64 + ((v3->f0x8_64 * 3 - 3) << 3);
        if (v4 != 0) {
            *(ptr_u *)v4 = v2;
            v2->f0x18_32 = v2->f0x18_32 + 1;
            *(ptr_u *)(v4 + 8) = a3;
            *(uint32_u *)(v4 + 16) = a2;
        }
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v2);
        }
    }
    v6 = (struct s_14154faa0_37 *)shadow_3;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
