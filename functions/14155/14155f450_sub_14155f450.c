/* sub_14155f450 @ 0x14155f450
 * 186 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155f475 sub_141570ec0
 *   0x14155f49b sub_14157f2e0
 *   0x14155f4be sub_1413c4fb0
 *   0x14155f4d3 sub_1413c5580
 *   0x14155f4e4 sub_1413c5580
 *   0x14155f4f4 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14155f450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155f450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155f450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155f450_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f450_0) == 80, "");

struct s_14155f450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155f450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f450_32) == 136, "");

struct s_14155f450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155f450_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f450_33) == 24, "");

struct s_14155f450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f450_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f450_35) == 28, "");

// 0x14155f450 sub_14155f450 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14155f450(struct s_14155f450_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14155f450_35 *v3, *v4;
    uint32_t v5, v6;
    uint8_t local_98[128];

    v1 = sub_141570ec0(a1);
    v2 = sub_14157f2e0(local_98, 128, a1->f0x48_64, (uint32_t)v1, 0, 1, 0);
    v3 = (struct s_14155f450_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), local_98, v2);
    v3->f0x18_32 = v3->f0x18_32 + 2;
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a2 = v3;
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
