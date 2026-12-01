/* sub_14099fb60 @ 0x14099fb60
 * 444 bytes, 9 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099fbbf (indirect)
 *   0x14099fbd6 (indirect)
 *   0x14099fbeb sub_140993f10
 *   0x14099fc22 class_141cf49c0::class_141cf49c0
 *   0x14099fc33 (indirect)
 *   0x14099fcbe (indirect)
 *   0x14099fceb __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14099fb60(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993f10_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14099fb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099fb60_0) == 172, "");

struct s_14099fb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099fb60_32) == 236, "");

// 0x14099fb60 sub_14099fb60 (444 bytes)
// likely: the result (heuristic)
uint64_t sub_14099fb60(struct s_14099fb60_0 *a1, float a2, float a3, uint128_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_14099fb60_32 *v3;
    float v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    uint8_t local_248[32];
    uint8_t local_228[252];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_248;
    } else {
        v2 = VCALL(v1, 6)(v1) /* likely */;
        if ((uint32_t)v2 != 2) {
            v2 = VCALL(v1, 21)(v1, 9) /* likely */;
            if (v2 != 0) {
                v3 = (struct s_14099fb60_32 *)sub_140993f10(a1);
                if (v3 == NULL) {
                    v4 = 1.0f;
                    v5 = 1.0f;
                    v6 = 1.0f;
                } else {
                    v4 = v3->f0xe0_f32;
                    v5 = v3->f0xe4_f32;
                    v6 = v3->f0xe8_f32;
                }
                class_141cf49c0__ctor((struct class_141cf49c0 *)local_228);
                VCALL(v2, 26)(v2, local_228) /* likely */;
                v7 = a2 * v4;
                local_10c = as_u32(v7);
                local_11c = as_u32(v7);
                local_12c = as_u32(v7);
                v8 = a3 * v5;
                local_108 = as_u32(v8);
                local_118 = as_u32(v8);
                local_128 = as_u32(v8);
                v9 = as_f32((uint32_t)a4) * v6;
                if (v9 > 0.0f) {
                    v10 = insert128(a4, as_u32(v9), 0, 32);
                } else {
                    v10 = 0x7f7fffff;
                }
                local_104 = v10;
                local_114 = v10;
                local_124 = v10;
                v2 = VCALL(v2, 25)(v2, local_228, v10) /* likely */;
            }
        }
    }
    a1->f0xa0_32 = as_u32(a2);
    a1->f0xa4_32 = as_u32(a3);
    a1->f0xa8_32 = a4;
    return v2;
}
