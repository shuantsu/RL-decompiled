/* class_141cda1a8::vf80 @ 0x1408c77f0
 * name: class_141cda1a8::vf80 (vtable); C name class_141cda1a8__vf80
 * 309 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c782a sub_14094d270
 *   0x1408c785f sub_140324c10
 *   0x1408c7882 memcpy (import)
 *   0x1408c7892 sub_1403c4d50
 *   0x1408c78bd sub_140396550
 *   0x1408c78d2 sub_140324820
 *   0x1408c78fb sub_1403a9c70
 *   0x1408c790e (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd6d70 u"Editor: skipping AnimNotify_Scripted %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc068 g_1424fc068 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cda1a8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141cda1a8 vtable_141cda1a8 [code]
 *   slot 80 of 0x141cda448 vtable_141cda448 [code]
 *   slot 80 of 0x141cda700 vtable_141cda700 [code]
 * interface:
 *   signature: void class_141cda1a8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c77f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c77f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c77f0_1) == 144, "");

struct class_141cda1a8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_1408c77f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c77f0_32) == 152, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c77f0 class_141cda1a8__vf80 (309 bytes)
// likely: that there is no result (heuristic)
void class_141cda1a8__vf80(struct class_141cda1a8 *this, struct s_1408c77f0_1 *a2)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint64_u *)(a2->f0x88_64 + 144);
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        local_18 = v1;
        *(ptr_u *)local_10 = a2;
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc068, 0), &local_18, 0) /* likely */;
    } else {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_18);
            v3 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_Scripted %s", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    return;
}
