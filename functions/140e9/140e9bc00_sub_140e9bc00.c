/* sub_140e9bc00 @ 0x140e9bc00
 * 230 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9bc3b (indirect)
 *   0x140e9bc66 (indirect)
 *   0x140e9bca3 sub_14039d920
 *   0x140e9bcd6 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7ec50 u"Starting sim time adjust of %d frames"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140e9bc00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9bc00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bc00_1) == 48, "");

struct s_140e9bc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[467];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[12];
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bc00_0) == 748, "");

struct s_140e9bc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bc00_32) == 476, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e9bc00 sub_140e9bc00 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140e9bc00(struct s_140e9bc00_0 *a1, struct s_140e9bc00_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    uint32_t v7;
    float v8;
    uint128_t v9;
    uint8_t v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    a1->f0x2e8_32 = a1->f0x2e8_32 | 1;
    v7 = shadow_0;
    v8 = 1.0f / *(float_u *)(*(uint64_u *)&g_142515720 + 472);
    a1->f0x2d8_32 = v7;
    a1->f0x2d0_f32 = v8 * as_f32((uint32_t)v_sitof32x4((uint128_t)v7));
    v9 = sub_14039d920();
    v10 = a1->f0xfc_8 & 0x40;
    a1->f0x2d4_f32 = (float)as_f64((uint64_t)v9);
    if (v10 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 222, u"Starting sim time adjust of %d frames", v7) /* likely */;
    }
    return;
}
