/* class_141f23a68::vf20 @ 0x1410a0ea0
 * name: class_141f23a68::vf20 (vtable); C name class_141f23a68__vf20
 * 328 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0ec7 sub_141094d20
 *   0x1410a0eef sub_141094e90
 *   0x1410a0f17 (indirect)
 *   0x1410a0f43 sub_141095060
 *   0x1410a0f58 sub_141094e90
 *   0x1410a0f70 (indirect)
 *   0x1410a0f93 sub_141095060
 *   0x1410a0faa sub_141095060
 *   0x1410a0fcd sub_141094f20
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a0ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_1) == 297, "");

struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_1410a0ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_32) == 16, "");

struct s_1410a0ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a0ea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_33) == 16, "");

struct s_1410a0ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_34) == 120, "");

struct s_1410a0ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_35) == 16, "");

struct s_1410a0ea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a0ea0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_36) == 16, "");

struct s_1410a0ea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0ea0_37) == 120, "");

// 0x1410a0ea0 class_141f23a68__vf20 (328 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f23a68__vf20(struct class_141f23a68 *this, struct s_1410a0ea0_1 *a2, uint8_t a3)
{
    struct s_1410a0ea0_32 *v1;
    uint64_t v2, v4, v9;
    void *v3, *v7;
    struct s_1410a0ea0_33 *v5;
    int64_t v6;
    struct s_1410a0ea0_36 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    a2->f0x118_32 = a2->f0x118_32 + 1;
    sub_141094d20(a2, &shadow_0);
    v1 = (struct s_1410a0ea0_32 *)shadow_0;
    if (v1 == NULL) {
        v2 = this->f0xa8_64;
        if (v2 == 0) {
            if (a2->f0x108_64 == 0) {
                a2->f0x118_32 = a2->f0x118_32 - 1;
                return;
            }
        } else {
            shadow_0 = v2;
            sub_141094e90(a2, &shadow_0);
            v1 = (struct s_1410a0ea0_32 *)shadow_0;
        }
    }
    v3 = (void *)v1->f0x8_64;
    v4 = a3;
    VCALL(v3, 20)(v3, a2, v4) /* likely */;
    v5 = *(ptr_u *)shadow_0;
    shadow_0 = (uint64_t)v5;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        a2->f0x118_32 = a2->f0x118_32 - 1;
        return;
    }
    v6 = *(uint64_u *)(v5->f0x8_64 + 112);
    if ((int64_t)sub_141095060(a2) >= v6) {
        do {
            sub_141094e90(a2, &shadow_1);
            v7 = *(ptr_u *)(shadow_1 + 8);
            VCALL(v7, 20)(v7, a2, v4) /* likely */;
            v8 = *(ptr_u *)shadow_1;
            shadow_1 = (uint64_t)v8;
            if (v8 == NULL) {
                a2->f0x118_32 = a2->f0x118_32 - 1;
                return;
            }
            v6 = *(uint64_u *)(v8->f0x8_64 + 112);
        } while ((int64_t)sub_141095060(a2) >= v6);
    }
    if (shadow_1 == 0) {
        a2->f0x118_32 = a2->f0x118_32 - 1;
        return;
    }
    v9 = v6 - sub_141095060(a2);
    if (a2->f0x128_8 != 0 || a2->f0x120_64 > v9) {
        sub_141094f20(a2, v9, 0);
    }
    a2->f0x118_32 = a2->f0x118_32 - 1;
    return;
}
