/* sub_14030bd10 @ 0x14030bd10
 * 398 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030bd51 (indirect)
 *   0x14030bd74 (indirect)
 *   0x14030bd86 sub_140324820
 *   0x14030bdb5 sub_1403a4e40
 *   0x14030be03 sub_1403a4e40
 *   0x14030be44 GetFileAttributesW (import)
 *   0x14030be6b SetFileAttributesW (import)
 *   0x14030be83 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51b88 g_141b51b88 addr
 * interface:
 *   signature: void sub_14030bd10(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030bd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd10_0) == 28, "");

struct s_14030bd10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd10_32) == 12, "");

// 0x14030bd10 sub_14030bd10 (398 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14030bd10(struct s_14030bd10_0 *a1, uint64_t a2)
{
    uint32_t v1, v10, v13, v15, v17, v18, v19;
    void *v2, *v7, *v11, *v14;
    uint64_t v3, v5, v6, v8, v9, v12;
    struct s_14030bd10_32 *v4;
    int64_t v16;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x18_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 176);
    v4 = (struct s_14030bd10_32 *)VTCALL(v2, 21)(a1, &local_18, a2) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    ((fn_t)v3)(a1, &local_28, v5) /* likely */;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_18 = 0;
    }
    if (a1->f0x18_32 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)a1->f0x10_64;
        if (v7 == NULL) {
            v8 = local_28;
            goto L_b21;
        }
    }
    v9 = sub_1403a4e40(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v7);
    if (v9 == 0) {
        v8 = local_28;
    } else {
        v8 = local_28;
        v10 = *(uint32_u *)local_20;
        if ((uint32_t)((v9 - (v10 != 0 ? v8 : (uint64_t)&g_141a682c0)) >> 1) == 0) {
            v11 = (void *)&g_141b51b88;
            v12 = v10;
            v13 = 0;
            for (;;) {
                v14 = *(ptr_u *)v11;
                if (v14 == NULL) goto continue_b16;
                v14 = (void *)sub_1403a4e40((uint32_t)v12 != 0 ? v8 : (uint64_t)&g_141a682c0, v14);
                v15 = *(uint32_u *)local_20;
                v8 = local_28;
                if (v14 == NULL) {
                    v12 = v15;
                } else {
                    v16 = (uint64_t)v14 - (v15 != 0 ? v8 : (uint64_t)&g_141a682c0);
                    if ((uint32_t)((uint64_t)v16 >> 1) != -1) break;
                    v12 = v15;
                    v14 = (void *)(uint64_t)(v16 >> 1);
                }
            continue_b16:
                v17 = v13 + 1;
                if (v17 >= 5) {
                    v18 = (uint32_t)GetFileAttributesW((uint32_t)v12 != 0 ? v8 : (uint64_t)&g_141a682c0, v14, v12) /* likely */;
                    if (v18 == -1) {
                        v8 = local_28;
                        break;
                    }
                    v19 = (v18 & 0xffefffff) | 0x80000;
                    if (v19 == v18) {
                        v8 = local_28;
                        break;
                    }
                    SetFileAttributesW(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v19) /* likely */;
                    v8 = local_28;
                    break;
                }
                v11 = v11 + 8;
                v13 = v17;
            }
        }
    }
L_b21:
    *(uint64_u *)local_20 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
