/* class_141ce1ec0::vf40 @ 0x140901670
 * name: class_141ce1ec0::vf40 (vtable); C name class_141ce1ec0__vf40
 * 239 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409016b0 (indirect)
 *   0x1409016c6 sub_140324820
 *   0x1409016f3 sub_140324820
 *   0x140901727 sub_140324c10
 *   0x140901747 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce0448 u"No_SkeletalMeshComponent"
 * class: class_141ce1ec0 (slot 40, overrides sub_1402d8cb0; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 40 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 40 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 40 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 40 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 40 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 40 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: i64@rax class_141ce1ec0__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140901670_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140901670_1) == 16, "");

struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_140901670_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140901670_32) == 16, "");

// 0x140901670 class_141ce1ec0__vf40 (239 bytes)
// likely: the result (heuristic)
struct s_140901670_1 *class_141ce1ec0__vf40(struct class_141ce1ec0 *this, struct s_140901670_1 *a2)
{
    void *v1;
    uint64_t v2, v5, v6;
    int32_t v3;
    struct s_140901670_32 *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    v1 = (void *)this->f0x270_64;
    if (v1 == NULL) {
        a2->f0xc_32 = 25;
        a2->f0x8_32 = 25;
        v2 = sub_140324c10(0, 50, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"No_SkeletalMeshComponent", (int64_t)v3 << 1) /* likely */;
        }
        return a2;
    }
    v4 = (struct s_140901670_32 *)VCALL(v1, 40)(v1, &local_20) /* likely */;
    if ((void *)a2 != v4) {
        v5 = a2->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a2->f0x0_64 = v4->f0x0_64;
        v4->f0x0_64 = 0;
        a2->f0x8_32 = v4->f0x8_32;
        a2->f0xc_32 = v4->f0xc_32;
        v4->f0x8_64 = 0;
    }
    local_18 = 0;
    v6 = local_20;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return a2;
}
