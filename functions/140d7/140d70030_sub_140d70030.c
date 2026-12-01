/* sub_140d70030 @ 0x140d70030
 * 412 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d700be sub_140d70030
 *   0x140d700dd _wcsicmp (import)
 *   0x140d700fb sub_140398300
 *   0x140d7010e sub_1402d4220
 *   0x140d70123 sub_140324820
 *   0x140d7013c sub_140324820
 *   0x140d70174 sub_140d6c780
 *   0x140d70185 sub_1402d2f10
 *   0x140d701ac sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e22140 u"(%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 *   0x14250f940 g_14250f940 arg
 * interface:
 *   signature: i64@rax sub_140d70030(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d70030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70030_1) == 16, "");

// 0x140d70030 sub_140d70030 (412 bytes)
// likely: the result (heuristic)
struct s_140d70030_1 *sub_140d70030(uint64_t a1, struct s_140d70030_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v11, v12, v13;
    int32_t v2, v6;
    uint32_t v4, v10;
    void *v5;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3;
    v2 = *(uint64_u *)&g_14250f558;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f550;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f548 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f510;
        v6 = v4;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 88 + (uint64_t)v5;
            if (*(uint32_u *)v7 != a3) goto continue_140d700a2;
            v8 = v7 == 0 ? 0 : v7 + 8;
            if (v8 == 0) break;
            v9 = sub_140d6c780(&g_14250f940, v8 + 48);
            if (v9 == 0) goto L_b17;
            sub_1402d2f10(a2, v9 + 72);
            return a2;
        continue_140d700a2:
            v10 = *(uint32_u *)(v7 + 80);
            v6 = v10;
        }
    }
    if (a3 != 0) {
        sub_140d70030(a1, &local_30, 0) /* likely */;
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_28 != 0 ? local_30 : (uint64_t)&g_141a682c0, &g_141a682c0) /* likely */ != 0) {
            sub_140398300(&local_20, u"(%d)", v1) /* likely */;
            sub_1402d4220(&local_30, a2, &local_20);
            local_18 = 0;
            v11 = local_20;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_20 = 0;
            }
            *(uint64_u *)local_28 = 0;
            v12 = local_30;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            return a2;
        }
        *(uint64_u *)local_28 = 0;
        v13 = local_30;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
L_b17:
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
