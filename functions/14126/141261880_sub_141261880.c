/* sub_141261880 @ 0x141261880
 * 213 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126188a __chkstk
 *   0x1412618b0 sub_1411ec540
 *   0x1412618c7 sub_1411ec790
 *   0x1412618dd (indirect)
 *   0x14126191d sub_14122e060
 *   0x14126192b sub_1411ec540
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141261880(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261880_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141261880_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261880_3) == 28, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141261880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261880_32) == 88, "");

struct s_141261880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261880_33) == 24, "");

// 0x141261880 sub_141261880 (213 bytes)
// likely: the result (heuristic)
uint64_t sub_141261880(uint32_t a1, struct s_1411ec790_0 *a2, uint64_t a3, struct s_141261880_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v7;
    struct s_141261880_32 *v3;
    struct s_141261880_33 *v4;
    void *v5, *v8;
    uint8_t v6;
    int32_t v9;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4->f0x8_64 != 0) {
        return 32;
    }
    v1 = sub_1411ec540(a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_141261880_32 *)sub_1411ec790(a2, v2);
        ((fn_t)v3->f0x50_64)(v3, &shadow_3, 0, a1) /* likely */;
        v4 = (struct s_141261880_33 *)shadow_3;
        if (v4 == NULL) goto continue_b9;
        v5 = (void *)v4->f0x10_64;
        v6 = *(uint8_t *)v5;
        v7 = 0;
        for (v8 = (uint64_t)v5; v6 != 0; v8 = (uint64_t)v8 + 1, v6 = *(uint8_t *)v8, v7 = v7 + 1) {
            if (v7 > 0x7fffffff) break;
        }
        if ((v7 & 0x7fffffff) != a4->f0x18_32) goto continue_b9;
        if ((uint32_t)sub_14122e060(v5) /* likely */ == 0) {
            v1 = shadow_3;
            a4->f0x8_64 = v1;
            a4->f0x0_64 = (uint64_t)v3;
            break;
        }
    continue_b9:
        v9 = v2 + 1;
        v1 = sub_1411ec540(a2);
        if (v9 >= (int32_t)v1) break;
        v2 = v9;
    }
    return v1;
}
