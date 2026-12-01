/* sub_14129ffe0 @ 0x14129ffe0
 * 318 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ffe5 __chkstk
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14129ffe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129ffe0 sub_14129ffe0 (318 bytes)
// likely: the result (heuristic)
int32_t sub_14129ffe0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13;
    void *v11;

    __chkstk();
    if ((int32_t)a4 < 1) {
        return 0;
    }
    if (((uint32_t)a4 & 0xfffffffc) == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        for (;;) {
            v2 = *(uint64_u *)a2;
            v3 = *(uint64_u *)a3;
            *(uint64_u *)a1 = v2 - (int32_t)v1 - v3;
            if (v2 != v3) {
                v1 = v2 < v3;
            }
            v4 = *(uint64_u *)(a2 + 8);
            v5 = *(uint64_u *)(a3 + 8);
            *(uint64_u *)(a1 + 8) = v4 - (int32_t)v1 - v5;
            if (v4 != v5) {
                v1 = v4 < v5;
            }
            v6 = *(uint64_u *)(a2 + 16);
            v7 = *(uint64_u *)(a3 + 16);
            *(uint64_u *)(a1 + 16) = v6 - (int32_t)v1 - v7;
            if (v6 != v7) {
                v1 = v6 < v7;
            }
            v8 = *(uint64_u *)(a2 + 24);
            v9 = *(uint64_u *)(a3 + 24);
            *(uint64_u *)(a1 + 24) = v8 - (int32_t)v1 - v9;
            if (v8 != v9) {
                v1 = v8 < v9;
            }
            a2 = a2 + 32;
            a3 = a3 + 32;
            a1 = a1 + 32;
            v10 = (uint32_t)a4 - 4;
            if ((v10 & 0xfffffffc) != 0) {
                a4 = v10;
            } else {
                a4 = v10;
                break;
            }
        }
    }
    if ((uint32_t)a4 == 0) {
        return v1;
    }
    v11 = a2;
    for (;;) {
        v12 = *(uint64_u *)v11;
        v13 = *(uint64_u *)(a3 - (uint64_t)a2 + (uint64_t)v11);
        *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v11) = v12 - (int32_t)v1 - v13;
        if (v12 != v13) {
            v1 = v12 < v13;
        }
        if ((uint32_t)a4 != 1) {
            v11 = v11 + 8;
            a4 = (uint32_t)a4 - 1;
        } else {
            break;
        }
    }
    return v1;
}
