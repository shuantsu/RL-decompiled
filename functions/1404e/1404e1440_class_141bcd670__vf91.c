/* class_141bcd670::vf91 @ 0x1404e1440
 * name: class_141bcd670::vf91 (vtable); C name class_141bcd670__vf91
 * 270 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e148c sub_140324c10
 *   0x1404e14af memcpy (import)
 *   0x1404e14bf sub_1403c4d50
 *   0x1404e151b sub_140324820
 *   0x1404e1535 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141bcd670 (slot 91, overrides class_141bb8ae0::vf91; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 91 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 91 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 91 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 91 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 91 of 0x141bce610 vtable_141bce610 [code]
 *   slot 91 of 0x141bce930 vtable_141bce930 [code]
 *   slot 91 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 91 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 91 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 91 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 91 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 91 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 91 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 91 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 91 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: i64@rax class_141bcd670__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e1440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1440_1) == 16, "");

struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404e1440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1440_32) == 60, "");

// 0x1404e1440 class_141bcd670__vf91 (270 bytes)
// likely: the result (heuristic)
struct s_1404e1440_1 *class_141bcd670__vf91(struct class_141bcd670 *this, struct s_1404e1440_1 *a2)
{
    struct s_1404e1440_32 *v1;
    uint64_t v2, v3, v5, v7, v11, v12;
    uint32_t v4, v8, v10;
    int32_t v6;
    uint8_t v9;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    local_38 = 0;
    v1 = (struct s_1404e1440_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        local_20 = 0;
        local_18 = 0;
        v2 = 0;
        v3 = (uint64_t)&local_20;
        v4 = 2;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_30);
        } else {
            local_30 = 0;
            *(uint32_u *)local_28 = 16;
            *(uint32_u *)&local_28[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_30 = v5;
            v6 = *(uint32_u *)local_28;
            if (v6 != 0) {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            }
        }
        v2 = local_30;
        v3 = (uint64_t)&local_30;
        v4 = 9;
    }
    a2->f0x0_64 = v2;
    *(uint64_u *)v3 = 0;
    v7 = v3 + 8;
    a2->f0x8_32 = *(uint32_u *)v7;
    a2->f0xc_32 = *(uint32_u *)(v3 + 12);
    *(uint64_u *)v7 = 0;
    v8 = v4 | 4;
    if (((uint8_t)v8 & 2) == 0) {
        v9 = v8;
    } else {
        v10 = v8 & 0xfffffffd;
        local_38 = v10;
        v11 = local_20;
        if (v11 == 0) {
            v9 = v10;
        } else {
            sub_140324820(v11) /* likely */;
            v9 = v10;
        }
    }
    if ((v9 & 1) != 0) {
        *(uint64_u *)local_28 = 0;
        v12 = local_30;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    return a2;
}
