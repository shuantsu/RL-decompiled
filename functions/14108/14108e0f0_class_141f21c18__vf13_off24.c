/* class_141f21c18::vf13_off24 @ 0x14108e0f0
 * name: class_141f21c18::vf13_off24 (vtable); C name class_141f21c18__vf13_off24
 * 398 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e111 sub_1410281f0
 *   0x14108e11e log10f (import)
 *   0x14108e19c sub_140fbdf00
 *   0x14108e22e sub_140fbdf00
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * class: class_141f21c18 (slot 13 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 13 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: i64@rax class_141f21c18__vf13_off24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108e0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[136];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[10];
    uint8_t f0x12b_8;
    uint8_t _pad_0x12c[352];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[268];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e0f0_0) == 932, "");

struct s_1410281f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14108e0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e0f0_32) == 16, "");

struct s_14108e0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e0f0_33) == 16, "");

// 0x14108e0f0 class_141f21c18__vf13_off24 (398 bytes)
// likely: the result (heuristic)
uint64_t class_141f21c18__vf13_off24(struct s_14108e0f0_0 *a1, struct s_1410281f0_1 *a2)
{
    float v1, v3;
    struct s_14108e0f0_32 *v2;
    struct s_14108e0f0_33 *v4;
    uint8_t local_38[4];
    uint64_t local_34;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1410281f0((struct class_141f1bd18 *)a1, a2);
    a1->f0x8c_f32 = as_f32((uint32_t)log10f(a1->f0x28c_32) /* likely */) * 3986.3135f;
    v1 = a1->f0x39c_f32;
    if (*(uint32_u *)&g_142517b90 != 1) {
        a1->f0x90_f32 = v1 + a1->f0x90_f32;
    } else if ((a1->f0x120_8 & 4) == 0) {
        a1->f0x90_f32 = v1 + a1->f0x90_f32;
    } else if (f32_lessgreater(v1, 0.0f)) {
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)local_38 = 1026;
        *(uint8_t *)&local_38[2] = 0;
        *(uint32_u *)local_38 = *(uint32_u *)local_38;
        shadow_0 = 0;
        local_34 = 0;
        v2 = (struct s_14108e0f0_32 *)sub_140fbdf00((void *)a1 + 240, local_38, &shadow_0);
        if (v2 != NULL) {
            if (shadow_0 == 0) {
                v2->f0xc_32 = 0;
            }
            v2->f0xc_f32 = v1 + v2->f0xc_f32;
        }
        a1->f0x12b_8 = a1->f0x12b_8 | 4;
    }
    v3 = a1->f0x3a0_f32;
    if (*(uint32_u *)&g_142517b90 != 1) {
        a1->f0x94_f32 = v3 + a1->f0x94_f32;
        return 3;
    }
    if ((a1->f0x120_8 & 8) == 0) {
        a1->f0x94_f32 = v3 + a1->f0x94_f32;
        return 3;
    }
    if (!f32_lessgreater(v3, 0.0f)) {
        return 3;
    }
    *(uint32_u *)local_38 = 0;
    *(uint16_u *)local_38 = 1027;
    *(uint8_t *)&local_38[2] = 0;
    *(uint32_u *)local_38 = *(uint32_u *)local_38;
    shadow_0 = 0;
    local_34 = 0;
    v4 = (struct s_14108e0f0_33 *)sub_140fbdf00((void *)a1 + 240, local_38, &shadow_0);
    if (v4 != NULL) {
        if (shadow_0 == 0) {
            v4->f0xc_32 = 0;
        }
        v4->f0xc_f32 = v3 + v4->f0xc_f32;
    }
    a1->f0x12b_8 = a1->f0x12b_8 | 4;
    return (uint64_t)v4;
}
