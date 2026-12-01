/* sub_1403304e0 @ 0x1403304e0
 * 536 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140330531 sub_1403ab3f0
 *   0x140330556 sub_1403ab3f0
 *   0x140330593 sub_140396550
 *   0x1403305a8 sub_140324820
 *   0x1403305f2 sub_1402d7bd0
 *   0x14033061a sub_140324c10
 *   0x140330661 (indirect)
 *   0x140330685 sub_1403ab3f0
 *   0x1403306c7 sub_140396550
 *   0x1403306dc sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5af70 u"(AddNetObject) Object %s with invalid NetIndex %i (max: %i)"
 *   0x141b5aff0 u"Objects %s and %s have duplicate NetIndex %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c17b4 g_1423c17b4 read 4
 *   0x1423de6b0 g_1423de6b0 read|write 8
 *   0x1423de6b8 g_1423de6b8 read|write 4
 *   0x1423de6bc g_1423de6bc read|write 4
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read 4
 * interface:
 *   signature: void sub_1403304e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403304e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403304e0_1) == 64, "");

struct s_1403304e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403304e0_0) == 172, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403304e0 sub_1403304e0 (536 bytes)
// likely: that there is no result (heuristic)
void sub_1403304e0(struct s_1403304e0_0 *a1, struct s_1403304e0_1 *a2)
{
    int32_t v1, v5, v6, v7, v11, v13;
    uint32_t v2;
    uint64_t v3, v9, v10, v14, v15, v16;
    struct s_1403ab3f0_0 *v4;
    void *v8, *v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a2->f0x3c_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0xa0_32) {
        v2 = a1->f0xa0_32;
        sub_1403ab3f0(a2, &local_28, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, *(uint32_u *)&g_1423c17b4 != 0 ? (uint32_t)767 : 789, u"(AddNetObject) Object %s with invalid NetIndex %i (max: %i)", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v1, v2) /* likely */;
        *(uint64_u *)local_20 = 0;
    } else {
        v3 = a1->f0x98_64 + ((int64_t)v1 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            *(ptr_u *)v3 = a2;
            a1->f0xa8_32 = a1->f0xa8_32 + 1;
            if (a1->f0xa8_32 != 1) {
                return;
            }
            v5 = *(uint32_u *)&g_1423de6b8;
            v6 = v5 + 1;
            *(uint32_u *)&g_1423de6b8 = v6;
            v7 = *(uint32_u *)&g_1423de6bc;
            if (v6 <= v7) {
                v8 = *(ptr_u *)&g_1423de6b0;
            } else {
                v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
                *(uint32_u *)&g_1423de6bc = v9;
                v8 = *(ptr_u *)&g_1423de6b0;
                if (v8 != NULL || (int32_t)v9 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1423de6b0 = v8;
                }
            }
            *(ptr_u *)(v8 + ((int64_t)v5 << 3)) = a1;
            if (*(int32_u *)&g_1423de6c8 < 1) {
                return;
            }
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + *(uint64_u *)&g_1423de6c0);
                VCALL(v12, 1)(v12, a1) /* likely */;
                v13 = v11 + 1;
                v10 = v10 + 8;
                v11 = v13;
            } while (v11 < *(int32_u *)&g_1423de6c8);
            return;
        }
        sub_1403ab3f0(v4, &local_28, 0);
        v14 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        sub_1403ab3f0(a2, &local_38, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, *(uint32_u *)&g_1423c17b4 != 0 ? (uint32_t)767 : 789, u"Objects %s and %s have duplicate NetIndex %i", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v14, v1) /* likely */;
        *(uint64_u *)local_30 = 0;
        v15 = local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_20 = 0;
    }
    v16 = local_28;
    if (v16 == 0) {
        return;
    }
    sub_140324820(v16) /* likely */;
    return;
}
