/* class_141c81ac0::vf95 @ 0x14086d740
 * name: class_141c81ac0::vf95 (vtable); C name class_141c81ac0__vf95
 * 380 bytes, 29 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d753 sub_1406ce6c0
 *   0x14086d7e4 sub_1406ce680
 *   0x14086d848 (indirect)
 * structure: 18 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c81ac0 (slot 95, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 95 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 95 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 95 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 *   slot 95 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 95 of 0x141cd1670 vtable_141cd1670 [code]
 *   slot 95 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 95 of 0x141cd1d00 vtable_141cd1d00 [code]
 *   slot 95 of 0x141cd2048 vtable_141cd2048 [code]
 *   slot 95 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 95 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 95 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 95 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 95 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 95 of 0x141cd3398 vtable_141cd3398 [code]
 *   slot 95 of 0x141cd3700 vtable_141cd3700 [code]
 * interface:
 *   signature: void class_141c81ac0__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086d740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086d740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d740_1) == 88, "");

struct class_141c81ac0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14086d740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d740_32) == 136, "");

struct s_14086d740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d740_33) == 340, "");

struct s_14086d740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14086d740_35 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d740_34) == 284, "");

struct s_14086d740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d740_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d740_35) == 136, "");

// 0x14086d740 class_141c81ac0__vf95 (380 bytes)
// likely: that there is no result (heuristic)
void class_141c81ac0__vf95(struct class_141c81ac0 *this, struct s_14086d740_1 *a2)
{
    uint64_t v1, v4, v7, v9, v11, v13, v15;
    struct s_14086d740_32 *v2;
    struct s_14086d740_33 *v3;
    int32_t v5, v6, v12, v16, v18, v19;
    struct s_14086d740_34 *v8;
    struct s_14086d740_35 *v10;
    void *v14, *v17;

    if (a2 != NULL) {
        v1 = sub_1406ce6c0();
        if (v1 != 0) {
            v2 = (struct s_14086d740_32 *)a2->f0x50_64;
            if (v2 == NULL) {
                a2 = NULL;
            } else {
                while ((uint64_t)v2 != v1) {
                    v2 = (struct s_14086d740_32 *)v2->f0x80_64;
                    if (v2 == NULL) {
                        a2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v3 = (struct s_14086d740_33 *)this->f0x68_64;
    if (v3 == NULL || a2 == NULL) {
        return;
    }
    if ((int32_t)v3->f0x150_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v3->f0x148_64);
        if (v8 == NULL) goto continue_b25;
        v9 = sub_1406ce680();
        if (v9 != 0) {
            v10 = (struct s_14086d740_35 *)v8->f0x50_64;
            if (v10 == NULL) goto continue_b25;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_14086d740_35 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b25;
            }
        }
        if ((int32_t)v8->f0x118_32 < 1) goto continue_b25;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v8->f0x110_64 + v11;
            v14 = (void *)(v13 + 16);
            if (*(int32_u *)v14 < 1) goto continue_b23;
            v15 = 0;
            v16 = 0;
            do {
                v17 = (void *)(v13 + 8);
                if (*(uint64_u *)(v15 + *(uint64_u *)v17) == (uint64_t)this) {
                    VCALL(v8, 6)(v8, 1) /* likely */;
                    *(ptr_u *)(v15 + *(uint64_u *)v17) = a2;
                }
                v18 = v16 + 1;
                v15 = v15 + 8;
                v16 = v18;
            } while (v16 < *(int32_u *)v14);
        continue_b23:
            v19 = v12 + 1;
            v11 = v11 + 88;
            v12 = v19;
        } while (v12 < (int32_t)v8->f0x118_32);
        v5 = v6;
        v4 = v7;
    continue_b25:
        v3 = (struct s_14086d740_33 *)this->f0x68_64;
        v6 = v5 + 1;
        v4 = v4 + 8;
        v5 = v6;
        v7 = v4;
    } while (v5 < (int32_t)v3->f0x150_32);
    return;
}
