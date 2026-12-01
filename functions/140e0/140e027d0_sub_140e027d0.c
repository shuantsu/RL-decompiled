/* sub_140e027d0 @ 0x140e027d0
 * 563 bytes, 29 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0281f (indirect)
 *   0x140e0284a (indirect)
 *   0x140e02922 memmove (import)
 *   0x140e0296d (indirect)
 *   0x140e02976 sub_140e6d570
 *   0x140e029ae (indirect)
 *   0x140e029e8 (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512e10 g_142512e10 read 8
 * interface:
 *   signature: i64@rax sub_140e027d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e027d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e027d0_1) == 48, "");

struct s_140e027d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[44];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e027d0_0) == 748, "");

// 0x140e027d0 sub_140e027d0 (563 bytes)
// likely: the result (heuristic)
uint64_t sub_140e027d0(struct s_140e027d0_0 *a1, struct s_140e027d0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v14, *v17, *v19, *v20, *v21, *v22;
    uint8_t v2;
    uint64_t v4, v5, v16, v18;
    int32_t v7, v9, v12, v15;
    int64_t v8, v10;
    uint32_t v11, v13;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = (uint64_t)v3 + 1;
    a2->f0x28_64 = v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        v4 = ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_1;
    if (v5 == 0) {
        *(uint32_u *)a3 = 0;
        return v4;
    }
    v6 = (void *)a1->f0x2a8_64;
    v7 = a1->f0x2b0_32;
    for (v4 = (uint64_t)v6; v4 < (uint64_t)v6 + ((int64_t)v7 << 3); v4 = v4 + 8) {
        if (*(uint64_u *)v4 != v5) continue;
        v8 = v4 - (uint64_t)v6;
        if ((uint32_t)((uint64_t)v8 >> 3) == -1) {
            v4 = v8 >> 3;
            break;
        }
        if (v7 != 0) {
            v9 = 0;
            v10 = 0;
            v11 = *(uint64_u *)v6 != v5;
            v12 = 0;
            do {
                v13 = v9 + 1;
                v10 = v10 + 1;
                if (v10 < v7) {
                    v14 = (void *)(a1->f0x2a8_64 + (v10 << 3));
                    while (v11 == (*(uint64_u *)v14 != v5)) {
                        v13 = v13 + 1;
                        v10 = v10 + 1;
                        if (v10 >= v7) break;
                        v14 = v14 + 8;
                    }
                }
                v15 = v13 - v9;
                if (v11 == 0) goto continue_b19;
                if (v12 != v9) {
                    v16 = a1->f0x2a8_64;
                    memmove(v16 + ((int64_t)v12 << 3), v16 + ((int64_t)v9 << 3), (int64_t)v15 << 3) /* likely */;
                }
                v12 = v12 + v15;
            continue_b19:
                v9 = v13;
                v11 = v11 ^ 1;
            } while (v10 < v7);
            a1->f0x2b0_32 = v12;
            a3 = (void *)shadow_2;
        }
        local_48 = (uint64_t)a1;
        local_40 = v5;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142512e10, (void *)a1 + 792, &local_48, 0) /* likely */;
        sub_140e6d570(a1);
        v17 = (void *)a1->f0x2e0_64;
        v18 = (int32_t)a1->f0x2e8_32;
        v19 = v17;
        v4 = v18;
        for (; (uint64_t)v19 != (uint64_t)v17 + v18 * 72; v19 = (uint64_t)v19 + 72) {
            if (*(uint64_u *)v19 != v5 || *(uint64_u *)(v19 + 48) == 0) continue;
            v20 = v19 + 40;
            v21 = *(ptr_u *)v20;
            if (v21 == NULL) continue;
            v4 = VCALL(v21, 14)(v21) /* likely */;
            if ((uint32_t)v4 == 0) {
                local_48 = (uint64_t)a1;
                local_40 = v5;
                shadow_2 = 0;
                v22 = *(ptr_u *)v20;
                v4 = VCALL(v22, 69)(v22, shadow_2, v20, &local_48, 0) /* likely */;
            }
        }
        *(uint32_u *)a3 = 1;
        return v4;
    }
    *(uint32_u *)a3 = 0;
    return v4;
}
