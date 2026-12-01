/* sub_140fb9460 @ 0x140fb9460
 * 438 bytes, 26 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb94b3 sub_140fb91e0
 *   0x140fb9565 sub_140fb8fd0
 *   0x140fb95d3 (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f16f58 g_141f16f58 stored
 *   0x1425183a8 g_1425183a8 read|arg 8
 *   0x1425183b0 g_1425183b0 read|write 4
 *   0x1425183b4 g_1425183b4 read 4
 * interface:
 *   signature: i32@rax sub_140fb9460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb9460_0 * */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9460_0) == 80, "");

struct s_140fb9460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9460_32) == 24, "");

// 0x140fb9460 sub_140fb9460 (438 bytes)
// likely: the result (heuristic)
int32_t sub_140fb9460(struct s_140fb9460_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v11, v12, v13, v14, v15, v16;
    uint32_t v5, v10;
    void *v6, *v8;
    struct s_140fb9460_32 *v9;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return 1;
    }
    do {
        v1 = a1->f0x8_8;
        if (v1 != 1) {
            v2 = a1->f0x48_64;
            v3 = a1->f0x20_64;
            v4 = a1->f0x18_64;
            v5 = (((a1->f0x10_32 << 12) + a1->f0xc_32) << 4) + ((uint32_t)v1 & 0xf);
            v6 = *(ptr_u *)&g_1425183a8;
            v7 = ((uint64_t)*(uint32_u *)&g_1425183b0 << 5) + (uint64_t)v6;
            if ((uint64_t)v6 != v7) {
                while (*(uint32_u *)v6 != v5) {
                    v6 = v6 + 32;
                    if ((uint64_t)v6 == v7) break;
                }
            }
            if (((uint64_t)v6 == v7 ? 0 : (uint64_t)v6 + 8) == 0) {
                v8 = *(ptr_u *)&g_1425183a8;
                *(uint64_u *)local_48 = v4;
                *(uint64_u *)&local_48[8] = v3;
                local_38 = v2;
                if ((uint64_t)v8 != v7) {
                    while (*(uint32_u *)v8 != v5) {
                        v8 = v8 + 32;
                        if ((uint64_t)v8 == v7) break;
                    }
                }
                v9 = (struct s_140fb9460_32 *)((uint64_t)v8 == v7 ? 0 : (uint64_t)v8 + 8);
                if (v9 == NULL) {
                    v10 = *(uint32_u *)&g_1425183b0;
                    if (v10 >= *(uint32_u *)&g_1425183b4) {
                        if ((uint8_t)sub_140fb8fd0(&g_1425183a8) == 0 || v10 >= *(uint32_u *)&g_1425183b4) goto L_b19;
                    }
                    v11 = *(uint32_u *)&g_1425183b0;
                    *(uint32_u *)&g_1425183b0 = *(uint32_u *)&g_1425183b0 + 1;
                    v12 = (v11 << 5) + *(uint64_u *)&g_1425183a8;
                    if (v12 == 0) goto L_b19;
                    *(uint32_u *)v12 = v5;
                    v9 = (struct s_140fb9460_32 *)(v12 + 8);
                }
                v13 = local_38;
                *(uint128_u *)v9 = *(uint128_u *)local_48;
                v9->f0x10_64 = v13;
            L_b19:
                v14 = v9 != NULL ? (uint32_t)1 : 52;
            } else {
                v14 = 1;
            }
        } else {
            v14 = sub_140fb91e0(a1->f0xc_32, a1->f0x10_32, (void *)a1 + 80);
        }
        if ((uint32_t)v14 != 1) goto continue_b23;
        v15 = a1->f0x38_64;
        if (v15 != 0) {
            v16 = a1->f0x40_64;
            shadow_0 = (uint64_t)&g_141f16f58;
            ((fn_t)v15)(&shadow_0, 1, v16) /* likely */;
        }
    continue_b23:
        a1 = (struct s_140fb9460_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return 1;
}
