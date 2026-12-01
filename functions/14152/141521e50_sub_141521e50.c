/* sub_141521e50 @ 0x141521e50
 * 178 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141521e84 (indirect)
 *   0x141521e90 (indirect)
 *   0x141521ea0 sub_14135f700
 *   0x141521ecc cosf (import)
 *   0x141521edd sinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141521e50(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141521e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141521e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521e50_0) == 112, "");

struct s_141521e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521e50_32) == 68, "");

// 0x141521e50 sub_141521e50 (178 bytes)
// likely: that there is no result (heuristic)
void sub_141521e50(struct s_141521e50_0 *a1, uint128_t a2)
{
    struct s_141521e50_32 *v1, *v5, *v6;
    void *v2;
    uint64_t v3, v4;
    uint128_t v7, v9;
    float v8, v10;

    v1 = (struct s_141521e50_32 *)a1->f0x68_64;
    if (v1 != NULL && v1->f0x14_8 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v2, 15)(v2, a1) /* likely */;
        v4 = VCALL(v1, 1)(v1, v3) /* likely */;
        v5 = (struct s_141521e50_32 *)a1->f0x68_64;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        a1->f0x68_64 = v4;
    }
    v6 = (struct s_141521e50_32 *)a1->f0x68_64;
    if (v6 != NULL && v6->f0x10_32 <= 5) {
        v6->f0x40_32 = a2;
        v7 = cosf(a2) /* likely */;
        v8 = as_f32((uint32_t)v7) * v6->f0x3c_f32;
        v9 = sinf(a2) /* likely */;
        v10 = as_f32((uint32_t)v9) * v6->f0x3c_f32;
        v6->f0x28_f32 = v8;
        v6->f0x2c_f32 = v10;
    }
    return;
}
