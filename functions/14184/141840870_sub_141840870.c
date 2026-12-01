/* sub_141840870 @ 0x141840870
 * 282 bytes, 4 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184089d (indirect)
 *   0x1418408a8 sub_1409c4930
 *   0x1418408bf sub_14182d0c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141840870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141840870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840870_0) == 56, "");

struct s_141840870_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840870_1) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141840870_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840870_32) == 36, "");

// 0x141840870 sub_141840870 (282 bytes)
// likely: the result (heuristic)
float sub_141840870(struct s_141840870_0 *a1, struct s_141840870_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;
    struct s_141840870_32 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_54;
    uint32_t local_48;
    uint8_t local_40[56];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a1->f0x30_64;
    sub_1409c4930(local_68, VCALL(v1, 15)(v1, &local_78, 0) /* likely */);
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = local_54;
        local_78 = local_60;
        v4 = local_48;
        local_70 = v4;
        local_74 = v3;
        v5 = v4;
    } else {
        v6 = (struct s_141840870_32 *)sub_14182d0c0(v2, local_40);
        v7 = as_f32(local_54);
        v8 = as_f32(local_60);
        v9 = as_f32(local_48);
        v10 = v8 * v6->f0xc_f32;
        v11 = v8 * v6->f0x18_f32;
        v12 = v9 * v6->f0x14_f32;
        v13 = v9 * v6->f0x20_f32;
        local_78 = as_u32(v7 * v6->f0x4_f32 + v8 * v6->f0x0_f32 + v9 * v6->f0x8_f32);
        v14 = v7 * v6->f0x1c_f32 + v11 + v13;
        local_74 = as_u32(v7 * v6->f0x10_f32 + v10 + v12);
        local_70 = as_u32(v14);
        v5 = as_u32(v10);
    }
    a2->f0x0_32 = local_78;
    a2->f0x4_32 = local_74;
    a2->f0x8_32 = local_70;
    return as_f32(v5);
}
