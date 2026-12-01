/* sub_14161fc40 @ 0x14161fc40
 * 293 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161fd10 sub_14135f680
 *   0x14161fd46 sub_141610cc0
 *   0x14161fd55 sub_14137b5a0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161fc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14161fc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2232];
    uint64_t f0x8b8_64; /* struct s_14161fc40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fc40_0) == 2240, "");

struct s_14161fc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fc40_32) == 16, "");

struct s_14161fc40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fc40_33) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14161fc40 sub_14161fc40 (293 bytes)
// likely: that there is no result (heuristic)
void sub_14161fc40(struct s_14161fc40_0 *a1, struct s_14135f680_0 *a2)
{
    struct s_14161fc40_32 *v1;
    uint64_t v2, v7, v8, v9;
    int64_t v3, v6;
    void *v4, *v10;
    struct s_14161fc40_33 *v5;
    struct s_14135f680_0 *v11;
    struct s_14137b5a0_0 *v12;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14161fc40_32 *)a1->f0x8b8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 & (uint64_t)a2;
        v4 = (void *)v1 + 16;
        v5 = v4 + (v3 << 5);
        if (v5->f0x0_64 != -2 && (v5->f0x8_64 & v2) == (uint64_t)v3) {
            v6 = v3;
            for (;;) {
                v7 = v5->f0x8_64;
                if ((v2 & v7) == (uint64_t)v3 && v7 == (uint64_t)a2) {
                    if (v6 < 0) break;
                    v8 = (uint64_t)v1 + 24 + (v6 << 5);
                    goto L_b11;
                }
                v6 = v5->f0x0_64;
                if (v6 == -1) break;
                v5 = v4 + (v6 << 5);
            }
        }
    }
    v8 = 0;
L_b11:
    v9 = v8 == 0 ? 0 : v8 + 8;
    if (v9 != 0) {
        v10 = (void *)(v9 + 8);
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        return;
    }
    if (a2 == NULL) {
        v11 = a2;
    } else {
        sub_14135f680(a2);
        v11 = (struct s_14135f680_0 *)shadow_1;
    }
    local_28 = (uint64_t)a2;
    local_18 = (uint64_t)&shadow_1;
    local_20 = 1;
    local_10 = (uint64_t)&local_28;
    sub_141610cc0((void *)a1 + 2232, (void *)a1 + 2232, &local_18, v11);
    v12 = (struct s_14137b5a0_0 *)local_28;
    if (v12 != NULL) {
        sub_14137b5a0(v12);
    }
    return;
}
