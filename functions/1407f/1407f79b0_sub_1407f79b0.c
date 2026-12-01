/* sub_1407f79b0 @ 0x1407f79b0
 * 181 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7a02 (indirect)
 *   0x1407f7a34 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 6, class_141c998a8 slot 6, class_141ca1128 slot 6
 * vtable slots:
 *   slot 6 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 6 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 6 of 0x141ca1128 vtable_141ca1128 [code]
 * interface:
 *   signature: i32@rax sub_1407f79b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f79b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f79b0_1) == 24, "");

struct s_1407f79b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f79b0_0) == 44, "");

struct s_1407f79b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f79b0_32) == 164, "");

// 0x1407f79b0 sub_1407f79b0 (181 bytes)
// likely: the result (heuristic)
int32_t sub_1407f79b0(struct s_1407f79b0_0 *a1, struct s_1407f79b0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    float v2, v3;
    struct s_1407f79b0_32 *v4;
    uint32_t v5;

    v1 = a2->f0xc_64;
    v2 = a2->f0x14_f32;
    v3 = f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)(v1 >> 32)));
    if (v3 >= a1->f0x28_f32 + 0.0001f) {
        return 0;
    }
    v4 = (struct s_1407f79b0_32 *)VCALL(a1, 4)(a1, a3, insert128((uint128_t)v1, as_u32(v3), 0, 32)) /* likely */;
    if (v4 != NULL) {
        if (v2 * 2.0f >= v4->f0xa0_f32) {
            return 0;
        }
    }
    if (a4 == NULL) {
        return 1;
    }
    v5 = (uint32_t)VCALL(a4, 0)(a4, a2, a1, a3) /* likely */ != 0;
    return v5;
}
