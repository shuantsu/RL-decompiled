/* sub_140e850b0 @ 0x140e850b0
 * 187 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e850de (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e850b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e850b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e850b0_1) == 48, "");

struct s_140e850b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e850b0_16 * */
    uint8_t _pad_0x48[240];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64; /* struct s_140e850b0_32 * */
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e850b0_0) == 356, "");

struct s_140e850b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e850b0_32) == 156, "");

struct s_140e850b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140e850b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e850b0_16) == 736, "");

struct s_140e850b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    union { uint32_t f0x518_32; float f0x518_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e850b0_33) == 1308, "");

// 0x140e850b0 sub_140e850b0 (187 bytes)
// likely: the result (heuristic)
struct s_140e850b0_16 *sub_140e850b0(struct s_140e850b0_0 *a1, struct s_140e850b0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e850b0_32 *v4;
    struct s_140e850b0_16 *v5;
    struct s_140e850b0_33 *v6;
    float v7, v8, v9, v10, v11;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e850b0_32 *)a1->f0x148_64;
    if (v4 != NULL) {
        v5 = (struct s_140e850b0_16 *)a1->f0x40_64;
        if (v5 != NULL) {
            v6 = (struct s_140e850b0_33 *)v5->f0x2d8_64;
            if (v6 != NULL) {
                v7 = v4->f0x98_f32 - v6->f0x518_f32;
                v8 = a1->f0x138_f32;
                v9 = a1->f0x13c_f32 - v8;
                a1->f0x150_f32 = v7;
                v10 = (v7 - v8) / v9;
                if (0.0f > v10) {
                    v11 = 0.0f;
                } else {
                    v11 = f32_min_x86(v10, 1.0f);
                }
                a1->f0x154_32 = as_u32(v11);
                return v5;
            }
        }
    }
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    return NULL;
}
