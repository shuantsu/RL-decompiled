/* class_141c2eb30::vf40 @ 0x140614f80
 * name: class_141c2eb30::vf40 (vtable); C name class_141c2eb30__vf40
 * 240 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140614fbb sub_1403ad960
 *   0x140614fda sub_140324820
 *   0x14061500e sub_140324820
 *   0x14061503d sub_140324c10
 *   0x14061505d memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3dfd0 u"No_SoundCue"
 * class: class_141c2eb30 (slot 40, overrides sub_1402d8cb0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 40 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 40 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 40 of 0x141c40228 vtable_141c40228 [code]
 *   slot 40 of 0x141c40540 vtable_141c40540 [code]
 *   slot 40 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: i64@rax class_141c2eb30__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140614f80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140614f80_1) == 16, "");

struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140614f80 class_141c2eb30__vf40 (240 bytes)
// likely: the result (heuristic)
struct s_140614f80_1 *class_141c2eb30__vf40(struct class_141c2eb30 *this, struct s_140614f80_1 *a2)
{
    struct s_1403ad810_0 *v1;
    uint64_t v2, v4, v5;
    int32_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    v1 = (struct s_1403ad810_0 *)this->f0xa0_64;
    if (v1 == NULL) {
        a2->f0xc_32 = 12;
        a2->f0x8_32 = 12;
        v2 = sub_140324c10(0, 24, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"No_SoundCue", (int64_t)v3 << 1) /* likely */;
        }
        return a2;
    }
    sub_1403ad960(v1, &local_20, 0);
    local_28 = 3;
    if ((void *)a2 == &local_20) {
        v4 = local_20;
    } else {
        v5 = a2->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a2->f0x0_64 = local_20;
        local_20 = 0;
        a2->f0x8_32 = *(uint32_u *)local_18;
        a2->f0xc_32 = *(uint32_u *)&local_18[4];
        v4 = 0;
    }
    *(uint64_u *)local_18 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
