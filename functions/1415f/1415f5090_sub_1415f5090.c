/* sub_1415f5090 @ 0x1415f5090
 * 201 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f5107 sub_14146b4b0
 *   0x1415f511d sub_1414691f0
 *   0x1415f512f sub_14135f700
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021760 "dynamic"
 *   0x142021768 "input"
 * interface:
 *   signature: void sub_1415f5090(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f5090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f5090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5090_0) == 104, "");

struct s_1415f5090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f5090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5090_32) == 232, "");

struct s_1415f5090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1415f5090_34 * */
    uint8_t _pad_0xe0[107];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5090_33) == 332, "");

struct s_1415f5090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5090_34) == 162, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f5090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5090_35) == 162, "");

// 0x1415f5090 sub_1415f5090 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1415f5090(struct s_1415f5090_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f5090_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    struct s_14135f700_0 *v7;
    struct s_1415f5090_35 *v8;
    struct s_1415f5090_34 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415f5090_32 *)a1->f0x60_64;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("dynamic" + v3)) goto continue_1415f50c3;
        v4 = 0;
        do {
            if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("input" + v4)) {
                v5 = v1->f0xe0_64 + 331;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                return;
            }
            v4 = v4 + 1;
        } while (v4 != 6);
        if ((uint8_t)sub_14146b4b0(v1) == 0) {
            v6 = sub_1414691f0(v1, &shadow_0);
            v7 = (struct s_14135f700_0 *)shadow_0;
            v8 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
            v8->f0xa0_16 = v8->f0xa0_16 & 0xfffe;
        }
        v5 = v1->f0xe0_64 + 331;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        return;
    continue_1415f50c3:
        if (v3 == 7) {
            v9 = *(ptr_u *)(v1->f0xe0_64 + 216);
            if (v9 == NULL) {
                v5 = v1->f0xe0_64 + 331;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                return;
            }
            v9->f0xa0_16 = v9->f0xa0_16 | 1;
            v5 = v1->f0xe0_64 + 331;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            return;
        }
        v3 = v3 + 1;
    }
}
