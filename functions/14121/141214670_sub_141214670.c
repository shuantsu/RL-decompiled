/* sub_141214670 @ 0x141214670
 * 314 bytes, 28 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121467e __chkstk
 *   0x141214697 sub_1412147b0
 *   0x141214708 sub_141215000
 *   0x141214715 sub_141214310
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141214670(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214670_2) == 20, "");

// 0x141214670 sub_141214670 (314 bytes)
// likely: the result (heuristic)
uint64_t sub_141214670(void *a1, int32_t a2, struct s_141214670_2 *a3)
{
    uint64_t v1, v10;
    struct s_141214670_2 *v2, *v9;
    void *v3, *v5, *v15;
    bool v4, v14;
    int32_t v6, v8, v13, v17;
    uint32_t v7, v11, v16;
    int64_t v12;

    __chkstk();
    v1 = a2;
    if (a3 != NULL) {
        v2 = NULL;
    } else {
        a3 = (struct s_141214670_2 *)sub_1412147b0();
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
        v2 = a3;
    }
    v3 = a1 + v1;
    if (a2 < 1) {
        v4 = a2 == 0;
    } else {
        for (;;) {
            v5 = v3 - 1;
            if (*(uint8_t *)v5 != 0) break;
            v6 = (uint32_t)v1 - 1;
            if (v6 <= 0) {
                v1 = (uint32_t)v6;
                v3 = v5;
                break;
            }
            v3 = v5;
            v1 = (uint32_t)v6;
        }
        v4 = (uint32_t)v1 == 0;
    }
    if (v4) {
        a3->f0x8_32 = 0;
    } else {
        v7 = v1 - 1;
        v8 = (v7 >> 3) + 1;
        if (v8 > (int32_t)a3->f0xc_32) {
            v9 = (struct s_141214670_2 *)sub_141215000(a3, (uint32_t)v8);
        } else {
            v9 = a3;
        }
        if (v9 != NULL) {
            a3->f0x8_32 = v8;
            a3->f0x10_32 = 0;
            v10 = 0;
            v11 = v7 & 7;
            v12 = (uint32_t)v8;
            for (;;) {
                v3 = v3 - 1;
                v10 = (v10 << 8) | *(uint8_t *)v3;
                if (v11 != 0) {
                    v11 = v11 - 1;
                } else {
                    v12 = (uint32_t)v12 - 1;
                    *(uint64_u *)(a3->f0x0_64 + (v12 << 3)) = v10;
                    v10 = 0;
                    v11 = 7;
                }
                if ((uint32_t)v1 != 1) {
                    v1 = (uint32_t)v1 - 1;
                } else {
                    break;
                }
            }
            v13 = a3->f0x8_32;
            if (v13 < 1) {
                v14 = v13 == 0;
            } else {
                v15 = (void *)(a3->f0x0_64 + ((int64_t)v13 << 3));
                v16 = v13;
                for (;;) {
                    v15 = v15 - 8;
                    if (*(uint64_u *)v15 != 0) break;
                    v17 = v16 - 1;
                    if (v17 <= 0) {
                        v16 = v17;
                        break;
                    }
                    v16 = v17;
                }
                a3->f0x8_32 = v16;
                v14 = v16 == 0;
            }
            if (v14) {
                a3->f0x10_32 = 0;
            }
        } else {
            sub_141214310(v2);
            a3 = NULL;
        }
    }
    return (uint64_t)a3;
}
