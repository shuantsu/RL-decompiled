/* sub_1403ae8f0 @ 0x1403ae8f0
 * 581 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae924 sub_140396550
 *   0x1403ae96b sub_140396550
 *   0x1403ae97a sub_1403ab3f0
 *   0x1403ae9a3 sub_140396550
 *   0x1403ae9ce sub_140396550
 *   0x1403ae9dd sub_1403ab3f0
 *   0x1403aea09 sub_140396550
 *   0x1403aea1c sub_140324820
 *   0x1403aea53 sub_140324c10
 *   0x1403aea74 memcpy (import)
 *   0x1403aea82 sub_1403ab3f0
 *   0x1403aeaa7 sub_140396550
 *   0x1403aeacd sub_140396550
 *   0x1403aeadc sub_1403ab3f0
 *   0x1403aeb05 sub_140396550
 *   0x1403aeb18 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b6bb38 u"NULL object"
 *   0x141b6bb50 u"Invalid object index %i"
 *   0x141b6bb80 u"This is: %s"
 *   0x141b6bb98 u"Empty slot"
 *   0x141b6bbb0 u"This is: %s"
 *   0x141b6bbc8 u"Other object in slot"
 *   0x141b6bbf8 u"This is: %s"
 *   0x141b6bc10 u"Other is: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i32@rax sub_1403ae8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae8f0_0) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ae8f0 sub_1403ae8f0 (581 bytes)
// likely: the result (heuristic)
int32_t sub_1403ae8f0(struct s_1403ae8f0_0 *a1)
{
    int32_t v1, v7;
    void *v2;
    uint64_t v3, v6, v8;
    struct s_1403ab3f0_0 *v4;
    uint32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1 != NULL) {
        v1 = a1->f0x38_32;
        if (v1 < 0 || v1 >= *(int32_u *)&g_1424f1f68) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid object index %i", (int64_t)v1) /* likely */;
            sub_1403ab3f0(a1, &local_18, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"This is: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
        } else {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v1 << 3));
            if (v2 != NULL) {
                if (v2 == a1) {
                    return 1;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Other object in slot", (int64_t)v1) /* likely */;
                sub_1403ab3f0(a1, &local_18, 0);
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"This is: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
                v3 = local_18;
                if (v3 != 0) {
                    sub_140324820(v3) /* likely */;
                }
                v4 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)(int32_t)a1->f0x38_32 << 3));
                if (v4 != NULL) {
                    sub_1403ab3f0(v4, &local_18, 0);
                    v5 = *(uint32_u *)local_10;
                } else {
                    local_18 = 0;
                    *(uint32_u *)local_10 = 5;
                    *(uint32_u *)&local_10[4] = 5;
                    v6 = sub_140324c10(v4, 10, 8) /* likely */;
                    local_18 = v6;
                    v7 = *(uint32_u *)local_10;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_10;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Other is: %s", v5 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Empty slot", (int64_t)v1) /* likely */;
                sub_1403ab3f0(a1, &local_18, 0);
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"This is: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_10 = 0;
            }
        }
        v8 = local_18;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"NULL object") /* likely */;
    }
    return 0;
}
