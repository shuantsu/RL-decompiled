/* sub_140f46970 @ 0x140f46970
 * 311 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f46982 sub_140f57f00
 *   0x140f4698a sub_140f57e90
 *   0x140f46992 sub_140ee2c00
 *   0x140f4699c sub_14038f5c0
 *   0x140f469ca class_141b5ef50::class_141b5ef50
 *   0x140f46a3f sub_140ee2c00
 *   0x140f46a4a sub_140f1f1d0
 *   0x140f46a52 sub_140ef46e0
 *   0x140f46a5a sub_140f1f1d0
 *   0x140f46a7d sub_14030d640
 * tail calls:
 *   sub_140301a00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eef708 g_141eef708 stored
 *   0x1423db628 g_1423db628 read 8
 *   0x142515a18 g_142515a18 read|write 8
 * interface:
 *   signature: void sub_140f46970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f46970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[140];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[60];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[111];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[64];
    uint64_t f0x220_64; /* struct class_3327 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46970_0) == 552, "");

struct class_141eef708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x2c_32, f0x84_32, f0xa8_64 */

struct s_140ef46e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f46970 sub_140f46970 (311 bytes)
// likely: that there is no result (heuristic)
void sub_140f46970(struct s_140f46970_0 *a1)
{
    struct class_141eef708 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140ef46e0_0 *v4;

    sub_140f57f00(a1);
    sub_140f57e90(a1);
    sub_140ee2c00(a1);
    v1 = (struct class_141eef708 *)sub_14038f5c0(176) /* likely */;
    if (v1 != NULL) {
        v2 = a1->f0x1d8_64;
        class_141b5ef50__ctor((struct class_141b5ef50 *)v1, a1->f0x148_64, a1->f0x150_32 << 3);
        v1->vt = (void *)&g_141eef708;
        v1->f0xa8_64 = v2;
        v1->f0x2c_32 = 1;
        v1->f0x84_32 = 2048;
    }
    a1->f0x220_64 = (uint64_t)v1;
    v1->f0x8_32 = a1->f0x70_32;
    *(uint32_u *)(a1->f0x220_64 + 16) = a1->f0x74_32;
    *(uint32_u *)(a1->f0x220_64 + 12) = a1->f0x78_32 | 0x80000000;
    a1->f0x168_8 = 2;
    v3 = a1->f0x108_32;
    if (((uint8_t)v3 & 8) == 0) {
        a1->f0x108_32 = v3 | 8;
        v4 = (struct s_140ef46e0_0 *)sub_140ee2c00(a1);
        sub_140f1f1d0(v4);
        sub_140ef46e0(v4);
        sub_140f1f1d0(v4);
    }
    v5 = *(uint64_u *)&g_142515a18;
    if (v5 != 0) {
        *(uint64_u *)&g_142515a18 = 0;
        sub_14030d640(*(uint64_u *)&g_1423db628, v5);
    }
    *(ptr_u *)&g_142515a18 = a1;
    sub_140301a00(*(uint64_u *)&g_1423db628, a1); return;
}
