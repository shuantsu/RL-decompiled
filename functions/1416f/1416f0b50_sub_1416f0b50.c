/* sub_1416f0b50 @ 0x1416f0b50
 * 356 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0b75 __security_check_cookie
 *   0x1416f0caa __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1416f0b50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0b50_0) == 12, "");

// 0x1416f0b50 sub_1416f0b50 (356 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f0b50(struct s_1416f0b50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v7, v8, v12, v13, v14, v16, v17, v18;
    int64_t v3, v4, v9, v15;
    int32_t v5, v6, v10, v11;
    uint64_t local_48;
    uint64_t local_40;

    if (a2 == 0) {
        return 0;
    }
    local_40 = 0;
    local_48 = 0;
    v1 = (uint64_t)&local_48;
    v2 = (uint64_t)&local_48;
    for (;;) {
        v3 = a1->f0x0_64;
        v4 = *(uint64_u *)(a2 + 32);
        if (v3 >= v4) {
            if (v3 <= v4) {
                v5 = a1->f0x8_32;
                v6 = *(uint32_u *)(a2 + 40);
                if (v5 < v6) goto L_1416f0c29;
                if ((v5 > v6) < 0) goto L_1416f0c29;
                if (v5 <= v6) break;
            }
            v7 = a2 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 == 0) break;
            v9 = *(uint64_u *)(v8 + 32);
            if (v3 < v9) {
                *(uint64_u *)(v1 + 8) = a2;
                v1 = a2;
                a2 = *(uint64_u *)v7;
                continue;
            }
            if (v3 <= v9) {
                v10 = a1->f0x8_32;
                v11 = *(uint32_u *)(v8 + 40);
                if (v10 < v11) {
                    *(uint64_u *)(v1 + 8) = a2;
                    v1 = a2;
                    a2 = *(uint64_u *)v7;
                    continue;
                }
                if ((v10 > v11) < 1) {
                    *(uint64_u *)(v1 + 8) = a2;
                    v1 = a2;
                    a2 = *(uint64_u *)v7;
                    continue;
                }
            }
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v12 = v8 + 8;
            v13 = *(uint64_u *)v12;
            *(uint64_u *)v8 = a2;
            if (v13 == 0) {
                a2 = v8;
                break;
            }
            *(uint64_u *)(v1 + 8) = v8;
            a2 = *(uint64_u *)v12;
            v1 = v8;
            continue;
        }
    L_1416f0c29:
        v14 = *(uint64_u *)a2;
        if (v14 == 0) break;
        v15 = *(uint64_u *)(v14 + 32);
        if (v3 >= v15) {
            if (v3 > v15) {
                *(uint64_u *)v2 = a2;
                v2 = a2;
                a2 = *(uint64_u *)a2;
                continue;
            }
            if ((int32_t)a1->f0x8_32 >= *(int32_u *)(v14 + 40)) {
                *(uint64_u *)v2 = a2;
                v2 = a2;
                a2 = *(uint64_u *)a2;
                continue;
            }
        }
        v16 = v14 + 8;
        *(uint64_u *)a2 = *(uint64_u *)v16;
        v17 = *(uint64_u *)v14;
        *(uint64_u *)v16 = a2;
        if (v17 == 0) {
            a2 = v14;
            break;
        }
        *(uint64_u *)v2 = v14;
        a2 = *(uint64_u *)v14;
        v2 = v14;
    }
    *(uint64_u *)(v1 + 8) = *(uint64_u *)a2;
    v18 = a2 + 8;
    *(uint64_u *)v2 = *(uint64_u *)v18;
    *(uint64_u *)a2 = local_40;
    *(uint64_u *)v18 = local_48;
    return a2;
}
