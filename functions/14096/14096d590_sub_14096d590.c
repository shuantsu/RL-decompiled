/* sub_14096d590 @ 0x14096d590
 * 393 bytes, 6 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096d5c9 (indirect)
 *   0x14096d5ef (indirect)
 *   0x14096d62d (indirect)
 *   0x14096d65e (indirect)
 *   0x14096d6ac (indirect)
 *   0x14096d6e7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14096d590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096d590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[318];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_0) == 528, "");

struct s_14096d590_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_1) == 57, "");

struct s_14096d590_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_32) == 12, "");

struct s_14096d590_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_33) == 16, "");

struct s_14096d590_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_34) == 12, "");

struct s_14096d590_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096d590_35) == 12, "");

// 0x14096d590 sub_14096d590 (393 bytes)
// likely: the result (heuristic)
int32_t sub_14096d590(struct s_14096d590_0 *a1, struct s_14096d590_1 *a2)
{
    void *v1, *v2;
    struct s_14096d590_32 *v3;
    float v4, v5, v11, v12, v13, v15, v16;
    struct s_14096d590_33 *v6;
    uint32_t v7, v8, v9;
    struct s_14096d590_34 *v10;
    struct s_14096d590_35 *v14;
    uint64_t v17;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xc9_8 == 9) {
        v1 = (void *)a1->f0x208_64;
        if (v1 != NULL) {
            shadow_0 = 0;
            v2 = (void *)VCALL(v1, 141)(v1, shadow_0) /* likely */;
            if (v2 != NULL) {
                v3 = (struct s_14096d590_32 *)VCALL(v2, 10)(v2, local_28) /* likely */;
                v4 = v3->f0x8_f32;
                v5 = v3->f0x4_f32 * 50.0f;
                a2->f0x0_f32 = v3->f0x0_f32 * 50.0f;
                a2->f0x4_f32 = v5;
                a2->f0x8_f32 = v4 * 50.0f;
                v6 = (struct s_14096d590_33 *)VCALL(v2, 12)(v2, local_28, v5) /* likely */;
                v7 = v6->f0x4_32;
                v8 = v6->f0x8_32;
                v9 = v6->f0xc_32;
                a2->f0x10_32 = v6->f0x0_32;
                a2->f0x14_32 = v7;
                a2->f0x18_32 = v8;
                a2->f0x1c_32 = v9;
                v10 = (struct s_14096d590_34 *)VCALL(v2, 58)(v2, local_28, v9) /* likely */;
                v11 = v10->f0x8_f32 * 100.0f;
                v12 = v10->f0x4_f32 * 100.0f * 50.0f;
                a2->f0x20_f32 = v10->f0x0_f32 * 100.0f * 50.0f;
                v13 = v11 * 50.0f;
                a2->f0x24_f32 = v12;
                a2->f0x28_f32 = v13;
                v14 = (struct s_14096d590_35 *)VCALL(v2, 59)(v2, local_28, v13, v12) /* likely */;
                v15 = v14->f0x4_f32 * 10000.0f;
                v16 = v14->f0x8_f32 * 10000.0f;
                v17 = ((uint64_t)as_u32(v15) << 32) | as_u32(v14->f0x0_f32 * 10000.0f);
                a2->f0x2c_64 = v17;
                a2->f0x34_f32 = v16;
                a2->f0x38_8 = -(int32_t)((uint8_t)VCALL(v2, 80)(v2, v15, v16, v17) /* likely */ != 0) & 2;
                return 1;
            }
        }
    }
    return 0;
}
