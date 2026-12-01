/* sub_1403ab310 @ 0x1403ab310
 * 212 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ab359 sub_1403ad960
 *   0x1403ab3b1 sub_140324820
 *   0x1403ab3cb sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403ab310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab310_1) == 16, "");

struct s_1403ab310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ab310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab310_0) == 72, "");

// 0x1403ab310 sub_1403ab310 (212 bytes)
// likely: the result (heuristic)
struct s_1403ab310_1 *sub_1403ab310(struct s_1403ab310_0 *a1, struct s_1403ab310_1 *a2, uint32_t a3)
{
    struct s_1403ab310_0 *v1, *v4;
    uint64_t v2, v5, v9, v10;
    uint32_t v3, v6, v8;
    uint8_t v7;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_38 = 0;
    if (a3 == 0) {
        v1 = a1;
    } else {
        v1 = (struct s_1403ab310_0 *)a1->f0x40_64;
    }
    if (v1 == NULL) {
        local_30 = 0;
        local_28 = 0;
        v2 = (uint64_t)&local_30;
        v3 = 2;
    } else {
        if (a1 != NULL) {
            for (;;) {
                v4 = (struct s_1403ab310_0 *)a1->f0x40_64;
                if (v4 == NULL) break;
                a1 = v4;
            }
        }
        v2 = sub_1403ad960(v1, &local_20, a1);
        v3 = 1;
    }
    a2->f0x0_64 = 0;
    a2->f0x0_64 = *(uint64_u *)v2;
    *(uint64_u *)v2 = 0;
    v5 = v2 + 8;
    a2->f0x8_32 = *(uint32_u *)v5;
    a2->f0xc_32 = *(uint32_u *)(v2 + 12);
    *(uint64_u *)v5 = 0;
    v6 = v3 | 4;
    if (((uint8_t)v6 & 2) == 0) {
        v7 = v6;
    } else {
        v8 = v6 & 0xfffffffd;
        local_38 = v8;
        v9 = local_30;
        if (v9 == 0) {
            v7 = v8;
        } else {
            sub_140324820(v9) /* likely */;
            v7 = v8;
        }
    }
    if ((v7 & 1) != 0) {
        local_18 = 0;
        v10 = local_20;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return a2;
}
