/* sub_1405214f0 @ 0x1405214f0
 * 189 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140521500 sub_14080a340
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 10, class_141c998a8 slot 10
 * vtable slots:
 *   slot 10 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 10 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i64@rax sub_1405214f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405214f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405214f0_1) == 4, "");

struct s_1405214f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405214f0_0) == 44, "");

struct s_1405214f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* pointer */
    uint32_t f0x520_32;
    uint8_t _pad_0x524[36];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405214f0_32) == 1364, "");

// 0x1405214f0 sub_1405214f0 (189 bytes)
// likely: the result (heuristic)
struct s_1405214f0_1 *sub_1405214f0(struct s_1405214f0_0 *a1, struct s_1405214f0_1 *a2)
{
    struct s_1405214f0_32 *v1;
    int32_t v2, v6;
    int64_t v3, v4;
    uint64_t v5;

    v1 = (struct s_1405214f0_32 *)sub_14080a340();
    if (v1 != NULL) {
        v2 = v1->f0x520_32;
        if (v2 >= 1) {
            v3 = (int32_t)v1->f0x550_32;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            while (v4 < v3) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x28_f32 - *(float_u *)(v5 + v1->f0x518_64 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    a2->f0x0_32 = *(uint32_u *)(v1->f0x548_64 + ((int64_t)v6 << 2));
                    return a2;
                }
                v4 = v4 + 1;
                if (v4 >= v2) break;
                v5 = v5 + 24;
                v6 = v6 + 1;
            }
        }
    }
    a2->f0x1_16 = 0x8000;
    a2->f0x0_8 = 255;
    a2->f0x3_8 = 255;
    return a2;
}
