/* sub_14123e080 @ 0x14123e080
 * source (likely, from 2 reporter calls): crypto\x509\v3_ncons.c:635-687
 * 615 bytes, 49 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123e08d __chkstk
 *   0x14123e0cb memchr (import)
 *   0x14123e0f9 sub_1411edc60
 *   0x14123e166 memset (import)
 *   0x14123e18c sub_141298250
 *   0x14123e226 sub_141298250
 *   0x14123e2b5 sub_1411e1720
 *   0x14123e2cf __security_check_cookie
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f88a98 "crypto\\x509\\v3_ncons.c"
 * interface:
 *   signature: i32@rax sub_14123e080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123e080_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e080_1) == 16, "");

struct s_14123e080_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123e080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e080_0) == 16, "");

struct s_14123e080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e080_32) == 16, "");

// 0x14123e080 sub_14123e080 (615 bytes)
// likely: the result (heuristic)
int32_t sub_14123e080(struct s_14123e080_0 *a1, struct s_14123e080_1 *a2)
{
    int32_t v1, v5, v8;
    void *v2, *v6, *v11, *v14, *v23;
    uint32_t v3;
    struct s_14123e080_32 *v4;
    bool v7;
    int64_t v9;
    uint64_t v10, v12, v13, v19, v20, v21, v22;
    uint8_t v15, v16, v17, v18, v24, v25, v26, v27;
    uint64_t local_138;
    uint8_t local_128;
    uint8_t local_127[255];

    __chkstk();
    v1 = a2->f0x0_32;
    local_138 = 255;
    if (v1 >= 1) {
        if (memchr(a2->f0x8_64, 0, (int64_t)v1) /* likely */ != 0) {
            return 53;
        }
    }
    v2 = (void *)sub_1411edc60(a2->f0x8_64, (int64_t)v1, "crypto\\x509\\v3_ncons.c", 635) /* likely */;
    if (v2 != NULL) {
        if (a1->f0x0_32 != 12) {
            v3 = 53;
            sub_1411e1720();
            return v3;
        }
        v4 = (struct s_14123e080_32 *)a1->f0x8_64;
        v5 = v4->f0x0_32;
        v6 = (void *)v4->f0x8_64;
        if (v5 < 1) {
            v7 = v5 == 0;
            v8 = v5;
        } else {
            v9 = v5;
            v8 = v5;
            do {
                if (*(uint8_t *)(v6 + v9 - 1) == 64) break;
                v8 = v8 - 1;
                v9 = v9 - 1;
            } while (v9 > 0);
            v7 = v8 == 0;
        }
        if (v7) {
            v3 = 53;
            sub_1411e1720();
            return v3;
        }
        v10 = (uint64_t)v6 - 1 + v8;
        if (v10 == 0) {
            v3 = 53;
            sub_1411e1720();
            return v3;
        }
        memset(&local_128, 0, 256) /* likely */;
        if (*(uint8_t *)v2 != 46) {
            if ((int32_t)sub_141298250(v2, &local_128, &local_138) < 1) {
                v3 = 1;
                sub_1411e1720();
                return v3;
            }
            v11 = (void *)(v10 + 1);
            v12 = (int32_t)v4->f0x0_32 - (uint64_t)v11 + v4->f0x8_64;
            v13 = 0xffffffffffffffff;
            do {
                v13 = v13 + 1;
            } while (*(uint8_t *)((void *)&local_128 + v13) != 0);
            if (v12 != v13) {
                v3 = 47;
                sub_1411e1720();
                return v3;
            }
            if (v12 == 0) {
                v3 = 0;
                sub_1411e1720();
                return v3;
            }
            v14 = v11;
            do {
                v15 = *(uint8_t *)((void *)&local_128 - (uint64_t)v11 + (uint64_t)v14);
                v16 = *(uint8_t *)v14;
                if (v15 == v16) goto continue_14123e295;
                if ((uint8_t)(v15 - 65) > 25) {
                    v17 = v15;
                } else {
                    v17 = v15 + 32;
                }
                if ((uint8_t)(v16 - 65) > 25) {
                    v18 = v16;
                } else {
                    v18 = v16 + 32;
                }
                if (v17 != v18) {
                    v3 = 47;
                    sub_1411e1720();
                    return v3;
                }
            continue_14123e295:
                v14 = v14 + 1;
                v12 = v12 - 1;
            } while (v12 != 0);
            v3 = 0;
            sub_1411e1720();
            return v3;
        }
        local_138 = local_138 - 1;
        local_128 = 46;
        if ((int32_t)sub_141298250(v2, local_127, &local_138) <= 0) {
            v3 = 1;
            sub_1411e1720();
            return v3;
        }
        v19 = 0xffffffffffffffff;
        for (;;) {
            v20 = v19 + 1;
            if (*(uint8_t *)((void *)&local_128 + v20) != 0) {
                v19 = v20;
            } else {
                break;
            }
        }
        v21 = (int32_t)v4->f0x0_32;
        if (v21 <= v20) {
            v3 = 47;
            sub_1411e1720();
            return v3;
        }
        v22 = v21 - v20 + (uint64_t)v6;
        if (v19 == -1) {
            v3 = 0;
            sub_1411e1720();
            return v3;
        }
        v23 = (void *)v22;
        do {
            v24 = *(uint8_t *)((void *)&local_128 - v22 + (uint64_t)v23);
            v25 = *(uint8_t *)v23;
            if (v24 == v25) goto continue_14123e209;
            if ((uint8_t)(v24 - 65) > 25) {
                v26 = v24;
            } else {
                v26 = v24 + 32;
            }
            if ((uint8_t)(v25 - 65) > 25) {
                v27 = v25;
            } else {
                v27 = v25 + 32;
            }
            if (v26 != v27) {
                v3 = 47;
                sub_1411e1720();
                return v3;
            }
        continue_14123e209:
            v23 = v23 + 1;
            v20 = v20 - 1;
        } while (v20 != 0);
        v3 = 0;
        sub_1411e1720();
        return v3;
    }
    return (uint64_t)v2 + 17;
}
