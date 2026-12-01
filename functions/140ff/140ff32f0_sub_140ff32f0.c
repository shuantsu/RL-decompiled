/* sub_140ff32f0 @ 0x140ff32f0
 * 234 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3302 sub_140fefd50
 *   0x140ff3333 sub_140ff1090
 *   0x140ff336f sub_140ff18e0
 *   0x140ff338c (indirect)
 *   0x140ff33bb sub_14104e7b0
 * tail calls:
 *   sub_14102c020
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140ff32f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff32f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fef730_0 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_140ff32f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff32f0_1) == 144, "");

struct class_141f1a790; /* likely: a class, its layout is in types.h */

struct s_14104e790_0; /* likely: accessed elsewhere (types.h) */

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff32f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff32f0_32) == 40, "");

struct s_140ff32f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ff32f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff32f0_33) == 32, "");

struct s_140ff32f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff32f0_34) == 12, "");

// 0x140ff32f0 sub_140ff32f0 (234 bytes)
// likely: the result (heuristic)
int32_t sub_140ff32f0(struct class_141f1a790 *this, struct s_140ff32f0_1 *a2)
{
    struct s_14104e790_0 *v1;
    struct s_140ff32f0_32 *v2;
    uint32_t v3, v6;
    uint16_t v4;
    uint64_t v5;
    struct s_140ff32f0_34 *v7;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_14104e790_0 *)sub_140fefd50(this, a2);
    if (v1 == NULL) {
        return sub_14102c020(this, a2);
    }
    v2 = (struct s_140ff32f0_32 *)sub_140ff1090(this, a2->f0x10_64, &shadow_2, shadow_3, (void *)v1 + 8, (void *)v1 + 16);
    if (v2 != NULL) {
        v3 = a2->f0x38_32;
        if (v3 > 31) {
            a2->f0x38_32 = v3 + 1;
        } else {
            v4 = shadow_2;
            a2->f0x7c_32 = a2->f0x7c_32 | ((uint64_t)1 << ((uint64_t)v3 & 0x3f));
            *(uint16_u *)((void *)a2 + ((uint64_t)a2->f0x38_32 << 1) + 60) = v4;
            a2->f0x38_32 = a2->f0x38_32 + 1;
        }
        v5 = sub_140ff18e0(v2, a2);
        v6 = v2->f0x24_32;
        v2->f0x24_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
        }
        return v5;
    }
    v7 = *(ptr_u *)(a2->f0x88_64 + 24);
    sub_14104e7b0(v7->f0x0_64 + (((uint64_t)v7->f0x8_32 * 5 - 5) << 3));
    v7->f0x8_32 = v7->f0x8_32 - 1;
    return sub_14102c020(this, a2);
}
