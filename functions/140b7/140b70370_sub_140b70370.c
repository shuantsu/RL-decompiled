/* sub_140b70370 @ 0x140b70370
 * 445 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7039d (indirect)
 *   0x140b703cf (indirect)
 *   0x140b703ed (indirect)
 *   0x140b703f7 sub_140b79620
 *   0x140b70439 sub_1402d7bd0
 *   0x140b7045a sub_140324c10
 *   0x140b7048c sub_140b6ff50
 *   0x140b704cf (indirect)
 *   0x140b704ec (indirect)
 *   0x140b70511 sub_140b6ff50
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5dcd8 g_141d5dcd8 stored
 * interface:
 *   signature: i64@rax sub_140b70370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b70370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70370_1) == 16, "");

struct s_140b70370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70370_0) == 84, "");

// 0x140b70370 sub_140b70370 (445 bytes)
// likely: the result (heuristic)
struct s_140b70370_0 *sub_140b70370(struct s_140b70370_0 *a1, struct s_140b70370_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v9, v10;
    int32_t v3, v4, v5, v6, v7, v8, v12, v14, v15, v16, v17;
    void *v11, *v13;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 72, (int64_t)(int32_t)a2->f0xc_32 * 72) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 != 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        sub_140b79620(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x8_32;
            v7 = a2->f0xc_32;
            v8 = v6 + 1;
            a2->f0x8_32 = v8;
            if (v8 > v7) {
                v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 72);
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 9) << 3, 8) /* likely */;
                }
            }
            v11 = (void *)(a2->f0x0_64 + (int64_t)v6 * 72);
            if (v11 != NULL) {
                *(ptr_u *)v11 = (void *)&g_141d5dcd8;
                *(uint64_u *)(v11 + 8) = 0;
                *(uint64_u *)(v11 + 16) = 0;
            }
            sub_140b6ff50(a1, v11);
            v12 = v5 + 1;
            v5 = v12;
        } while (v5 < *(int32_u *)shadow_0);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v13 = (void *)a2 + 11;
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v16 = 0;
        do {
            sub_140b6ff50(a1, a2->f0x0_64 + (int64_t)v16 * 72);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < (int32_t)a2->f0x8_32);
    }
    return a1;
}
