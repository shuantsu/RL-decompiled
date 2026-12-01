/* sub_14039d0f0 @ 0x14039d0f0
 * 681 bytes, 17 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d11e QueryPerformanceCounter (import)
 *   0x14039d1ab sub_140006110
 *   0x14039d22b sub_1400040b0
 *   0x14039d23e sub_140002620
 *   0x14039d251 sub_140002ed0
 *   0x14039d263 sub_140002ed0
 *   0x14039d27b sub_140002550
 *   0x14039d2a3 sub_1411229e0
 *   0x14039d2ed sub_141121660
 *   0x14039d30a sub_1403963c0
 *   0x14039d316 QueryPerformanceCounter (import)
 * structure: 5 ifs, 1 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68788 "1.2.3"
 *   0x141b68790 u"appCompressMemory - This compression type not supported - %d"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c176c g_1423c176c read 4
 *   0x1423efa20 g_1423efa20 read|write 8
 *   0x1423efa28 g_1423efa28 read|write 8
 *   0x1423efa30 g_1423efa30 read|write 8
 * interface:
 *   signature: f64@xmm0 sub_14039d0f0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14039d0f0 sub_14039d0f0 (681 bytes)
// likely: the result (heuristic)
double sub_14039d0f0(uint32_t a1, void *a2, void *a3, struct s_140001410_1 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    double v1, v15;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v14;
    int32_t v3, v11;
    uint64_t v4, v13;
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&local_a8) /* likely */;
    v1 = (double)(int64_t)local_a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (*(uint32_u *)&g_1423c176c == 0) {
        v2 = a1;
    } else {
        v2 = a1 & 0xfffffdff;
    }
    v3 = a5;
    v4 = (uint8_t)v2;
    v5 = v4 - 1;
    if (v5 <= 31) {
        switch ((int64_t)(int32_t)v5) {
        case 0:
            shadow_0 = *(uint32_u *)a3;
            v6 = (uint32_t)sub_140006110(a2, &shadow_0, a4, (uint32_t)v3, 6);
            *(uint32_u *)a3 = shadow_0;
            v7 = v6 == 0;
            goto L_b13;
        case 1: case 3: case 7:
            v8 = *(uint32_u *)a3;
            local_98 = (uint64_t)a4;
            local_90 = v3;
            local_88 = (uint64_t)a2;
            local_80 = v8;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            if ((uint32_t)sub_1400040b0(&local_98, 6, 8, 12, 9, 0, "1.2.3", 88) == 0) {
                if ((uint32_t)sub_140002620(&local_98, 4) == 1) {
                    v9 = local_7c;
                    v10 = (uint32_t)sub_140002ed0(&local_98);
                    *(uint32_u *)a3 = v9;
                    v7 = v10 == 0;
                    goto L_b13;
                }
                sub_140002ed0(&local_98);
            }
            *(uint32_u *)a3 = v8;
            v7 = 0;
            goto L_b13;
        case 2: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30:
            break;
        case 15:
            v11 = (uint32_t)sub_140002550(a4, a2, (uint32_t)v3, *(uint32_u *)a3);
            *(uint32_u *)a3 = v11;
            v7 = v11 > 0;
            goto L_b13;
        case 31:
            v12 = ((v2 & 0x200) | 0x900) >> 8;
            sub_1411229e0((uint8_t)v12, (int64_t)v3);
            v13 = a6;
            v14 = (uint32_t)sub_141121660(v12, a4, (int64_t)v3, a2, 4, 0, 0, 0, v13, (int64_t)(int32_t)(v13 != 0 ? a7 : 0));
            *(uint32_u *)a3 = v14;
            v7 = v14 != 0;
            goto L_b13;
        default:
            __unreachable();
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"appCompressMemory - This compression type not supported - %d", v4) /* likely */;
    v7 = 0;
L_b13:
    QueryPerformanceCounter(&local_a8) /* likely */;
    v15 = *(double_u *)&g_1423efa20 + ((double)(int64_t)local_a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1);
    *(double_u *)&g_1423efa20 = v15;
    if (v7 != 0) {
        *(uint64_u *)&g_1423efa28 = *(uint64_u *)&g_1423efa28 + v3;
        *(uint64_u *)&g_1423efa30 = *(uint64_u *)&g_1423efa30 + *(int32_u *)a3;
    }
    return v15;
}
