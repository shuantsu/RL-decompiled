/* sub_14014f1f0 @ 0x14014f1f0
 * 654 bytes, 28 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014f4a0, unwind sub_14014f4c0
 * calls:
 *   0x14014f23f (indirect)
 *   0x14014f24b sub_1400a1ae0
 *   0x14014f287 sub_1400eee60
 *   0x14014f2c3 (indirect)
 *   0x14014f2d5 sub_1400a1ae0
 *   0x14014f2fc sub_1400a1ae0
 *   0x14014f30c sub_140150800
 *   0x14014f344 sub_1400a1aa0
 *   0x14014f35b (indirect)
 *   0x14014f367 sub_1400a1ae0
 *   0x14014f37d (indirect)
 *   0x14014f389 sub_1400a1ae0
 *   0x14014f3a1 sub_1400a20f0
 *   0x14014f3b7 (indirect)
 *   0x14014f3c0 sub_1400a1ae0
 *   0x14014f3d6 (indirect)
 *   0x14014f3df sub_1400a1ae0
 *   0x14014f409 sub_1400a1ae0
 *   0x14014f438 (indirect)
 *   0x14014f472 sub_1417096b8
 *   0x14014f48b _invalid_parameter_noinfo_noreturn (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014f1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14014f1f0 sub_14014f1f0 (654 bytes)
// likely: that there is no result (heuristic)
void sub_14014f1f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v18;
    uint32_t v5, v9;
    void *v6, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v20;
    struct s_1400a1ae0_1 *v8;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (int64_t)(a3 - (uint64_t)a2) >> 4;
    v2 = v1 * 0x8e38e38e38e38e39;
    if ((uint32_t)v2 == 0) {
        return;
    }
    if ((uint32_t)v2 != 1) {
        *(uint64_u *)local_70 = v2;
        v3 = (int32_t)v2;
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        sub_1400eee60(local_68, (v3 + 1) >> 1, local_50) /* likely */;
        v4 = v3 >> 1;
        v5 = 0;
        v6 = a2;
        for (;;) {
            v7 = v5;
            if (v4 <= v7) break;
            v8 = (struct s_1400a1ae0_1 *)VCALL(a1, 15)(a1, v6 + 96, v6 + 240) /* likely */;
            sub_1400a1ae0(v7 * 48 + *(uint64_u *)local_68, v8);
            v5 = v5 + 1;
            v6 = v6 + 288;
        }
        if ((*(uint8_t *)local_70 & 1) != 0) {
            sub_1400a1ae0((((v3 & 0xfffffffffffffffe) + v4) << 4) + *(uint64_u *)local_68, v6 + 96);
        }
        sub_140150800(a1, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
        v9 = 0;
        for (;;) {
            v10 = v9;
            if (v4 <= v10) break;
            v11 = v10 * 48;
            if ((uint8_t)sub_1400a1aa0(*(uint64_u *)local_68 + v11) == 0) {
                v12 = a2 + 240;
                v13 = a2 + 96;
                sub_1400a20f0(v13, v12);
                sub_1400a1ae0(v13, VCALL(a1, 15)(a1, v13, *(uint64_u *)local_68 + v11) /* likely */);
                sub_1400a1ae0(v12, VCALL(a1, 15)(a1, v12, v11 + *(uint64_u *)local_68) /* likely */);
            } else {
                v14 = a2 + 96;
                sub_1400a1ae0(v14, VCALL(a1, 16)(a1, v14) /* likely */);
                v15 = a2 + 240;
                sub_1400a1ae0(v15, VCALL(a1, 16)(a1, v15) /* likely */);
            }
            v9 = v9 + 1;
            a2 = a2 + 288;
        }
        if ((*(uint8_t *)local_70 & 1) != 0) {
            sub_1400a1ae0(a2 + 96, (((v3 & 0xfffffffffffffffe) + v4) << 4) + *(uint64_u *)local_68);
        }
        v16 = *(ptr_u *)local_68;
        if (v16 == NULL) {
            return;
        }
        v17 = *(ptr_u *)&local_68[8];
        if (v16 != v17) {
            do {
                VCALL(v16, 0)(v16, 0) /* likely */;
                v16 = v16 + 48;
            } while (v16 != v17);
            v16 = *(ptr_u *)local_68;
        }
        v18 = local_58 - (uint64_t)v16;
        if (v18 >= 4096) {
            v19 = v16 - 8;
            if ((uint64_t)v19 - *(uint64_u *)v19 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v18) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
    } else {
        v20 = a2 + 96;
        sub_1400a1ae0(v20, VCALL(a1, 16)(a1, v20, v1) /* likely */);
    }
    return;
}
