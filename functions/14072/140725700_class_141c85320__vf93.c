/* class_141c85320::vf93 @ 0x140725700
 * name: class_141c85320::vf93 (vtable); C name class_141c85320__vf93
 * 254 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072572a sub_14036f8c0
 *   0x14072573b sub_1406c5820
 *   0x1407257ba (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c85320 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c85320 vtable_141c85320 [code]
 * interface:
 *   signature: void class_141c85320__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140725700_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140725700_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725700_2) == 108, "");

struct class_141c85320; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140725700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140725700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725700_32) == 136, "");

// 0x140725700 class_141c85320__vf93 (254 bytes)
// likely: that there is no result (heuristic)
void class_141c85320__vf93(struct class_141c85320 *this, uint128_t a2, struct s_140725700_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v4, v7;
    struct s_140725700_32 *v3;
    int32_t v5, v8, v10, v11;
    void *v6, *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_14036f8c0((void *)this + 200, a2, &shadow_0, 0);
    if (a3 == NULL) {
        return;
    }
    v2 = sub_1406c5820();
    if (v2 != 0) {
        v3 = (struct s_140725700_32 *)a3->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140725700_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    if ((int32_t)a3->f0x68_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a3->f0x60_64;
        if (*(int32_u *)(v6 + v4 + 8) < 1) goto continue_b13;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + *(uint64_u *)(v6 + v4));
            if (v9 != NULL) {
                VCALL(v9, 129)(v9, this->f0x100_64, v1) /* likely */;
            }
            v6 = (void *)a3->f0x60_64;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < *(int32_u *)(v6 + v4 + 8));
    continue_b13:
        v11 = v5 + 1;
        v4 = v4 + 32;
        v5 = v11;
    } while (v5 < (int32_t)a3->f0x68_32);
    return;
}
