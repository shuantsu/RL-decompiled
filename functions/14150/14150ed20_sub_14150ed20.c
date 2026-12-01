/* sub_14150ed20 @ 0x14150ed20
 * 286 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ed50 sub_141517940
 *   0x14150edb4 sub_1413c4ca0
 *   0x14150edee sub_1414e0de0
 *   0x14150edfe sub_1413c5580
 *   0x14150ee0c sub_1414e77a0
 *   0x14150ee24 sub_1415147e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019ef4 "onData"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * interface:
 *   signature: void sub_14150ed20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150ed20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150ed20_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150ed20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_1) == 240, "");

struct s_14150ed20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14150ed20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_32) == 16, "");

struct s_14150ed20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_33) == 28, "");

struct s_14150ed20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150ed20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_34) == 48, "");

struct s_14150ed20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150ed20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_35) == 32, "");

struct s_14150ed20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_36) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150ed20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_37) == 28, "");

struct s_14150ed20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ed20_38) == 28, "");

// 0x14150ed20 sub_14150ed20 (286 bytes)
// likely: that there is no result (heuristic)
void sub_14150ed20(void *a1, struct s_14150ed20_1 *a2, void *a3)
{
    struct s_14150ed20_32 *v1, *v8;
    struct s_14150ed20_33 *v2;
    void *v3;
    uint32_t v4, v7;
    struct s_14150ed20_37 *v5;
    struct s_14150ed20_38 *v6;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_14150ed20_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x0_8 = 5;
        v2 = *(ptr_u *)a3;
        v1->f0x8_64 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
    }
    v3 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 32);
    v4 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v5 = (struct s_14150ed20_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onData", 6, 0);
    shadow_0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (v3 != NULL) {
        local_10 = 1;
        local_18 = (uint64_t)&g_1420212a0;
        local_c = v4;
        sub_1414e0de0(a2, v3, &shadow_0, &local_18);
    }
    v6 = (struct s_14150ed20_38 *)shadow_0;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_14150ed20_32 *)a2->f0x8_64;
    if (v8->f0x0_8 >= 5) {
        sub_1414e77a0(v8);
    }
    a2->f0x8_64 = a2->f0x8_64 - 32;
    if (a2->f0x8_64 < a2->f0x10_64) {
        sub_1415147e0((void *)a2 + 8);
    }
    return;
}
