/* sub_14031d730 @ 0x14031d730
 * 388 bytes, 26 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d778 sub_1402ef0f0
 *   0x14031d79e sub_1403a6150
 *   0x14031d7b1 sub_1402da9f0
 *   0x14031d7e2 sub_1403b0f80
 *   0x14031d80b sub_1403963c0
 *   0x14031d82a sub_1403963c0
 *   0x14031d858 sub_140ddc960
 *   0x14031d86a (indirect)
 *   0x14031d88b sub_140ddc960
 *   0x14031d89d (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b540b8 u"UnrealEd.EditorEngine"
 *   0x141b540e8 u"EditPackages"
 *   0x141b54108 u"Error loading package %s"
 *   0x141b54140 u"Error finding the code packages"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423b9700 g_1423b9700 stored
 * interface:
 *   signature: void sub_14031d730()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14031d730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d730_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14031d730 sub_14031d730 (388 bytes)
// likely: that there is no result (heuristic)
void sub_14031d730(void)
{
    struct s_1402da9f0_0 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v12, v13;
    void *v8, *v14, *v15;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (struct s_1402da9f0_0 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"UnrealEd.EditorEngine", 0, 1, &g_1423b9700);
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Error finding the code packages") /* likely */;
        v2 = 0;
        v3 = 0;
    } else {
        sub_1402da9f0(v1, *(uint64_u *)sub_1403a6150(shadow_0, u"EditPackages", 1), &local_28, 0);
        v4 = *(uint32_u *)local_20;
        v3 = local_28;
        if (v4 < 1) {
            v2 = v4;
        } else {
            v5 = v3;
            v6 = (uint32_t)v4;
            do {
                v7 = v5 + 8;
                if (*(uint32_u *)v7 == 0) {
                    v8 = (void *)&g_141a682c0;
                } else {
                    v8 = *(ptr_u *)v5;
                }
                v9 = sub_1403b0f80(0, v8, 8194);
                if (v9 != 0) goto continue_b11;
                if (*(uint32_u *)v7 == (uint32_t)v9) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v5;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Error loading package %s", v10) /* likely */;
            continue_b11:
                v5 = v5 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
            v2 = v4;
        }
    }
    if (v2 >= 1) {
        v11 = v3;
        v12 = v2;
        do {
            *(uint64_u *)(v11 + 8) = 0;
            v13 = *(uint64_u *)v11;
            if (v13 == 0) goto continue_b20;
            v14 = *(ptr_u *)&g_1423b8e90;
            if (v14 == NULL) {
                sub_140ddc960();
                v14 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v14, 4)(v14, v13) /* likely */;
            *(uint64_u *)v11 = 0;
        continue_b20:
            v11 = v11 + 16;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v3 != 0) {
        v15 = *(ptr_u *)&g_1423b8e90;
        if (v15 == NULL) {
            sub_140ddc960();
            v15 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v15, 4)(v15, v3) /* likely */;
    }
    return;
}
