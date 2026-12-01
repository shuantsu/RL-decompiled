/* class_141c8b290::vf80 @ 0x1407109b0
 * name: class_141c8b290::vf80 (vtable); C name class_141c8b290__vf80
 * 294 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407109c2 class_141c8a330::vf80
 *   0x1407109d2 (indirect)
 *   0x140710a04 sub_14094d270
 *   0x140710a1a (indirect)
 *   0x140710a3d sub_1403a9c70
 *   0x140710a50 (indirect)
 *   0x140710a83 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140710a98 sub_14094d270
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fbcd0 g_1424fbcd0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8b290 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8b290 vtable_141c8b290 [code]
 * interface:
 *   signature: void class_141c8b290__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407109b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407109b0_1) == 212, "");

struct class_141c8b290; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32, f0x64_32 */

struct s_1407109b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1407109b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407109b0_32) == 72, "");

struct s_1407109b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407109b0_33) == 544, "");

struct s_1407109b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407109b0_34) == 8, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x1407109b0 class_141c8b290__vf80 (294 bytes)
// likely: that there is no result (heuristic)
void class_141c8b290__vf80(struct class_141c8b290 *this, struct s_1407109b0_1 *a2)
{
    struct s_1407109b0_32 *v1;
    struct s_1407109b0_33 *v2;
    struct s_1407109b0_34 *v3;
    uint64_t v4, v6, v7, v8;
    void *v5;
    int32_t v9, v10;
    uint32_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (struct s_1407109b0_32 *)this->f0x40_64;
    v2 = (struct s_1407109b0_33 *)v1->f0x40_64;
    v3 = (struct s_1407109b0_34 *)VCALL(v1, 78)(v1) /* likely */;
    if (v3 != NULL) {
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
                v4 = VCALL(v3, 163)(v3) /* likely */;
                goto L_b5;
            }
        }
        v5 = (void *)v3->f0x0_64;
        v6 = *(uint64_u *)&g_1424fbcd0;
        shadow_0 = 0;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(v3, sub_1403a9c70(v3, v6, 0), &shadow_0, 0) /* likely */;
        v4 = shadow_0;
    L_b5:
        if (v4 != 0) {
            if ((int32_t)a2->f0xd0_32 >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    if (*(uint64_u *)(v8 + a2->f0xc8_64) != 0) {
                        AK__TempAlloc__DumpTempAllocsToFile();
                    }
                    if (*(uint32_u *)&g_1423b8e00 != 0) {
                        sub_14094d270(*(uint64_u *)&g_1424ffc98);
                    }
                    v10 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v10;
                } while (v9 < (int32_t)a2->f0xd0_32);
            }
        }
    }
    v11 = v2->f0x21c_32;
    this->f0x60_32 = this->f0x60_32 | 1;
    this->f0x64_32 = v11;
    return;
}
