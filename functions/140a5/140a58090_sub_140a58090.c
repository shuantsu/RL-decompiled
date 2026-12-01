/* sub_140a58090 @ 0x140a58090
 * 380 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a580d2 sub_140324960
 *   0x140a580f1 sub_1402d7bd0
 *   0x140a58113 sub_140324c10
 *   0x140a58171 sub_140437c20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a58090(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a58090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a58090_32 * */
    uint64_t f0x10_64; /* struct s_140a58090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58090_0) == 24, "");

struct s_140437c20_1; /* likely: accessed elsewhere (types.h) */

struct s_140a58090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58090_32) == 48, "");

struct s_140a58090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[84];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58090_33) == 360, "");

struct s_140a58090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a58090_34) == 28, "");

// 0x140a58090 sub_140a58090 (380 bytes)
// likely: the result (heuristic)
uint64_t sub_140a58090(struct s_140a58090_0 *a1, struct s_140437c20_1 *a2, float a3, float a4)
{
    struct s_140a58090_32 *v1;
    uint64_t v2, v6, v7, v8, v12;
    int32_t v3, v4, v5;
    struct s_140a58090_33 *v9;
    struct s_140a58090_34 *v10;
    uint32_t v11, v15;
    float v13, v14;

    v1 = (struct s_140a58090_32 *)a1->f0x8_64;
    v2 = sub_140324960(368, 8) /* likely */;
    v3 = v1->f0x28_32;
    v4 = v1->f0x2c_32;
    v5 = v3 + 1;
    v1->f0x28_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        v1->f0x2c_32 = v6;
        v7 = v1->f0x20_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v1->f0x20_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    v8 = (int64_t)v3 << 3;
    *(uint64_u *)(v1->f0x20_64 + v8) = v2;
    v9 = *(ptr_u *)(v1->f0x20_64 + v8);
    if (v9 != NULL) {
        v10 = (struct s_140a58090_34 *)a1->f0x10_64;
        if (v10 == NULL) {
            v11 = 0xffffffff;
        } else {
            v11 = v10->f0x18_32;
        }
        v12 = a1->f0x8_64;
        v13 = f32_max_x86(0.0f, a3);
        v14 = f32_max_x86(0.0f, a4);
        sub_140437c20(v9, a2);
        v9->f0x148_64 = v12;
        v9->f0x150_32 = v11;
        v9->f0x140_f32 = v13 * v13;
        v9->f0x144_f32 = v14 * v14;
        v9->f0x158_64 = 0;
        v9->f0x160_64 = 0;
        v15 = v9->f0xe8_32;
        v9->f0x154_32 = 0xffffffff;
        if ((v15 & 0x1c000) >= 0x10000) {
            v9->f0xe8_32 = (v15 & 0xfffe7fff) | 0x4000;
        }
    }
    return (uint64_t)v9;
}
