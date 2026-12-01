/* sub_140ddab90 @ 0x140ddab90
 * 391 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddabb8 sub_140616990
 *   0x140ddabc4 sub_14061c630
 *   0x140ddabf1 sub_1403c39d0
 *   0x140ddac1b (indirect)
 *   0x140ddac36 (indirect)
 *   0x140ddac4d sub_14061b1e0
 *   0x140ddac57 QueryPerformanceCounter (import)
 *   0x140ddac7c QueryPerformanceCounter (import)
 *   0x140ddacd5 sub_1403963c0
 * tail calls:
 *   sub_140625220
 *   sub_1403963c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e47340 u"%s: %g ms - %g ms per second per channel"
 *   0x141e473a0 u"Failed to find test file '%s' to decompress"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb2d8 g_1424fb2d8 read|write 8
 * interface:
 *   signature: void sub_140ddab90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ddab90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[128];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddab90_32) == 304, "");

// 0x140ddab90 sub_140ddab90 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140ddab90(uint64_t a1, struct s_1403963c0_0 *a2, void *a3)
{
    uint64_t v1;
    struct s_140ddab90_32 *v2;
    void *v3, *v4;
    double v5, v7;
    uint128_t v6;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)&g_1424fb2d8;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb2d8 = sub_140616990(u"Engine");
        sub_14061c630();
        v1 = *(uint64_u *)&g_1424fb2d8;
    }
    v2 = (struct s_140ddab90_32 *)sub_1403c39d0(v1, 0, a3, 0, 2, 0, 1) /* likely */;
    if (v2 == NULL) {
        sub_1403963c0(a2, u"Failed to find test file '%s' to decompress", a3) /* likely */; return;
    }
    if (v2->f0x128_64 != 0) {
        do {
            v3 = (void *)v2->f0x128_64;
        } while ((uint32_t)VCALL(v3, 9)(v3) /* likely */ == 0);
        v4 = (void *)v2->f0x128_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1) /* likely */;
        }
        v2->f0x128_64 = 0;
    }
    sub_14061b1e0(v2, (void *)v2 + 320);
    QueryPerformanceCounter(&shadow_3) /* likely */;
    v5 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    QueryPerformanceCounter(&shadow_3) /* likely */;
    v6 = v_sitof32x4((uint128_t)v2->f0xa4_32);
    v7 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v5;
    sub_1403963c0(a2, u"%s: %g ms - %g ms per second per channel", a3, v7, v7 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v6, as_u32(as_f32((uint32_t)v6) * v2->f0xa0_f32), 0, 32)))) /* likely */;
    sub_140625220(v2); return;
}
