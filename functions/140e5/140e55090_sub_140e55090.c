/* sub_140e55090 @ 0x140e55090
 * 471 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55193 memmove (import)
 *   0x140e551d9 (indirect)
 *   0x140e551e2 sub_140e6d570
 *   0x140e5521a (indirect)
 *   0x140e5524e (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512e10 g_142512e10 read 8
 * interface:
 *   signature: i32@rax sub_140e55090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e55090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[44];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55090_0) == 748, "");

// 0x140e55090 sub_140e55090 (471 bytes)
// likely: the result (heuristic)
int32_t sub_140e55090(struct s_140e55090_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v9, *v12, *v13, *v14, *v15, *v16;
    int32_t v2, v4, v7, v10;
    int64_t v5;
    uint32_t v6, v8;
    uint64_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x2a8_64;
    v2 = a1->f0x2b0_32;
    for (v3 = (uint64_t)v1; (uint64_t)v3 < (uint64_t)v1 + ((int64_t)v2 << 3); v3 = (uint64_t)v3 + 8) {
        if (*(uint64_u *)v3 != a2) continue;
        if ((uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 3) == -1) break;
        if (v2 != 0) {
            v4 = 0;
            v5 = 0;
            v6 = *(uint64_u *)v1 != a2;
            v7 = 0;
            do {
                v8 = v4 + 1;
                v5 = v5 + 1;
                if (v5 < v2) {
                    v9 = (void *)(a1->f0x2a8_64 + (v5 << 3));
                    while (v6 == (*(uint64_u *)v9 != a2)) {
                        v8 = v8 + 1;
                        v5 = v5 + 1;
                        if (v5 >= v2) break;
                        v9 = v9 + 8;
                    }
                }
                v10 = v8 - v4;
                if (v6 == 0) goto continue_b17;
                if (v7 != v4) {
                    v11 = a1->f0x2a8_64;
                    memmove(v11 + ((int64_t)v7 << 3), v11 + ((int64_t)v4 << 3), (int64_t)v10 << 3) /* likely */;
                }
                v7 = v7 + v10;
            continue_b17:
                v4 = v8;
                v6 = v6 ^ 1;
            } while (v5 < v2);
            a1->f0x2b0_32 = v7;
        }
        local_38 = (uint64_t)a1;
        local_30 = a2;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142512e10, (void *)a1 + 792, &local_38, 0) /* likely */;
        sub_140e6d570(a1);
        v12 = (void *)a1->f0x2e0_64;
        v13 = v12 + (int64_t)(int32_t)a1->f0x2e8_32 * 72;
        for (; v12 != v13; v12 = (uint64_t)v12 + 72) {
            if (*(uint64_u *)v12 != a2 || *(uint64_u *)(v12 + 48) == 0) continue;
            v14 = v12 + 40;
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) continue;
            if ((uint32_t)VCALL(v15, 14)(v15) /* likely */ == 0) {
                local_38 = (uint64_t)a1;
                local_30 = a2;
                shadow_1 = 0;
                v16 = *(ptr_u *)v14;
                VCALL(v16, 69)(v16, shadow_1, v14, &local_38, 0) /* likely */;
            }
        }
        return 1;
    }
    return 0;
}
