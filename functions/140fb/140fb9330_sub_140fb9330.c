/* sub_140fb9330 @ 0x140fb9330
 * 294 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb93ec sub_140fb8fd0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183a8 g_1425183a8 read|arg 8
 *   0x1425183b0 g_1425183b0 read|write 4
 *   0x1425183b4 g_1425183b4 read 4
 * interface:
 *   signature: i32@rax sub_140fb9330(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9330_32) == 24, "");

// 0x140fb9330 sub_140fb9330 (294 bytes)
// likely: the result (heuristic)
int32_t sub_140fb9330(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v6, v12;
    uint32_t v3, v5, v11;
    void *v4, *v8, *v9;
    bool v7;
    struct s_140fb9330_32 *v10;
    uint8_t local_28[16];

    v1 = a6;
    v2 = a5;
    v3 = *(uint32_u *)&g_1425183b0;
    v4 = *(ptr_u *)&g_1425183a8;
    v5 = (((a3 << 12) + a2) << 4) + (a1 & 0xf);
    v6 = ((uint64_t)v3 << 5) + (uint64_t)v4;
    v7 = (uint64_t)v4 == v6;
    if (v7) {
        v8 = v4;
    } else {
        v8 = v4;
        while (*(uint32_u *)v8 != v5) {
            v8 = v8 + 32;
            if ((uint64_t)v8 == v6) break;
        }
    }
    if (((uint64_t)v8 == v6 ? 0 : (uint64_t)v8 + 8) != 0) {
        return 1;
    }
    *(uint64_u *)&local_28[8] = v2;
    *(uint64_u *)local_28 = a4;
    if (v7) {
        v9 = v4;
    } else {
        v9 = v4;
        while (*(uint32_u *)v9 != v5) {
            v9 = v9 + 32;
            if ((uint64_t)v9 == v6) break;
        }
    }
    v10 = (struct s_140fb9330_32 *)((uint64_t)v9 == v6 ? 0 : (uint64_t)v9 + 8);
    if (v10 == NULL) {
        if (v3 < *(uint32_u *)&g_1425183b4) {
            v11 = v3;
        } else {
            if ((uint8_t)sub_140fb8fd0(&g_1425183a8) == 0 || v3 >= *(uint32_u *)&g_1425183b4) {
                return v10 != NULL ? (uint32_t)1 : 52;
            }
            v11 = *(uint32_u *)&g_1425183b0;
            v4 = *(ptr_u *)&g_1425183a8;
        }
        *(uint32_u *)&g_1425183b0 = v11 + 1;
        v12 = ((uint64_t)v11 << 5) + (uint64_t)v4;
        if (v12 == 0) {
            return v10 != NULL ? (uint32_t)1 : 52;
        }
        *(uint32_u *)v12 = v5;
        v10 = (struct s_140fb9330_32 *)(v12 + 8);
    }
    *(uint128_u *)v10 = *(uint128_u *)local_28;
    v10->f0x10_64 = v1;
    return v10 != NULL ? (uint32_t)1 : 52;
}
