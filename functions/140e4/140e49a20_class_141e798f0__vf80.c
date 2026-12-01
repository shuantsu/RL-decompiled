/* class_141e798f0::vf80 @ 0x140e49a20
 * name: class_141e798f0::vf80 (vtable); C name class_141e798f0__vf80
 * 350 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49a7d sub_14094d270
 *   0x140e49aba sub_140324c10
 *   0x140e49add memcpy (import)
 *   0x140e49aed sub_1403c4d50
 *   0x140e49b18 sub_140396550
 *   0x140e49b2d sub_140324820
 *   0x140e49b56 sub_1403a9c70
 *   0x140e49b69 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e51fc0 u"Editor: skipping AnimNotify_PlayParticleEffect_X %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512af0 g_142512af0 read 8
 * class: class_141e798f0 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141e798f0 vtable_141e798f0 [code]
 * interface:
 *   signature: void class_141e798f0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e49a20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49a20_1) == 144, "");

struct class_141e798f0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x70_8 */

struct s_140e49a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49a20_32) == 152, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e49a20 class_141e798f0__vf80 (350 bytes)
// likely: that there is no result (heuristic)
void class_141e798f0__vf80(struct class_141e798f0 *this, struct s_140e49a20_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v7;
    int32_t v6;
    uint64_t local_28;
    uint8_t local_20[8];

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v1 = 0;
    } else if ((this->f0x70_8 & 4) == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_1423c1728 == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = *(uint64_u *)(a2->f0x88_64 + 144);
    if (v2 == 0 && v1 == 0) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0 || v1 != 0) {
        local_28 = v2;
        *(ptr_u *)local_20 = a2;
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512af0, 0), &local_28, 0) /* likely */;
    } else {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_28);
            v4 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_PlayParticleEffect_X %s", v4 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    return;
}
