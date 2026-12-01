/* sub_141213be0 @ 0x141213be0
 * 314 bytes, 27 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213bee __chkstk
 *   0x141213c06 sub_1412147b0
 *   0x141213c7b sub_141215000
 *   0x141213c88 sub_141214310
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141213be0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213be0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213be0_2) == 20, "");

// 0x141213be0 sub_141213be0 (314 bytes)
// likely: the result (heuristic)
void *sub_141213be0(void *a1, int32_t a2, struct s_141213be0_2 *a3)
{
    uint64_t v1, v8;
    struct s_141213be0_2 *v2, *v7;
    bool v3, v12;
    int32_t v4, v6, v11, v15;
    uint32_t v5, v9, v14;
    int64_t v10;
    void *v13;

    __chkstk();
    v1 = (uint32_t)a2;
    if (a3 != NULL) {
        v2 = NULL;
    } else {
        a3 = (struct s_141213be0_2 *)sub_1412147b0();
        if (a3 == NULL) {
            return (void *)a3;
        }
        v2 = a3;
    }
    if (a2 < 1) {
        v3 = a2 == 0;
    } else {
        while (*(uint8_t *)a1 == 0) {
            a1 = a1 + 1;
            v4 = (uint32_t)v1 - 1;
            if (v4 <= 0) {
                v1 = (uint32_t)v4;
                break;
            }
            v1 = (uint32_t)v4;
        }
        v3 = (uint32_t)v1 == 0;
    }
    if (v3) {
        a3->f0x8_32 = 0;
        return (void *)a3;
    }
    v5 = v1 - 1;
    v6 = (v5 >> 3) + 1;
    if (v6 > (int32_t)a3->f0xc_32) {
        v7 = (struct s_141213be0_2 *)sub_141215000(a3, (uint32_t)v6);
    } else {
        v7 = a3;
    }
    if (v7 != NULL) {
        a3->f0x8_32 = v6;
        a3->f0x10_32 = 0;
        v8 = 0;
        v9 = v5 & 7;
        v10 = (uint32_t)v6;
        for (;;) {
            v8 = (v8 << 8) | *(uint8_t *)a1;
            if (v9 != 0) {
                v9 = v9 - 1;
            } else {
                v10 = (uint32_t)v10 - 1;
                *(uint64_u *)(a3->f0x0_64 + (v10 << 3)) = v8;
                v8 = 0;
                v9 = 7;
            }
            if ((uint32_t)v1 != 1) {
                a1 = a1 + 1;
                v1 = (uint32_t)v1 - 1;
            } else {
                break;
            }
        }
        v11 = a3->f0x8_32;
        if (v11 < 1) {
            v12 = v11 == 0;
        } else {
            v13 = (void *)(a3->f0x0_64 + ((int64_t)v11 << 3));
            v14 = v11;
            for (;;) {
                v13 = v13 - 8;
                if (*(uint64_u *)v13 != 0) break;
                v15 = v14 - 1;
                if (v15 <= 0) {
                    v14 = v15;
                    break;
                }
                v14 = v15;
            }
            a3->f0x8_32 = v14;
            v12 = v14 == 0;
        }
        if (v12) {
            a3->f0x10_32 = 0;
        }
    } else {
        sub_141214310(v2);
        a3 = NULL;
    }
    return (void *)a3;
}
