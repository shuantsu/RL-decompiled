/* class_141a8b210::vf5 @ 0x1402f3b80
 * name: class_141a8b210::vf5 (vtable); C name class_141a8b210__vf5
 * 541 bytes, 37 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f3bff (indirect)
 *   0x1402f3c47 sub_1402f8090
 *   0x1402f3c83 (indirect)
 *   0x1402f3cb9 sub_1403a6150
 *   0x1402f3cd1 sub_1403ada40
 *   0x1402f3cfd sub_1403b9410
 *   0x1402f3d15 (indirect)
 *   0x1402f3d4f (indirect)
 * structure: 20 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141a8b210 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 5 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 5 of 0x141d57690 vtable_141d57690 [code]
 *   slot 5 of 0x141d84460 vtable_141d84460 [code]
 *   slot 5 of 0x141e2a1a0 vtable_141e2a1a0 [code]
 *   slot 5 of 0x141eb48b0 vtable_141eb48b0 [code]
 * interface:
 *   signature: void class_141a8b210__vf5(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b210; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x50_64 */

struct s_1402f3b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1402f3b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b80_32) == 144, "");

struct s_1402f3b80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1402f3b80_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1402f3b80_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1402f3b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b80_33) == 208, "");

struct s_1402f3b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b80_34) == 492, "");

struct s_1402f3b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402f3b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b80_35) == 136, "");

struct s_1402f3b80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3b80_36) == 8, "");

// 0x1402f3b80 class_141a8b210__vf5 (541 bytes)
// likely: that there is no result (heuristic)
void class_141a8b210__vf5(struct class_141a8b210 *this)
{
    struct s_1402f3b80_32 *v1;
    struct s_1402f3b80_33 *v2;
    struct s_1402f3b80_35 *v3, *v8;
    uint64_t v4, v7;
    void *v5;
    struct s_1402f3b80_36 *v6;
    struct class_141a8b210 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (!((this->f0x10_32 >> 9) & 1)) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e04 != 0 || *(uint32_u *)&g_1423b8e18 == 0) {
        return;
    }
    v1 = (struct s_1402f3b80_32 *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402f3b80_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x10000) == 0) goto continue_1402f3bf0;
            if (v2 == NULL) {
                return;
            }
            do {
                v3 = (struct s_1402f3b80_35 *)v2->f0xc8_64;
                v4 = sub_1402f8090();
                if (v3 != NULL) {
                    while ((uint64_t)v3 != v4) {
                        v3 = (struct s_1402f3b80_35 *)v3->f0x80_64;
                        if (v3 == NULL) goto L_b25;
                    }
                    v5 = (void *)this + (int32_t)v2->f0x98_32;
                    if ((uint32_t)VCALL(v2, 91)(v2, v5, &shadow_0) /* likely */ == 0 || shadow_0 == 0) {
                        if (v2->f0x38_32 == -1) {
                            v6 = (struct s_1402f3b80_36 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                        } else {
                            v6 = (void *)v2 + 72;
                        }
                        v7 = v6->f0x0_64;
                        v8 = (struct s_1402f3b80_35 *)v2->f0xc8_64;
                        if ((uint64_t)this != 0xffffffffffffffff) {
                            v9 = this;
                        } else {
                            v9 = (struct class_141a8b210 *)sub_1403ada40();
                        }
                        shadow_0 = sub_1403b9410(v8, v9, v7, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        VCALL(v2, 92)(v2, v5, &shadow_0) /* likely */;
                    }
                }
            L_b25:
                v2 = (struct s_1402f3b80_33 *)v2->f0x60_64;
                if (v1 == NULL) continue;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x10000) != 0) goto break_b32;
                        v2 = (struct s_1402f3b80_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_1402f3b80_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_1402f3b80_33 *)v1->f0x88_64;
                }
            break_b32:;
            } while (v2 != NULL);
            return;
        continue_1402f3bf0:
            v2 = (struct s_1402f3b80_33 *)v2->f0x60_64;
        }
        v1 = (struct s_1402f3b80_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_1402f3b80_33 *)v1->f0x88_64;
    }
    return;
}
