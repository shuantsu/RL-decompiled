/* sub_1418d2730 @ 0x1418d2730
 * 310 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d2786 sub_1418a7fd0
 *   0x1418d279b sub_1418f59f0
 *   0x1418d27ab sub_1418f59f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418d2730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2730_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2730_1) == 36, "");

struct s_1418d2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418a7fd0_0 * */
    uint8_t _pad_0x48[24];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2730_0) == 104, "");

struct s_1418a7fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d2730_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2730_32) == 12, "");

// 0x1418d2730 sub_1418d2730 (310 bytes)
// likely: the result (heuristic)
int8_t sub_1418d2730(struct s_1418d2730_0 *a1, struct s_1418d2730_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v7;
    struct s_1418d2730_32 *v4;
    float v6, v8, v9, v10, v11, v12, v13;
    uint64_t local_68;
    uint32_t local_28;

    a2->f0x0_32 = 0x7f7fffff;
    a2->f0x4_32 = 0x7f7fffff;
    a2->f0x8_32 = 0x7f7fffff;
    a2->f0xc_32 = 0xff7fffff;
    a2->f0x10_32 = 0xff7fffff;
    a2->f0x14_32 = 0xff7fffff;
    a2->f0x20_32 = a1->f0x60_16;
    if (a1->f0x64_32 == 0) {
        a2->f0x18_64 = 0;
        return 0;
    }
    if ((uint32_t)sub_1418a7fd0(a1->f0x40_64) != 0) {
        a2->f0x18_32 = (uint32_t)sub_1418f59f0(a1->f0x64_32, 22, __noarg, __noarg);
        v1 = sub_1418f59f0(a1->f0x64_32, 23, __noarg, __noarg);
        v2 = local_28;
        v3 = a2->f0x18_32 * v2;
        a2->f0x1c_32 = v1;
        v4 = (struct s_1418d2730_32 *)(v3 + local_68);
        if ((uint32_t)v1 != 0) {
            v5 = 0;
            do {
                v6 = v4->f0x0_f32;
                v7 = v5 + 1;
                v8 = v4->f0x4_f32;
                v9 = v4->f0x8_f32;
                v10 = f32_max_x86(a2->f0x10_f32, v8);
                a2->f0xc_f32 = f32_max_x86(a2->f0xc_f32, v6);
                v11 = a2->f0x14_f32;
                a2->f0x10_f32 = v10;
                a2->f0x14_f32 = f32_max_x86(v11, v9);
                v12 = f32_min_x86(a2->f0x4_f32, v8);
                a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v6);
                v13 = f32_min_x86(a2->f0x8_f32, v9);
                a2->f0x4_f32 = v12;
                a2->f0x8_f32 = v13;
                v4 = (void *)v4 + v2;
                v5 = v7;
            } while (v5 < a2->f0x1c_32);
        }
    }
    return 1;
}
