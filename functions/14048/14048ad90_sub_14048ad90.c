/* sub_14048ad90 @ 0x14048ad90
 * 432 bytes, 28 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048add9 sub_14046aea0
 *   0x14048ae2d sub_140488b30
 *   0x14048aeeb (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b9db8 g_1422b9db8 write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14048ad90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048ad90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad90_32) == 124, "");

struct s_14048ad90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad90_33) == 144, "");

struct s_14048ad90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14048ad90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad90_34) == 88, "");

struct s_14048ad90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14048ad90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad90_35) == 136, "");

struct s_14048ad90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad90_36) == 108, "");

// 0x14048ad90 sub_14048ad90 (432 bytes)
// likely: that there is no result (heuristic)
void sub_14048ad90(void)
{
    uint32_t v1, v6, v9;
    struct s_14048ad90_34 *v2, *v10;
    struct s_14048ad90_32 *v3;
    struct s_14048ad90_33 *v4;
    int32_t v5, v7, v13, v15, v17, v18, v19;
    uint64_t v8, v11, v16, v21;
    struct s_14048ad90_35 *v12;
    struct s_14048ad90_36 *v14;
    bool v20;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_40 = (uint64_t)shadow_0;
    local_38 = (uint64_t)shadow_0;
    sub_14046aea0(&local_58);
    v1 = *(uint32_u *)&local_54[4];
    if (v1 != 0) {
        *(uint64_u *)&g_1422b9db8 = 0;
        return;
    }
    v2 = NULL;
    v3 = (struct s_14048ad90_32 *)local_48;
    v4 = *(ptr_u *)&g_1424ffc98;
    v5 = *(uint32_u *)local_54;
    v6 = v1;
    v7 = local_58;
    do {
        if (v2 != NULL) {
            return;
        }
        if ((int32_t)v3->f0x78_32 >= 1) {
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(v8 + v3->f0x70_64);
                if (v10 == NULL) goto continue_b10;
                v11 = sub_140488b30();
                if (v11 != 0) {
                    v12 = (struct s_14048ad90_35 *)v10->f0x50_64;
                    if (v12 == NULL) goto continue_b10;
                    while ((uint64_t)v12 != v11) {
                        v12 = (struct s_14048ad90_35 *)v12->f0x80_64;
                        if (v12 == NULL) goto continue_b10;
                    }
                }
                *(ptr_u *)&g_1422b9db8 = v10;
                v2 = v10;
                break;
            continue_b10:
                v13 = v9 + 1;
                if (v13 >= (int32_t)v3->f0x78_32) break;
                v8 = v8 + 8;
                v9 = v13;
            }
            v4 = *(ptr_u *)&g_1424ffc98;
        }
        v14 = *(ptr_u *)(v4->f0x78_64 + ((int64_t)v5 << 3));
        v15 = v14->f0x68_32;
        if (v6 != 0) break;
        v3 = NULL;
        v16 = v7;
        while (v3 == NULL) {
            v17 = v7 + 1;
            if (v17 < v15) {
                v16 = v16 + 1;
                v7 = v17;
            } else {
                v18 = v5 + 1;
                if (v18 >= (int32_t)v4->f0x80_32) {
                    v6 = 1;
                    v5 = 0;
                    v7 = 0;
                    break;
                }
                v14 = *(ptr_u *)(v4->f0x78_64 + ((int64_t)v18 << 3));
                v19 = v14->f0x68_32;
                v20 = (uint64_t)v14 != v4->f0x88_64;
                if (v20 >= v19) {
                    v7 = v20;
                    v16 = v20;
                    v15 = v19;
                    v5 = v18;
                    continue;
                }
                v16 = v20;
                v7 = v20;
                v15 = v19;
                v5 = v18;
            }
            v3 = *(ptr_u *)(v14->f0x60_64 + (v16 << 3));
            if (v3 != NULL) {
                v21 = VCALL(v3, 57)(v3, v4) /* likely */;
                v4 = *(ptr_u *)&g_1424ffc98;
                if ((uint32_t)v21 != 0) continue;
            }
            v3 = NULL;
        }
    } while (v6 == 0);
    if (v2 != NULL) {
        return;
    }
    *(uint64_u *)&g_1422b9db8 = 0;
    return;
}
