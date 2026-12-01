/* sub_141363d60 @ 0x141363d60
 * 249 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363d85 (indirect)
 *   0x141363da6 (indirect)
 *   0x141363db6 sub_141360370
 *   0x141363dc3 (indirect)
 *   0x141363dd1 (indirect)
 *   0x141363e46 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 22, class_141dfd7b0 slot 22, class_142008610 slot 22, class_1420086e0 slot 22, class_14200e958 slot 22, class_14200f1f0 slot 22, class_142012700 slot 22, class_142012a78 slot 22, … (11 in all)
 * vtable slots:
 *   slot 22 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 22 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 22 of 0x142008610 vtable_142008610 [code]
 *   slot 22 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 22 of 0x14200e958 vtable_14200e958 [code]
 *   slot 22 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 22 of 0x142012700 vtable_142012700 [code]
 *   slot 22 of 0x142012a78 vtable_142012a78 [code]
 *   slot 22 of 0x142013918 vtable_142013918 [code]
 *   slot 22 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 22 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i32@rax sub_141363d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363d60_0) == 40, "");

struct s_141363d60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363d60_1) == 32, "");

// 0x141363d60 sub_141363d60 (249 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141363d60(struct s_141363d60_0 *a1, struct s_141363d60_1 *a2, uint64_t a3)
{
    void *v1;
    int64_t v2;
    float v3, v4, v5;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[32];

    v1 = (void *)VCALL(a1, 21)(a1, a3) /* likely */;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x14_64 = 0x3f800000;
        v2 = 0;
    } else {
        if (a1->f0x20_64 == 0) {
            VCALL(v1, 7)(v1, a2) /* likely */;
        } else {
            VCALL(v1, 7)(v1, local_38) /* likely */;
            sub_141360370(a2, a1->f0x20_64, local_38);
        }
        VCALL(a1, 6)(a1, &local_48) /* likely */;
        v3 = (float)(int64_t)(uint64_t)local_44;
        v2 = local_48;
        v4 = (float)v2;
        v5 = v3 * a2->f0x4_f32 + v4 * a2->f0x0_f32 + a2->f0xc_f32;
        a2->f0x1c_f32 = v4 * a2->f0x10_f32 + v3 * a2->f0x14_f32 + a2->f0x1c_f32;
        a2->f0xc_f32 = v5;
    }
    return v2;
}
