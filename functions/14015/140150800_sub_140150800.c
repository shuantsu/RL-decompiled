/* sub_140150800 @ 0x140150800
 * 604 bytes, 28 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150a80, unwind sub_140150aa0
 * calls:
 *   0x14015084d (indirect)
 *   0x140150859 sub_1400a1ae0
 *   0x14015088e sub_1400eee60
 *   0x1401508bc (indirect)
 *   0x1401508ce sub_1400a1ae0
 *   0x1401508ea sub_1400a1ae0
 *   0x1401508fa sub_140150800
 *   0x140150931 sub_1400a1aa0
 *   0x140150944 (indirect)
 *   0x140150950 sub_1400a1ae0
 *   0x140150963 (indirect)
 *   0x14015096f sub_1400a1ae0
 *   0x14015098a sub_1400a20f0
 *   0x1401509a0 (indirect)
 *   0x1401509a9 sub_1400a1ae0
 *   0x1401509bf (indirect)
 *   0x1401509c8 sub_1400a1ae0
 *   0x1401509e7 sub_1400a1ae0
 *   0x140150a18 (indirect)
 *   0x140150a52 sub_1417096b8
 *   0x140150a6b _invalid_parameter_noinfo_noreturn (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140150800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140150800 sub_140150800 (604 bytes)
// likely: that there is no result (heuristic)
void sub_140150800(void *a1, struct s_1400a1ae0_0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v10, v11, v16;
    uint32_t v4, v9;
    struct s_1400a1ae0_0 *v5;
    struct s_1400a1ae0_1 *v7;
    bool v8;
    void *v12, *v13, *v14, *v15, *v17;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (int64_t)(a3 - (uint64_t)a2) >> 4;
    v2 = v1 * 0xaaaaaaaaaaaaaaab;
    if (v2 == 0) {
        return;
    }
    if (v2 != 1) {
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        sub_1400eee60(local_68, (v2 + 1) >> 1, local_50) /* likely */;
        v3 = v2 >> 1;
        v4 = 0;
        v5 = a2;
        for (;;) {
            v6 = v4;
            if (v3 <= v6) break;
            v7 = (struct s_1400a1ae0_1 *)VCALL(a1, 15)(a1, v5, (void *)v5 + 48) /* likely */;
            sub_1400a1ae0(v6 * 48 + *(uint64_u *)local_68, v7);
            v4 = v4 + 1;
            v5 = (void *)v5 + 96;
        }
        v8 = ((uint8_t)v2 & 1) == 0;
        if (!v8) {
            sub_1400a1ae0(((v3 + (v2 & 0xfffffffffffffffe)) << 4) + *(uint64_u *)local_68, v5);
        }
        sub_140150800(a1, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]) /* likely */;
        v9 = 0;
        for (;;) {
            v10 = v9;
            if (v3 <= v10) break;
            v11 = v10 * 48;
            if ((uint8_t)sub_1400a1aa0(*(uint64_u *)local_68 + v11) == 0) {
                v12 = (void *)a2 + 48;
                sub_1400a20f0(a2, v12);
                sub_1400a1ae0(a2, VCALL(a1, 15)(a1, a2, *(uint64_u *)local_68 + v11) /* likely */);
                sub_1400a1ae0(v12, VCALL(a1, 15)(a1, v12, v11 + *(uint64_u *)local_68) /* likely */);
            } else {
                sub_1400a1ae0(a2, VCALL(a1, 16)(a1, a2) /* likely */);
                v13 = (void *)a2 + 48;
                sub_1400a1ae0(v13, VCALL(a1, 16)(a1, v13) /* likely */);
            }
            v9 = v9 + 1;
            a2 = (void *)a2 + 96;
        }
        if (!v8) {
            sub_1400a1ae0(a2, ((v3 + (v2 & 0xfffffffffffffffe)) << 4) + *(uint64_u *)local_68);
        }
        v14 = *(ptr_u *)local_68;
        if (v14 == NULL) {
            return;
        }
        v15 = *(ptr_u *)&local_68[8];
        if (v14 != v15) {
            do {
                VCALL(v14, 0)(v14, 0) /* likely */;
                v14 = v14 + 48;
            } while (v14 != v15);
            v14 = *(ptr_u *)local_68;
        }
        v16 = local_58 - (uint64_t)v14;
        if (v16 >= 4096) {
            v17 = v14 - 8;
            if ((uint64_t)v17 - *(uint64_u *)v17 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v16) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
    } else {
        sub_1400a1ae0(a2, VCALL(a1, 16)(a1, a2, v1) /* likely */);
    }
    return;
}
