/* sub_140992330 @ 0x140992330
 * 558 bytes, 1 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992390 sub_1402d2e70
 *   0x14099240f (indirect)
 *   0x140992420 sub_1402d2e70
 *   0x14099249d (indirect)
 *   0x1409924ae sub_1402d2e70
 *   0x14099252a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140992330(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140992330_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992330_1) == 60, "");

// 0x140992330 sub_140992330 (558 bytes)
// likely: that there is no result (heuristic)
void sub_140992330(void *a1, struct s_140992330_1 *a2, float a3, uint32_t a4)
{
    float v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    uint64_t v4, v8, v12;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a2->f0x30_f32;
    v2 = a2->f0x34_f32;
    v3 = a2->f0x38_f32;
    v4 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_70, &shadow_3);
    v5 = a3 * a2->f0x0_f32;
    v6 = a3 * a2->f0x4_f32;
    v7 = a3 * a2->f0x8_f32;
    local_88 = as_u32(v1 - v5);
    local_7c = as_u32(v5 + v1);
    local_84 = as_u32(v2 - v6);
    local_78 = as_u32(v6 + v2);
    local_80 = as_u32(v3 - v7);
    local_74 = as_u32(v7 + v3);
    ((fn_t)v4)(a1, &local_7c, &local_88, local_70, 1, 0) /* likely */;
    v8 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_70, &shadow_3);
    v9 = a3 * a2->f0x10_f32;
    v10 = a3 * a2->f0x14_f32;
    v11 = a3 * a2->f0x18_f32;
    local_7c = as_u32(v1 - v9);
    local_88 = as_u32(v9 + v1);
    local_78 = as_u32(v2 - v10);
    local_84 = as_u32(v10 + v2);
    local_74 = as_u32(v3 - v11);
    local_80 = as_u32(v11 + v3);
    ((fn_t)v8)(a1, &local_88, &local_7c, local_70, 1, 0) /* likely */;
    v12 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_70, &shadow_3);
    v13 = a3 * a2->f0x20_f32;
    v14 = a3 * a2->f0x24_f32;
    v15 = a3 * a2->f0x28_f32;
    local_7c = as_u32(v1 - v13);
    local_88 = as_u32(v13 + v1);
    local_78 = as_u32(v2 - v14);
    local_84 = as_u32(v14 + v2);
    local_74 = as_u32(v3 - v15);
    local_80 = as_u32(v15 + v3);
    ((fn_t)v12)(a1, &local_88, &local_7c, local_70, 1, 0) /* likely */;
    return;
}
