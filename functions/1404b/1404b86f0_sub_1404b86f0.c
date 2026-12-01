/* sub_1404b86f0 @ 0x1404b86f0
 * 444 bytes, 33 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b872a memset (import)
 *   0x1404b8771 memmove (import)
 *   0x1404b87da memmove (import)
 *   0x1404b87f5 memset (import)
 *   0x1404b886e memmove (import)
 *   0x1404b8889 sub_1404c0a20
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404b86f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b86f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b86f0_0) == 3, "");

// 0x1404b86f0 sub_1404b86f0 (444 bytes)
// likely: the result (heuristic)
uint64_t sub_1404b86f0(struct s_1404b86f0_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    uint64_t v1, v7, v9;
    int32_t v2, v4, v5, v10, v12;
    uint32_t v3;
    int64_t v6, v13;
    void *v8, *v11;

    v1 = (int32_t)a2;
    v2 = (uint32_t)a2 + a3;
    if (a3 < 0 || v2 > 21) {
        v3 = v2 - 1;
        if (v3 > 20) {
            if ((uint32_t)(v2 + 5) <= 5) {
                v4 = 2 - v2;
                memmove((void *)a1 + v4, a1, v1) /* likely */;
                a1->f0x0_16 = 0x2e30;
                if (v4 >= 3) {
                    memset((void *)a1 + 2, 48, (int64_t)-v2) /* likely */;
                }
                if (-a3 <= a4) {
                    return (int32_t)(v4 + (uint32_t)a2) + (uint64_t)a1;
                }
                v5 = a4 + 1;
                if (v5 < 3) {
                    return (uint64_t)a1 + 3;
                }
                v6 = v5;
                v7 = (uint32_t)v5;
                do {
                    if (*(uint8_t *)((void *)a1 + v6) != 48) {
                        return (int32_t)(v7 + 1) + (uint64_t)a1;
                    }
                    v6 = v6 - 1;
                    v7 = (uint32_t)v7 - 1;
                } while (v6 > 2);
                return (uint64_t)a1 + 3;
            }
            if (v2 >= -a4) {
                if ((uint32_t)a2 != 1) {
                    memmove((void *)a1 + 2, (void *)a1 + 1, (int64_t)(int32_t)((uint32_t)a2 - 1)) /* likely */;
                    a1->f0x1_8 = 46;
                    *(uint8_t *)((void *)a1 + v1 + 1) = 101;
                    v8 = (void *)a1 + (int32_t)((uint32_t)a2 + 2);
                } else {
                    a1->f0x1_8 = 101;
                    v8 = (void *)a1 + 2;
                }
                v9 = sub_1404c0a20(v3, v8);
                return v9;
            }
            a1->f0x0_16 = 0x2e30;
            a1->f0x2_8 = 48;
            v9 = (uint64_t)a1 + 3;
        } else {
            v10 = v2 + 1;
            v11 = (void *)a1 + v2;
            memmove((void *)a1 + v10, v11, (int64_t)-a3) /* likely */;
            *(uint8_t *)v11 = 46;
            if (a3 + a4 > -1) {
                v9 = (int32_t)((uint32_t)a2 + 1) + (uint64_t)a1;
            } else {
                v12 = v2 + a4;
                if (v12 > v10) {
                    v13 = v12;
                    v7 = (uint32_t)v12;
                    do {
                        if (*(uint8_t *)((void *)a1 + v13) != 48) {
                            return (int32_t)(v7 + 1) + (uint64_t)a1;
                        }
                        v13 = v13 - 1;
                        v7 = (uint32_t)v7 - 1;
                    } while (v13 > v10);
                }
                v9 = v2 + 2 + (uint64_t)a1;
            }
        }
    } else {
        if ((int32_t)a2 < v2) {
            memset((void *)a1 + v1, 48, (int64_t)a3) /* likely */;
        }
        *(uint16_u *)((void *)a1 + v2) = 0x302e;
        v9 = v2 + 2 + (uint64_t)a1;
    }
    return v9;
}
