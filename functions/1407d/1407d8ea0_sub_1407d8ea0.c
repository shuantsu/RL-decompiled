/* sub_1407d8ea0 @ 0x1407d8ea0
 * 493 bytes, 7 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d8eea (indirect)
 *   0x1407d8fb0 sub_14080a340
 *   0x1407d8ff4 sub_1407d0e40
 *   0x1407d9037 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1407d8ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d8ea0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8ea0_1) == 12, "");

struct s_1407d8ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8ea0_32) == 1372, "");

struct s_1407d8ea0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8ea0_33) == 12, "");

// 0x1407d8ea0 sub_1407d8ea0 (493 bytes)
// likely: the result (heuristic)
int32_t sub_1407d8ea0(void *a1, struct s_1407d8ea0_1 *a2)
{
    int32_t v1, v2, v20;
    uint64_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    struct s_1407d8ea0_33 *v16;
    void *v19;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];

    if ((uint32_t)VCALL(a1, 229)(a1, a2, 0.0) /* likely */ == 0) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1;
        v4 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v3 >> 2) & 0x3fff) << 2));
        v5 = v4 * 0.0f;
        v6 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v3 + 0x4000) >> 2) & 0x3fff) << 2));
        v7 = 1.0f - v6;
        v8 = v7 * 0.0f;
        v9 = v6 + v8;
        v10 = v8 - v5;
        v11 = (v5 + v8) * 0.0f;
        v12 = (v6 + v7) * 0.0f + (v10 + v11);
        v13 = (v8 - v4) * 0.0f + v9 + v11;
        v14 = v4 + v8 + v9 * 0.0f + v10 * 0.0f;
        v15 = *(float_u *)(sub_14080a340() + 1368);
        local_98 = as_u32((v13 + v13) * v15);
        local_94 = as_u32((v14 + v14) * v15);
        local_90 = as_u32((v12 + v12) * v15);
        v16 = (struct s_1407d8ea0_33 *)sub_1407d0e40(local_78, &local_98);
        v17 = v16->f0x4_f32 + a2->f0x4_f32;
        v18 = v16->f0x0_f32 + a2->f0x0_f32;
        v19 = *(ptr_u *)a1;
        local_80 = as_u32(v16->f0x8_f32 + a2->f0x8_f32);
        local_84 = as_u32(v17);
        local_88 = as_u32(v18);
        if ((uint32_t)VTCALL(v19, 229)(a1, &local_88, 0.0) /* likely */ == 0) {
            return 1;
        }
        v20 = v2 + 1;
        v1 = v1 + 8192;
        v2 = v20;
    } while (v2 < 8);
    return 0;
}
