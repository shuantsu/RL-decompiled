/* sub_14155fe50 @ 0x14155fe50
 * 178 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155fe9d sub_1413c4ca0
 *   0x14155febd sub_14161efc0
 *   0x14155fecd sub_1413c5580
 *   0x14155feec sub_141650600
 *   0x14155fef7 sub_141650390
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155fe50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155fe50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155fe50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_0) == 48, "");

struct s_14155fe50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_1) == 24, "");

struct s_14155fe50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155fe50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_32) == 136, "");

struct s_14155fe50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155fe50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_33) == 24, "");

struct s_14155fe50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155fe50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_35) == 28, "");

struct s_14155fe50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fe50_36) == 28, "");

// 0x14155fe50 sub_14155fe50 (178 bytes)
// likely: that there is no result (heuristic)
void sub_14155fe50(struct s_14155fe50_0 *a1, struct s_14155fe50_1 *a2)
{
    struct s_14155fe50_32 *v1;
    void *v2;
    struct s_14155fe50_34 *v3;
    uint64_t v4;
    struct s_14155fe50_35 *v5;
    struct s_14155fe50_36 *v6;
    uint32_t v7, v8;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14155fe50_32 *)a1->f0x28_64;
    v2 = (void *)a2->f0x10_64;
    local_28 = 5;
    local_20 = 0;
    local_18 = (uint64_t)a2;
    v3 = *(ptr_u *)(v1->f0x80_64 + 16);
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(v2 + v4) != 0);
    v5 = (struct s_14155fe50_35 *)sub_1413c4ca0(v3->f0x1f8_64, v2, v4, 0);
    shadow_0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_14161efc0(a1, &shadow_0, &local_28, 2);
    v6 = (struct s_14155fe50_36 *)shadow_0;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = local_28;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
