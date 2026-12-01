/* sub_140498af0 @ 0x140498af0
 * 330 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140498b72 sub_140324c10
 *   0x140498bd3 sub_1402d7bd0
 *   0x140498bfd sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422baa00 g_1422baa00 read|write 8
 *   0x1422baa08 g_1422baa08 read|write 4
 *   0x1422baa0c g_1422baa0c read|write 4
 * interface:
 *   signature: void sub_140498af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498af0 sub_140498af0 (330 bytes)
// likely: that there is no result (heuristic)
void sub_140498af0(void *a1)
{
    int32_t v1, v5, v10, v11, v16;
    void *v2, *v4, *v8, *v14;
    uint64_t v3, v12;
    int64_t v6;
    uint128_t v7, v9, v13, v15;

    v1 = *(uint32_u *)&g_1422baa08;
    v2 = *(ptr_u *)&g_1422baa00;
    if (v1 >= 1) {
        v3 = *(uint64_u *)a1;
        v4 = v2;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 == v3) {
                v7 = *(uint128_u *)(a1 + 16);
                v8 = v2 + (int64_t)v5 * 48;
                *(uint128_u *)v8 = *(uint128_u *)a1;
                v9 = *(uint128_u *)(a1 + 32);
                *(uint128_u *)(v8 + 16) = v7;
                *(uint128_u *)(v8 + 32) = v9;
                return;
            }
            v6 = v6 + 1;
            v4 = v4 + 48;
            v5 = v5 + 1;
        } while (v6 < v1);
    }
    if (v1 < 1025) {
        v10 = *(uint32_u *)&g_1422baa0c;
        v11 = v1 + 1;
        *(uint32_u *)&g_1422baa08 = v11;
        if (v11 > v10) {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 48);
            v2 = *(ptr_u *)&g_1422baa00;
            *(uint32_u *)&g_1422baa0c = v12;
            if (v2 != NULL || (int32_t)v12 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v12 * 3) << 4, 8) /* likely */;
                *(ptr_u *)&g_1422baa00 = v2;
            }
        }
        v13 = *(uint128_u *)(a1 + 16);
        v14 = v2 + (int64_t)v1 * 48;
        *(uint128_u *)v14 = *(uint128_u *)a1;
        v15 = *(uint128_u *)(a1 + 32);
        *(uint128_u *)(v14 + 16) = v13;
        *(uint128_u *)(v14 + 32) = v15;
    } else {
        v16 = *(uint32_u *)&g_1422baa0c;
        *(uint32_u *)&g_1422baa08 = 0;
        if (v16 <= -1 && v16 != 0) {
            *(uint32_u *)&g_1422baa0c = 0;
            if (v2 != NULL) {
                *(uint64_u *)&g_1422baa00 = sub_140324c10(v2, 0, 8) /* likely */;
                return;
            }
        }
    }
    return;
}
