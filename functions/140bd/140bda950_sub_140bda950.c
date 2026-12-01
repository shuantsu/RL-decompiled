/* sub_140bda950 @ 0x140bda950
 * 499 bytes, 32 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bda99f memset (import)
 *   0x140bdab36 __security_check_cookie
 * structure: 17 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140bda950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bda950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda950_32) == 92, "");

struct s_140bda950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda950_33) == 92, "");

struct s_140bda950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda950_34) == 92, "");

// 0x140bda950 sub_140bda950 (499 bytes)
// likely: that there is no result (heuristic)
void sub_140bda950(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v16;
    void *v5, *v8, *v9, *v13, *v14, *v15, *v17;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = (uint64_t)a1;
    local_210 = (uint64_t)a1 + ((int64_t)a2 << 3) - 8;
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 3) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)(v3 + (v4 >> 1 << 3));
                v6 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 8);
                for (;;) {
                    v7 = v7 + 8;
                    if (v7 > v2) {
                        v9 = v8;
                    } else {
                        if ((int32_t)(*(uint32_u *)(*(uint64_u *)v3 + 88) - *(uint32_u *)(*(uint64_u *)v7 + 88)) < 1) continue;
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= v3 || (int32_t)(*(uint32_u *)(*(uint64_u *)v3 + 88) - *(uint32_u *)(*(uint64_u *)v8 + 88)) <= -1) {
                            break;
                        } else {
                            v9 = v8;
                        }
                    }
                    v10 = *(uint64_u *)v8;
                    if (v7 > (uint64_t)v8) break;
                    v11 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v10;
                    *(uint64_u *)v8 = v11;
                }
                v12 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v10;
                *(uint64_u *)v8 = v12;
                if ((int64_t)(((uint64_t)v8 - v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - v7) & 0xfffffffffffffff8)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 8 >= (uint64_t)v8) goto continue_b28;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if (v3 + 8 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b28;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b28;
        v13 = (void *)(v3 + 8);
        do {
            if ((uint64_t)v13 > v2) {
                v14 = (void *)v3;
                goto continue_b27;
            }
            v15 = v13;
            v14 = (void *)v3;
            do {
                v14 = (int32_t)(*(uint32_u *)(*(uint64_u *)v14 + 88) - *(uint32_u *)(*(uint64_u *)v15 + 88)) < 1 ? v14 : v15;
                v15 = v15 + 8;
            } while ((uint64_t)v15 <= v2);
        continue_b27:
            v16 = *(uint64_u *)v14;
            v17 = (void *)(v2 - 8);
            *(uint64_u *)v14 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v16;
            v2 = (uint64_t)v17;
        } while (v2 > v3);
    continue_b28:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
