/* class_141d70000::vf78 @ 0x140bcad50
 * name: class_141d70000::vf78 (vtable); C name class_141d70000__vf78
 * 361 bytes, 27 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcad8e sub_1403974b0
 *   0x140bcade1 sub_140395780
 *   0x140bcae13 sub_140324820
 *   0x140bcae4c sub_140398300
 *   0x140bcae73 sub_140324820
 *   0x140bcae95 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6f2e0 u"StringsTag failed to translate %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6f2d0 g_141d6f2d0 arg
 * class: class_141d70000 (slot 78, overrides class_141d6fd88::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d70000 vtable_141d70000 [code]
 * interface:
 *   signature: i64@rax class_141d70000__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcad50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcad50_2) == 12, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcad50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcad50_32) == 44, "");

// 0x140bcad50 class_141d70000__vf78 (361 bytes)
// likely: the result (heuristic)
struct s_140395780_0 *class_141d70000__vf78(uint64_t a1, struct s_140395780_0 *a2, struct s_140bcad50_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v12, v13, v14, v15, v16;
    int32_t v2, v11;
    struct s_140bcad50_32 *v7;
    void *v9, *v10;
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    sub_1403974b0(a3, &local_20, &g_141d6f2d0, 1);
    if (*(int32_u *)local_18 < 3) {
        if (a3->f0x8_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a3->f0x0_64;
        }
        sub_140398300(a2, u"StringsTag failed to translate %s", v1) /* likely */;
        v2 = *(uint32_u *)local_18;
        if (v2 >= 1) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = local_20 + v3;
                *(uint64_u *)(v5 + 8) = 0;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                    *(uint64_u *)v5 = 0;
                }
                v3 = v3 + 16;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        *(uint64_u *)local_18 = 0;
    } else {
        v7 = (struct s_140bcad50_32 *)local_20;
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        if (v7->f0x28_32 == 0) {
            v9 = (void *)&g_141a682c0;
        } else {
            v9 = (void *)v7->f0x20_64;
        }
        if (v7->f0x18_32 == 0) {
            v10 = (void *)&g_141a682c0;
        } else {
            v10 = (void *)v7->f0x10_64;
        }
        sub_140395780(a2, v10, v9, v8, 0, 0);
        v11 = *(uint32_u *)local_18;
        if (v11 >= 1) {
            v12 = 0;
            v13 = v11;
            do {
                v14 = local_20 + v12;
                *(uint64_u *)(v14 + 8) = 0;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                v12 = v12 + 16;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        *(uint64_u *)local_18 = 0;
    }
    v16 = local_20;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return a2;
}
