/* sub_14099de10 @ 0x14099de10
 * 444 bytes, 9 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099de6f (indirect)
 *   0x14099de86 (indirect)
 *   0x14099de9b sub_140993f10
 *   0x14099ded2 class_141cf49c0::class_141cf49c0
 *   0x14099dee3 (indirect)
 *   0x14099df6e (indirect)
 *   0x14099df9b __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14099de10(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993f10_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14099de10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[68];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099de10_0) == 216, "");

struct s_14099de10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099de10_32) == 248, "");

// 0x14099de10 sub_14099de10 (444 bytes)
// likely: the result (heuristic)
uint64_t sub_14099de10(struct s_14099de10_0 *a1, float a2, float a3, uint128_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_14099de10_32 *v3;
    float v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    uint8_t local_248[32];
    uint8_t local_228[300];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_248;
    } else {
        v2 = VCALL(v1, 6)(v1) /* likely */;
        if ((uint32_t)v2 != 2) {
            v2 = VCALL(v1, 21)(v1, 9) /* likely */;
            if (v2 != 0) {
                v3 = (struct s_14099de10_32 *)sub_140993f10(a1);
                if (v3 == NULL) {
                    v4 = 1.0f;
                    v5 = 1.0f;
                    v6 = 1.0f;
                } else {
                    v4 = v3->f0xec_f32;
                    v5 = v3->f0xf0_f32;
                    v6 = v3->f0xf4_f32;
                }
                class_141cf49c0__ctor((struct class_141cf49c0 *)local_228);
                VCALL(v2, 26)(v2, local_228) /* likely */;
                v7 = a2 * v4;
                local_dc = as_u32(v7);
                local_ec = as_u32(v7);
                local_fc = as_u32(v7);
                v8 = a3 * v5;
                local_d8 = as_u32(v8);
                local_e8 = as_u32(v8);
                local_f8 = as_u32(v8);
                v9 = as_f32((uint32_t)a4) * v6;
                if (v9 > 0.0f) {
                    v10 = insert128(a4, as_u32(v9), 0, 32);
                } else {
                    v10 = 0x7f7fffff;
                }
                local_d4 = v10;
                local_e4 = v10;
                local_f4 = v10;
                v2 = VCALL(v2, 25)(v2, local_228, v10) /* likely */;
            }
        }
    }
    a1->f0xcc_32 = as_u32(a2);
    a1->f0xd0_32 = as_u32(a3);
    a1->f0xd4_32 = a4;
    return v2;
}
