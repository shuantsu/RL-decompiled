/* sub_1402c52e0 @ 0x1402c52e0
 * 359 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c5321 (indirect)
 *   0x1402c5397 sub_140272730
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402c52e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c52e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[52];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[212];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[152];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c52e0_0) == 544, "");

// 0x1402c52e0 sub_1402c52e0 (359 bytes)
// likely: the result (heuristic)
uint128_t sub_1402c52e0(struct s_1402c52e0_0 *a1, float a2)
{
    void *v1, *v2, *v3;
    float v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
        v1 = (void *)a1->f0x218_64;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1, (void *)a1 + 16) /* likely */;
        }
        v2 = (void *)a1 + 16;
        v3 = (void *)a1 + 80;
        v4 = a1->f0x48_f32 - a1->f0x88_f32;
        v5 = 1.0f / a2;
        v6 = (a1->f0x44_f32 - a1->f0x84_f32) * v5;
        a1->f0x160_f32 = (a1->f0x40_f32 - a1->f0x80_f32) * v5;
        a1->f0x164_f32 = v6;
        a1->f0x168_f32 = v4 * v5;
        a1->f0x16c_32 = 0;
        sub_140272730(v3, v2, &local_38, &shadow_1);
        v7 = as_f32(shadow_1);
        v8 = as_f32(local_30);
        v9 = as_f32(local_34) * v7 * v5;
        a1->f0x170_f32 = as_f32(local_38) * v7 * v5;
        a1->f0x174_f32 = v9;
        a1->f0x178_f32 = v8 * v7 * v5;
        a1->f0x17c_32 = 0;
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)&a1->f0x160_32;
        *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)&a1->f0x170_32;
        *(uint128_u *)v3 = *(uint128_u *)v2;
        *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a1 + 32);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a1 + 48);
        v10 = *(uint128_u *)&a1->f0x40_32;
        *(uint128_u *)&a1->f0x80_32 = v10;
    } else {
        v10 = 0;
    }
    return v10;
}
