/* sub_140d950e0 @ 0x140d950e0
 * 475 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d950f6 sub_140da64f0
 *   0x140d950fe sub_1403ada40
 *   0x140d9512d sub_1403b9410
 *   0x140d95158 (indirect)
 *   0x140d95187 sub_140d9a410
 *   0x140d951c0 sub_140324c10
 *   0x140d951e3 memcpy (import)
 *   0x140d951f2 sub_1403ab3f0
 *   0x140d9521d sub_140396550
 *   0x140d95232 sub_140324820
 *   0x140d95278 sub_140da13d0
 *   0x140d952a3 sub_140396550
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e39550 u"MusicAnalysisSilentLoop - Sound %s isn't loaded "
 *   0x141e395c0 u"MusicAnalysisSilentLoop reference invalid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140d950e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d950e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140d950e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d950e0_16) == 200, "");

struct s_140d950e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d950e0_32) == 1888, "");

struct s_140d950e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d950e0_33) == 116, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d950e0 sub_140d950e0 (475 bytes)
// likely: the result (heuristic)
struct s_140d950e0_16 *sub_140d950e0(void)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140d950e0_16 *v3;
    struct s_140d950e0_32 *v4;
    void *v5;
    uint64_t v6, v8, v10, v12, v14;
    struct s_140d950e0_33 *v7, *v9;
    uint32_t v11;
    int32_t v13;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_1403b9410_0 *)sub_140da64f0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140d950e0_16 *)sub_1403b9410(v1, v2, 0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        return v3;
    }
    v5 = (void *)v4->f0x758_64;
    if (v5 == NULL) {
        return v3;
    }
    v6 = VCALL(v5, 86)(v5) /* likely */;
    if (v6 == 0) {
        return v3;
    }
    if (v3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"MusicAnalysisSilentLoop reference invalid") /* likely */;
        return v3;
    }
    v7 = (struct s_140d950e0_33 *)v3->f0xc0_64;
    if (v7 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"MusicAnalysisSilentLoop reference invalid") /* likely */;
        return v3;
    }
    v8 = sub_140d9a410(v7->f0x60_64);
    v9 = (struct s_140d950e0_33 *)v3->f0xc0_64;
    if ((uint8_t)v8 != 0) {
        if (v9->f0x70_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x68_64;
            if (v10 == 0) {
                return v3;
            }
        }
        sub_140da13d0(v6, v10, 1, 0, 0, 0);
        return v3;
    }
    if (v9 != NULL) {
        sub_1403ab3f0(v9, &local_18, 0);
        v11 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v12 = sub_140324c10(v9, 10, 8) /* likely */;
        local_18 = v12;
        v13 = *(uint32_u *)local_10;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"MusicAnalysisSilentLoop - Sound %s isn't loaded ", v11 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v14 = local_18;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return v3;
}
