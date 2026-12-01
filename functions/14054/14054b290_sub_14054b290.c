/* sub_14054b290 @ 0x14054b290
 * 318 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054b2fe sub_140324c10
 *   0x14054b335 sub_140303d60
 *   0x14054b375 (indirect)
 *   0x14054b393 sub_140300700
 *   0x14054b3aa sub_140324820
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14054b290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054b290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b290_0) == 108, "");

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x14054b290 sub_14054b290 (318 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14054b290(struct s_14054b290_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v14;
    struct s_14030ad50_0 *v3, *v13, *v15;
    void *v4, *v8, *v9;
    int32_t v5, v6, v7, v10, v11;
    bool v12;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x68_32 <= a2) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + a1->f0x60_64;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((uint64_t)&local_38 == v1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (void *)(v1 + 8);
        v5 = *(uint32_u *)v4;
        if (v5 < 1) {
            v2 = 0;
            v3 = NULL;
        } else {
            local_30 = 0;
            local_2c = v5;
            v3 = (struct s_14030ad50_0 *)sub_140324c10(0, (uint32_t)(v5 << 5), 8) /* likely */;
            local_38 = (uint64_t)v3;
            v6 = *(uint32_u *)v4;
            if (v6 < 1) {
                v2 = (uint32_t)v6;
            } else {
                v7 = 0;
                v8 = (void *)v3 + 24;
                do {
                    v9 = (void *)(((int64_t)v7 << 5) + *(uint64_u *)v1);
                    *(uint32_u *)(v8 - 8) = 0;
                    *(uint64_u *)v8 = 0;
                    sub_140303d60(v8 - 24, v9);
                    v10 = v7 + 1;
                    v11 = *(uint32_u *)v4;
                    v7 = v10;
                    v8 = v8 + 32;
                } while (v7 < v11);
                v2 = (uint32_t)v11;
            }
        }
        local_30 = v2;
    }
    v12 = (int32_t)v2 < 1;
    if (!v12) {
        shadow_0 = 0;
        v13 = v3;
        v14 = (uint32_t)v2;
        do {
            VCALL(a1, 69)(a1, 0, v13, a3, 0) /* likely */;
            v13 = (void *)v13 + 32;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    if (!v12) {
        v15 = v3;
        do {
            sub_140300700(v15);
            v15 = (void *)v15 + 32;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
