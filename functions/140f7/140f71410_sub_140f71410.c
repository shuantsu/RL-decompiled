/* sub_140f71410 @ 0x140f71410
 * 295 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f99a0, unwind sub_1419f99c0
 * calls:
 *   0x140f71461 sub_1403a6150
 *   0x140f7148c sub_140da5b70
 *   0x140f714bb sub_1403a6150
 *   0x140f714db sub_14036c520
 * tail calls:
 *   sub_140da5210
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e99008 u"MaterialType"
 *   0x141e99028 u"Car_SlideAngle"
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x142517770 g_142517770 read|arg 8
 *   0x142517778 g_142517778 read|write 4
 *   0x142517780 g_142517780 read|arg 8
 * interface:
 *   signature: void sub_140f71410(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec0ff0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x128_64, f0x198_64, f0x1bc_32, f0x1c0_32, f0x1c4_32, f0x1e8_64 */

struct s_140f71410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f71410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71410_32) == 104, "");

struct s_140da5210_0; /* likely: accessed elsewhere (types.h) */

// 0x140f71410 sub_140f71410 (295 bytes)
void sub_140f71410(struct class_141ec0ff0 *a1)
{
    uint32_t v1, v3;
    struct s_140f71410_32 *v2;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if (a1->f0x128_64 == 0) {
        return;
    }
    if (a1->f0x198_64 != a1->f0x1e8_64) {
        v1 = *(uint32_u *)&g_142517778;
        if (((uint8_t)v1 & 1) == 0) {
            *(uint32_u *)&g_142517778 = v1 | 1;
            sub_1403a6150(&g_142517770, u"MaterialType", 1);
        }
        v2 = (struct s_140f71410_32 *)a1->f0x198_64;
        a1->f0x1e8_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v2 = (struct s_140f71410_32 *)v2->f0x60_64;
        }
        sub_140da5b70(a1->f0x128_64, *(uint64_u *)&g_142517770, v2);
    }
    v3 = *(uint32_u *)&g_142517778;
    if (((uint8_t)v3 & 2) == 0) {
        *(uint32_u *)&g_142517778 = v3 | 2;
        sub_1403a6150(&g_142517780, u"Car_SlideAngle", 1);
    }
    sub_14036c520(local_48, a1->f0x90_64 + 156, &g_1423e7980);
    sub_140da5210(a1->f0x128_64, *(uint64_u *)&g_142517780, (uint128_t)as_u32(as_f32(local_24) * a1->f0x1c0_f32 + as_f32(local_28) * a1->f0x1bc_f32 + as_f32(local_20) * a1->f0x1c4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)); return;
}
