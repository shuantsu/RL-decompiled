/* sub_1403a74b0 @ 0x1403a74b0
 * 315 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a751d sub_1402d7bd0
 *   0x1403a7551 sub_140324c10
 *   0x1403a757e sub_1402d7bd0
 *   0x1403a75a6 sub_140324c10
 * tail calls:
 *   sub_1403adee0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b50d4 g_1422b50d4 read|write 4
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read|write 8
 *   0x1424f1f68 g_1424f1f68 read|write 4
 *   0x1424f1f6c g_1424f1f6c read|write 4
 *   0x1424f1f70 g_1424f1f70 read|write 8
 *   0x1424f1f78 g_1424f1f78 read|write 4
 *   0x1424f1f7c g_1424f1f7c read|write 4
 * interface:
 *   signature: void sub_1403a74b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a74b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a74b0_0) == 60, "");

// 0x1403a74b0 sub_1403a74b0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_1403a74b0(struct s_1403a74b0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v6, v7, v10;
    uint32_t v4, v5, v11;
    uint64_t v8, v9, v12, v13;

    if (a2 != -1) {
        v1 = a2;
    } else {
        if ((a1->f0x10_64 & 0x8000000000) != 0) {
            v2 = *(uint32_u *)&g_1422b50d4 + 1;
            v3 = *(uint32_u *)&g_1424f1ef8;
            *(uint32_u *)&g_1422b50d4 = v2;
            if (v2 < v3) {
                v1 = v2;
                goto L_b14;
            }
        }
        v4 = *(uint32_u *)&g_1424f1f78;
        if (v4 == 0) {
            v5 = *(uint32_u *)&g_1424f1f68;
            v6 = *(uint32_u *)&g_1424f1f6c;
            v7 = v5 + 1;
            *(uint32_u *)&g_1424f1f68 = v7;
            if (v7 <= v6) {
                v1 = v5;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
                v9 = *(uint64_u *)&g_1424f1f60;
                *(uint32_u *)&g_1424f1f6c = v8;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    *(uint64_u *)&g_1424f1f60 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                    v1 = v5;
                } else {
                    v1 = v5;
                }
            }
        } else {
            v10 = v4 - 1;
            v1 = *(uint32_u *)(*(uint64_u *)&g_1424f1f70 + ((int64_t)v10 << 2));
            v11 = *(uint32_u *)&g_1424f1f7c;
            *(uint32_u *)&g_1424f1f78 = v10;
            v12 = sub_1402d7bd0((uint32_t)v10, v11, 4);
            if ((uint32_t)v12 != *(uint32_u *)&g_1424f1f7c) {
                v13 = *(uint64_u *)&g_1424f1f70;
                *(uint32_u *)&g_1424f1f7c = v12;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    *(uint64_u *)&g_1424f1f70 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
                }
            }
        }
    }
    if (v1 >= *(int32_u *)&g_1424f1ef8) {
        a1->f0x10_64 = a1->f0x10_64 & 0xffffff7fffffffff;
    }
L_b14:
    *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v1 << 3)) = a1;
    a1->f0x38_32 = v1;
    sub_1403adee0(a1); return;
}
