/* sub_1417a9bd0 @ 0x1417a9bd0
 * 324 bytes, 8 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a9c18 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1417a9bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a9bd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9bd0_1) == 12, "");

struct s_1417a9bd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9bd0_32) == 48, "");

// 0x1417a9bd0 sub_1417a9bd0 (324 bytes)
// likely: the result (heuristic)
float sub_1417a9bd0(void *a1, struct s_1417a9bd0_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2, v6, v7, v9;
    uint64_t v4, v8;
    struct s_1417a9bd0_32 *v10;
    float v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[56];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = a1 + 16;
    v2 = 0;
    v3 = a1 + 88;
    v4 = 2;
    do {
        v5 = *(ptr_u *)v1;
        if (v5 == NULL) {
            v6 = a2->f0x4_32;
            local_6c = a2->f0x0_32;
            v7 = a2->f0x8_32;
            local_64 = v7;
            local_68 = v6;
            v8 = (uint64_t)&local_6c;
            v9 = v7;
        } else {
            v10 = (struct s_1417a9bd0_32 *)VCALL(v5, 9)(v5, local_60) /* likely */;
            v11 = a2->f0x4_f32 - v10->f0x28_f32;
            v12 = a2->f0x0_f32 - v10->f0x24_f32;
            v13 = a2->f0x8_f32 - v10->f0x2c_f32;
            v14 = v12 * v10->f0x4_f32;
            v15 = v13 * v10->f0x20_f32;
            v16 = v13 * v10->f0x1c_f32;
            v17 = v11 * v10->f0x10_f32 + v14;
            v18 = v11 * v10->f0x14_f32 + v12 * v10->f0x8_f32;
            local_78 = as_u32(v11 * v10->f0xc_f32 + v12 * v10->f0x0_f32 + v13 * v10->f0x18_f32);
            local_74 = as_u32(v17 + v16);
            local_70 = as_u32(v18 + v15);
            v8 = (uint64_t)&local_78;
            v2 = v2 | 1;
            v9 = as_u32(v14);
        }
        *(uint32_u *)(v3 - 8) = *(uint32_u *)v8;
        *(uint32_u *)(v3 - 4) = *(uint32_u *)(v8 + 4);
        *(uint32_u *)v3 = *(uint32_u *)(v8 + 8);
        if (((uint8_t)v2 & 1) != 0) {
            v2 = v2 & 0xfffffffe;
        }
        v1 = v1 + 8;
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    return as_f32(v9);
}
