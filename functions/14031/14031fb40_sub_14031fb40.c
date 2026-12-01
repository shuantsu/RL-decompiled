/* sub_14031fb40 @ 0x14031fb40
 * 396 bytes, 19 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031fbaf sub_140323d70
 *   0x14031fbdd (indirect)
 *   0x14031fc11 (indirect)
 *   0x14031fc43 memmove (import)
 *   0x14031fc62 sub_1402d7bd0
 *   0x14031fc8f sub_1402db490
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1424f1ff0 g_1424f1ff0 read|arg 8
 *   0x1424f1ff8 g_1424f1ff8 read|write 4
 *   0x1424f1ffc g_1424f1ffc read|write 4
 * interface:
 *   signature: void sub_14031fb40(i32 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031fb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fb40_32) == 56, "");

// 0x14031fb40 sub_14031fb40 (396 bytes)
// likely: that there is no result (heuristic)
void sub_14031fb40(uint32_t a1, uint128_t a2, uint64_t a3)
{
    int32_t v1, v3;
    int64_t v2, v9, v10;
    uint32_t v4, v6, v12, v13, v14, v15, v16;
    struct s_14031fb40_32 *v5;
    void *v7, *v8, *v11;
    uint64_t v17;
    uint8_t v18;

    v1 = 0;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    for (;;) {
        if (v1 >= *(int32_u *)&g_1424f1ff8) break;
        v5 = *(ptr_u *)(*(uint64_u *)&g_1424f1ff0 + (v2 << 3));
        if (a3 == 0 || a3 != v5->f0x28_64) {
            v6 = (uint32_t)sub_140323d70(v5, a1, a2);
            if (v6 != 0) {
                if (*(uint32_u *)&g_1423c1778 != 0) {
                    v7 = (void *)v5->f0x30_64;
                    if (v7 != NULL) {
                        VCALL(v7, 79)(v7, 0) /* likely */;
                        v5->f0x30_64 = 0;
                    }
                }
                v8 = *(ptr_u *)&g_1424f1ff0;
                v9 = v3;
                v10 = v2;
                while (v10 < v9) {
                    v11 = *(ptr_u *)(v8 + (v10 << 3));
                    if (v11 != NULL) {
                        VCALL(v11, 0)(v11, 1, __noarg, v8) /* likely */;
                        v8 = *(ptr_u *)&g_1424f1ff0;
                    }
                    v10 = v10 + 1;
                }
                v12 = *(uint32_u *)&g_1424f1ff8;
                v13 = v12 - v1;
                if (v13 == 1) {
                    v14 = v12;
                } else {
                    memmove(v8 + ((int64_t)v1 << 3), v8 + (v9 << 3), (int64_t)(int32_t)(v13 - 1) << 3, v8) /* likely */;
                    v14 = *(uint32_u *)&g_1424f1ff8;
                }
                v15 = *(uint32_u *)&g_1424f1ffc;
                v16 = v14 - 1;
                *(uint32_u *)&g_1424f1ff8 = v16;
                v17 = sub_1402d7bd0(v16, v15, 8);
                if ((uint32_t)v17 == *(uint32_u *)&g_1424f1ffc) {
                    v4 = v6;
                    continue;
                }
                v18 = *(uint32_u *)&g_1424f1ff8;
                *(uint32_u *)&g_1424f1ffc = v17;
                sub_1402db490(&g_1424f1ff0, v18, (uint32_t)v17, 8) /* likely */;
                v4 = v6;
                continue;
            }
            v4 = v6;
        }
        if (v4 == 0) break;
        v1 = v1 + 1;
        v2 = v2 + 1;
        v3 = v3 + 1;
    }
    return;
}
