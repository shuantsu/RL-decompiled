/* sub_141046d00 @ 0x141046d00
 * 436 bytes, 15 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141046d73 sub_141048570
 *   0x141046d92 tanf (import)
 *   0x141046e56 memset (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i8@rax sub_141046d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141046d00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046d00_0) == 10, "");

struct s_141046d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046d00_1) == 20, "");

// 0x141046d00 sub_141046d00 (436 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t sub_141046d00(struct s_141046d00_0 *a1, struct s_141046d00_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2, v12, v15;
    float v3, v7, v8, v9, v10, v11;
    bool v4;
    uint32_t v5, v13;
    uint128_t v6;
    uint64_t v14;

    v1 = a1->f0x9_8;
    if ((v1 & 1) == 0) {
        return (a1->f0x9_8 >> 2) & 1;
    }
    v2 = v1 & 0xfe;
    if ((v1 & 2) != 0) {
        v3 = a1->f0x4_f32;
        a1->f0x0_f32 = v3;
        v4 = !(v3 > 0.1f);
        if (!v4) {
            a1->f0x8_8 = v4;
            a1->f0x9_8 = (uint8_t)(v4 ? (uint32_t)4 : 0) | (v1 & 0xf8);
            v5 = *(uint32_u *)&g_14238fe74;
            v6 = sub_141048570(v3, v5);
            v7 = 1.0f / as_f32((uint32_t)tanf(insert128(v6, as_u32(as_f32((uint32_t)v6) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * 3.1415927f), 0, 32), v5) /* likely */);
            v8 = v7 * v7;
            v9 = v7 * 1.4142135f;
            v10 = 1.0f - v8;
            v11 = 1.0f / (v9 + 1.0f + v8);
            a2->f0x0_f32 = v11;
            a2->f0x4_f32 = v11 + v11;
            a2->f0x8_f32 = v11;
            a2->f0xc_f32 = (v10 + v10) * v11;
            a2->f0x10_f32 = (1.0f - v9 + v8) * v11;
            return (a1->f0x9_8 >> 2) & 1;
        }
        if ((uint8_t)v4 == (((v1 & 0xfc) >> 2) & 1)) {
            v12 = (v1 & 0xf8) | (v4 << 2);
        } else {
            v13 = v4 ? (uint32_t)4 : 0;
            v12 = (uint8_t)v13 | (v1 & 0xf0);
        }
        v14 = a4 << 4;
        a1->f0x9_8 = v12;
        memset(a3, 0, v14) /* likely */;
        return (a1->f0x9_8 >> 2) & 1;
    }
    if (!(0.1f >= a1->f0x0_f32) || !(0.1f >= a1->f0x4_f32)) {
        a1->f0x8_8 = 0;
        v15 = 0;
    } else {
        v15 = 1;
        if ((v1 & 4) == 0) {
            v2 = v1 & 0xf6;
        }
    }
    a1->f0x9_8 = (v2 & 0xfb) | (v15 << 2);
    return (a1->f0x9_8 >> 2) & 1;
}
