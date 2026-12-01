/* sub_140edb910 @ 0x140edb910
 * 196 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edb983 sub_1403a9c70
 *   0x140edb996 (indirect)
 *   0x140edb9b4 sub_1403a9c70
 *   0x140edb9c7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516d98 g_142516d98 read 8
 * interface:
 *   signature: void sub_140edb910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edb910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[640];
    uint64_t f0x288_64; /* struct s_140edb910_32 * */
    uint8_t _pad_0x290[104];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb910_0) == 764, "");

struct s_140edb910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb910_32) == 152, "");

// 0x140edb910 sub_140edb910 (196 bytes)
// likely: that there is no result (heuristic)
void sub_140edb910(struct s_140edb910_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2f8_32;
    v2 = !(0.0f > *(float_u *)(a1->f0x288_64 + 148)) ^ ((v1 >> 1) & 1);
    if (v2 != ((v1 >> 2) & 1)) {
        shadow_0 = (uint8_t)v2 ^ 1;
        a1->f0x2f8_32 = (v2 << 2) | (v1 & 0xfffffffb);
        v3 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516d98, 0), &shadow_0, 0) /* likely */;
        v4 = (void *)a1->f0x0_64;
        v5 = *(uint64_u *)&g_142516d98;
        shadow_0 = 2;
        v6 = *(uint64_u *)(v4 + 536);
        ((fn_t)v6)(a1, sub_1403a9c70(a1, v5, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
