/* sub_140a5aad0 @ 0x140a5aad0
 * 215 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5aaeb (indirect)
 *   0x140a5ab97 sub_140aa63a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3f04 g_1422c3f04 read 4
 *   0x1422c3f68 g_1422c3f68 read 4
 * interface:
 *   signature: void sub_140a5aad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5aad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[332];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[4];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aad0_1) == 352, "");

struct s_140a5aad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[96];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[468];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[12];
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[12];
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
    uint8_t _pad_0x2f0[12];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aad0_0) == 768, "");

// 0x140a5aad0 sub_140a5aad0 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140a5aad0(struct s_140a5aad0_0 *a1, struct s_140a5aad0_1 *a2)
{
    int32_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    VCALL(a2, 0)(a2, &local_18) /* likely */;
    v1 = a2->f0x154_32;
    v2 = a2->f0x15c_32;
    sub_140aa63a0(f32_to_i32_trunc(f32_max_x86(a1->f0x78_f32 * 0.5f * a1->f0xe0_f32, a1->f0x7c_f32 * 0.5f * a1->f0xf4_f32) * as_f32(local_c) / f32_max_x86(as_f32(local_18) * a1->f0x2cc_f32 + as_f32(local_14) * a1->f0x2dc_f32 + as_f32(local_10) * a1->f0x2ec_f32 + a1->f0x2fc_f32, 1.0f) * *(float_u *)&g_1422c3f04), v2 > 0 ? (uint32_t)v2 : *(uint32_u *)&g_1422c3f68, v1 > 0 ? (uint32_t)v1 : *(uint32_u *)&g_1422c3ef4);
    return;
}
