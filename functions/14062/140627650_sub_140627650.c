/* sub_140627650 @ 0x140627650
 * 261 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062769f sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3e880 u"UAudioDevice::SetReverbSettings(): Illegal volume %g (should..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422cef80 g_1422cef80 read|addr|indexed 16
 *   0x1422cef90 g_1422cef90 read|addr|indexed 16
 *   0x1422cefa0 g_1422cefa0 read|addr|indexed 16
 *   0x1422cefb0 g_1422cefb0 read|addr|indexed 16
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140627650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140627650_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627650_1) == 16, "");

struct s_140627650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    union { uint64_t f0x98_64; double f0x98_f64; };
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627650_0) == 164, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140627650 sub_140627650 (261 bytes)
// likely: that there is no result (heuristic)
void sub_140627650(struct s_140627650_0 *a1, struct s_140627650_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4;
    uint64_t v5;

    if ((a2->f0x0_8 & 1) == 0) {
        return;
    }
    if (a2->f0x4_8 == a1->f0x14_32) {
        return;
    }
    v1 = a2->f0x8_f32;
    if (v1 > 1.0f) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"UAudioDevice::SetReverbSettings(): Illegal volume %g (should be 0.0f <= Volume <= 1.0f)", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) /* likely */;
    }
    v2 = *(uint128_u *)((void *)a1 + 104);
    *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)((void *)a1 + 88);
    v3 = *(uint128_u *)((void *)a1 + 120);
    *(uint128_u *)((void *)a1 + 40) = v2;
    v4 = *(uint128_u *)((void *)a1 + 136);
    *(uint128_u *)((void *)a1 + 56) = v3;
    *(uint128_u *)((void *)a1 + 72) = v4;
    a1->f0x18_64 = *(uint64_u *)&g_1423d18b8;
    v5 = (uint64_t)a2->f0x4_8 << 6;
    *(uint128_u *)&a1->f0x98_64 = *(uint128_u *)(g_1422cef80 + v5);
    *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)(g_1422cef90 + v5);
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)(g_1422cefa0 + v5);
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)(g_1422cefb0 + v5);
    a1->f0x98_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0xc_32)) + *(double_u *)&g_1423d18b8;
    a1->f0xa0_32 = a2->f0x8_32;
    if (a2->f0x4_8 == 0) {
        a1->f0xa0_32 = 0;
    }
    a1->f0x14_32 = a2->f0x4_8;
    return;
}
