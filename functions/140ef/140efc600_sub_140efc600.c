/* sub_140efc600 @ 0x140efc600
 * 215 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efc6c4 sub_1403963c0
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7dab0 u"Unsupported axis %d"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: v128@xmm0 sub_140efc600(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efc600_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc600_2) == 12, "");

struct s_140efc600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[12];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc600_1) == 296, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140efc600 sub_140efc600 (215 bytes)
// likely: the result (heuristic)
uint128_t sub_140efc600(uint64_t a1, struct s_140efc600_1 *a2, struct s_140efc600_2 *a3, uint128_t a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4;

    if ((a3->f0x0_8 & 1) == 0) {
        return a4;
    }
    v1 = a3->f0x4_8;
    if (v1 > 5) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported axis %d", v1) /* likely */;
        return (uint128_t)as_u32(0.0f * a3->f0x8_f32);
    }
    switch ((uint64_t)v1) {
    case 0:
        return (uint128_t)as_u32(a2->f0x104_f32 * a3->f0x8_f32);
    case 1:
        return (uint128_t)as_u32(a2->f0x108_f32 * a3->f0x8_f32);
    case 2:
        return (uint128_t)as_u32(a2->f0x10c_f32 * a3->f0x8_f32);
    case 3:
        v2 = v_sitof32x4((uint128_t)a2->f0x11c_32);
        return insert128(v2, as_u32(as_f32((uint32_t)v2) * a3->f0x8_f32), 0, 32);
    case 4:
        v3 = v_sitof32x4((uint128_t)a2->f0x120_32);
        return insert128(v3, as_u32(as_f32((uint32_t)v3) * a3->f0x8_f32), 0, 32);
    case 5:
        v4 = v_sitof32x4((uint128_t)a2->f0x124_32);
        return insert128(v4, as_u32(as_f32((uint32_t)v4) * a3->f0x8_f32), 0, 32);
    default:
        __unreachable();
    }
}
