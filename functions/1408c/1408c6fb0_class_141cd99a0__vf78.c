/* class_141cd99a0::vf78 @ 0x1408c6fb0
 * name: class_141cd99a0::vf78 (vtable); C name class_141cd99a0__vf78
 * 384 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c703d sub_14094d270
 *   0x1408c704e sub_1402ee560
 *   0x1408c7079 sub_140396550
 *   0x1408c708e sub_140324820
 *   0x1408c70b7 sub_1403a9c70
 *   0x1408c70ca (indirect)
 *   0x1408c7100 sub_1403a9c70
 *   0x1408c7113 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd3ee0 u"Editor: skipping AnimNotify_PlayParticleEffect %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc358 g_1424fc358 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd99a0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd99a0 vtable_141cd99a0 [code]
 * interface:
 *   signature: void class_141cd99a0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c6fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c6fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6fb0_1) == 144, "");

struct class_141cd99a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

struct s_1408c6fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1408c6fb0_33 * */
    uint8_t _pad_0x98[244];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6fb0_32) == 397, "");

struct s_1408c6fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6fb0_33) == 249, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c6fb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6fb0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c6fb0 class_141cd99a0__vf78 (384 bytes)
// likely: that there is no result (heuristic)
void class_141cd99a0__vf78(struct class_141cd99a0 *this, struct s_1408c6fb0_1 *a2)
{
    struct s_1408c6fb0_32 *v1, *v8;
    struct s_1408c6fb0_33 *v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v9;
    struct s_1408c6fb0_34 *v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    if (this->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_1408c6fb0_32 *)a2->f0x88_64;
    v2 = (struct s_1408c6fb0_33 *)v1->f0x90_64;
    v3 = this->f0x70_32;
    if (((uint8_t)v3 & 8) != 0 && ((v2 != NULL && (v2->f0xf8_8 & 2) != 0) || (v1->f0x18c_8 & 8) != 0)) {
        return;
    }
    if (v2 != NULL) {
        if ((v2->f0xf8_8 & 2) != 0) {
            this->f0x70_32 = v3 | 8;
        }
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
            *(uint32_u *)local_20 = 0;
            local_28 = (uint64_t)this;
            v4 = *(uint64_u *)(v2->f0x0_64 + 536);
            ((fn_t)v4)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc358, 0), &local_28, 0) /* likely */;
            if (*(uint32_u *)local_20 != 0) {
                return;
            }
        } else {
            v5 = (struct s_1408c6fb0_34 *)sub_1402ee560(this, &local_28);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_PlayParticleEffect %s", v6) /* likely */;
            *(uint64_u *)local_20 = 0;
            v7 = local_28;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
        }
    }
    v8 = (struct s_1408c6fb0_32 *)a2->f0x88_64;
    local_18 = 0;
    local_28 = (uint64_t)this;
    *(uint64_u *)local_20 = 0;
    v9 = *(uint64_u *)(v8->f0x0_64 + 536);
    ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fc358, 0), &local_28, 0) /* likely */;
    return;
}
