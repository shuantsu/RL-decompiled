/* sub_14160f270 @ 0x14160f270
 * 280 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f2f1 sub_141543270
 *   0x14160f35b sub_14157ac90
 *   0x14160f36e sub_14160f540
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14160f270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f270_32) == 36, "");

struct s_14160f270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f270_33) == 24, "");

// 0x14160f270 sub_14160f270 (280 bytes)
// likely: the result (heuristic)
void *sub_14160f270(void *a1, void *a2, void *a3)
{
    struct s_14160f270_32 *v1;
    bool v2;
    uint64_t v3, v4;
    uint32_t v5;
    void *v6, *v7;
    int64_t v8, v10;
    struct s_14160f270_33 *v9;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a3;
    shadow_0 = (uint64_t)v1;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = 8;
    v4 = 5381;
    do {
        v4 = v4 * 0x1003f + *(uint8_t *)(local_28 + v3 + 47);
        v3 = v3 - 1;
    } while (v3 != 0);
    if (!v2 && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v5 = v1->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v1->f0x20_32 = v5 - 1;
            sub_141543270(v1);
        }
    }
    v6 = *(ptr_u *)a1;
    if (v6 == NULL) {
        v7 = (void *)sub_14160f540(a1, a2, a3, v4);
        return v7;
    }
    v8 = *(uint64_u *)(v6 + 8) & v4;
    v9 = v6 + ((v8 + ((v8 + 1) << 1)) << 3);
    if (v9->f0x0_64 == -2 || v9->f0x8_64 != (uint64_t)v8) {
        v7 = (void *)sub_14160f540(a1, a2, a3, v4);
        return v7;
    }
    v10 = v8;
    for (; v9->f0x8_64 != (uint64_t)v8 || v9->f0x10_64 != *(uint64_u *)a3; v9 = (uint64_t)v6 + ((v10 + ((v10 + 1) << 1)) << 3)) {
        v10 = v9->f0x0_64;
        if (v10 == -1) {
            v7 = (void *)sub_14160f540(a1, a2, a3, v4);
            return v7;
        }
    }
    if (v10 >= 0) {
        v7 = (void *)sub_14157ac90(v6 + ((v10 + ((v10 + 2) << 1)) << 3), *(uint64_u *)a3);
        return v7;
    }
    v7 = (void *)sub_14160f540(a1, a2, a3, v4);
    return v7;
}
