/* sub_1403197c0 @ 0x1403197c0
 * 503 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140319800 (indirect)
 *   0x14031981a (indirect)
 *   0x140319830 sub_140396550
 *   0x140319871 sub_140323d70
 *   0x14031989f (indirect)
 *   0x1403198d1 (indirect)
 *   0x140319903 memmove (import)
 *   0x140319922 sub_1402d7bd0
 *   0x14031994f sub_1402db490
 *   0x14031997d sub_140396550
 *   0x14031998b (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b531c8 u"Flushing async loaders."
 *   0x141b531f8 u"Flushed async loaders."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1424f1ff0 g_1424f1ff0 read|arg 8
 *   0x1424f1ff8 g_1424f1ff8 read|write 4
 *   0x1424f1ffc g_1424f1ffc read|write 4
 * interface:
 *   signature: i64@rax sub_1403197c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403197c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403197c0_32) == 56, "");

// 0x1403197c0 sub_1403197c0 (503 bytes)
// likely: the result (heuristic)
uint64_t sub_1403197c0(uint64_t a1)
{
    struct class_141b6a340 *v1;
    void *v2, *v9, *v10, *v13;
    int32_t v3, v5;
    int64_t v4, v11, v12;
    uint32_t v6, v8, v14, v15, v16, v17, v18;
    struct s_1403197c0_32 *v7;
    uint64_t v19, v21;
    uint8_t v20;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (*(uint32_u *)&g_1424f1ff8 == 0) {
        return (uint64_t)ret_addr;
    }
    v1 = *(ptr_u *)&g_1423c1740;
    v2 = (void *)v1->vt->vf1(v1, 0) /* likely */;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2, 3) /* likely */;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Flushing async loaders.") /* likely */;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    v6 = 1;
    for (;;) {
        if (v3 >= *(int32_u *)&g_1424f1ff8) break;
        v7 = *(ptr_u *)(*(uint64_u *)&g_1424f1ff0 + (v4 << 3));
        if (a1 == 0 || a1 != v7->f0x28_64) {
            v8 = (uint32_t)sub_140323d70(v7, 0, 0.0) /* likely */;
            if (v8 != 0) {
                if (*(uint32_u *)&g_1423c1778 != 0) {
                    v9 = (void *)v7->f0x30_64;
                    if (v9 != NULL) {
                        VCALL(v9, 79)(v9, 0) /* likely */;
                        v7->f0x30_64 = 0;
                    }
                }
                v10 = *(ptr_u *)&g_1424f1ff0;
                v11 = v5;
                v12 = v4;
                while (v12 < v11) {
                    v13 = *(ptr_u *)(v10 + (v12 << 3));
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1, __noarg, v10) /* likely */;
                        v10 = *(ptr_u *)&g_1424f1ff0;
                    }
                    v12 = v12 + 1;
                }
                v14 = *(uint32_u *)&g_1424f1ff8;
                v15 = v14 - v3;
                if (v15 == 1) {
                    v16 = v14;
                } else {
                    memmove(v10 + ((int64_t)v3 << 3), v10 + (v11 << 3), (int64_t)(int32_t)(v15 - 1) << 3, v10) /* likely */;
                    v16 = *(uint32_u *)&g_1424f1ff8;
                }
                v17 = *(uint32_u *)&g_1424f1ffc;
                v18 = v16 - 1;
                *(uint32_u *)&g_1424f1ff8 = v18;
                v19 = sub_1402d7bd0(v18, v17, 8);
                if ((uint32_t)v19 == *(uint32_u *)&g_1424f1ffc) {
                    v6 = v8;
                    continue;
                }
                v20 = *(uint32_u *)&g_1424f1ff8;
                *(uint32_u *)&g_1424f1ffc = v19;
                sub_1402db490(&g_1424f1ff0, v20, (uint32_t)v19, 8) /* likely */;
                v6 = v8;
                continue;
            }
            v6 = v8;
        }
        if (v6 == 0) break;
        v3 = v3 + 1;
        v4 = v4 + 1;
        v5 = v5 + 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Flushed async loaders.") /* likely */;
    v21 = VCALL(v2, 11)(v2, 0) /* likely */;
    return v21;
}
