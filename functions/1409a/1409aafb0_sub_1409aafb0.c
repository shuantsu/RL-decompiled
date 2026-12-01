/* sub_1409aafb0 @ 0x1409aafb0
 * 643 bytes, 31 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ab003 memset (import)
 *   0x1409ab226 __security_check_cookie
 * structure: 16 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1409aafb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409aafb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1409aafb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_32) == 256, "");

struct s_1409aafb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[60];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_33) == 236, "");

struct s_1409aafb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1409aafb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_34) == 256, "");

struct s_1409aafb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[60];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_35) == 236, "");

struct s_1409aafb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1409aafb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_36) == 256, "");

struct s_1409aafb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[60];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aafb0_37) == 236, "");

// 0x1409aafb0 sub_1409aafb0 (643 bytes)
// likely: that there is no result (heuristic)
void sub_1409aafb0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v14, v15, v16, v22;
    void *v5, *v11, *v17, *v18, *v19, *v23;
    struct s_1409aafb0_33 *v9;
    struct s_1409aafb0_35 *v10, *v13, *v20, *v21;
    struct s_1409aafb0_37 *v12;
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
                v8 = v2 + 8;
                for (;;) {
                    v7 = v7 + 8;
                    if (v7 <= v2 && (v9 = *(uint64_u *)(*(uint64_u *)v7 + 248), v10 = *(uint64_u *)(*(uint64_u *)v3 + 248), (int32_t)(v10->f0xe8_32 * v10->f0xa8_32 - v9->f0xe8_32 * v9->f0xa8_32) < 1)) continue;
                    v11 = (void *)v8;
                    for (;;) {
                        v8 = (uint64_t)v11 - 8;
                        if (v8 <= v3 || (v12 = *(uint64_u *)(*(uint64_u *)v8 + 248), v13 = *(uint64_u *)(*(uint64_u *)v3 + 248), (int32_t)(v13->f0xe8_32 * v13->f0xa8_32 - v12->f0xe8_32 * v12->f0xa8_32) <= -1)) {
                            break;
                        } else {
                            v11 = (void *)v8;
                        }
                    }
                    v14 = *(uint64_u *)v8;
                    if (v7 > v8) break;
                    v15 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v14;
                    *(uint64_u *)v8 = v15;
                }
                v16 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v14;
                *(uint64_u *)v8 = v16;
                if ((int64_t)((v8 - v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - v7) & 0xfffffffffffffff8)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 8 >= v8) goto continue_b27;
                    v2 = (uint64_t)v11 - 16;
                } else {
                    if (v3 + 8 < v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v11 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b27;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b27;
        v17 = (void *)(v3 + 8);
        do {
            if ((uint64_t)v17 > v2) {
                v18 = (void *)v3;
                goto continue_b26;
            }
            v19 = v17;
            v18 = (void *)v3;
            do {
                v20 = *(ptr_u *)(*(uint64_u *)v19 + 248);
                v21 = *(ptr_u *)(*(uint64_u *)v18 + 248);
                v18 = (int32_t)(v21->f0xe8_32 * v21->f0xa8_32 - v20->f0xe8_32 * v20->f0xa8_32) < 1 ? v18 : v19;
                v19 = v19 + 8;
            } while ((uint64_t)v19 <= v2);
        continue_b26:
            v22 = *(uint64_u *)v18;
            v23 = (void *)(v2 - 8);
            *(uint64_u *)v18 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v22;
            v2 = (uint64_t)v23;
        } while (v2 > v3);
    continue_b27:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
