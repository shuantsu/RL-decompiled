/* sub_14150efc0 @ 0x14150efc0
 * 288 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150f005 sub_141517940
 *   0x14150f055 sub_1413c4ca0
 *   0x14150f090 sub_1414e0de0
 *   0x14150f0a0 sub_1413c5580
 *   0x14150f0ae sub_1414e77a0
 *   0x14150f0c6 sub_1415147e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019f90 "onLoad"
 * globals:
 *   0x1420212a0 g_1420212a0 arg|stored
 * interface:
 *   signature: void sub_14150efc0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150efc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150efc0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150efc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_1) == 240, "");

struct s_14150efc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_0) == 148, "");

struct s_14150efc0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_32) == 9, "");

struct s_14150efc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150efc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_33) == 48, "");

struct s_14150efc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150efc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_34) == 32, "");

struct s_14150efc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150efc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_36) == 28, "");

struct s_14150efc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150efc0_37) == 28, "");

// 0x14150efc0 sub_14150efc0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14150efc0(struct s_14150efc0_0 *a1, struct s_14150efc0_1 *a2, uint8_t a3)
{
    struct s_14150efc0_32 *v1, *v6;
    uint32_t v2, v5;
    struct s_14150efc0_36 *v3;
    struct s_14150efc0_37 *v4;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x90_32 = (int32_t)-(int32_t)(a3 != 0) + 3;
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v1 = (struct s_14150efc0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0x0_8 = 2;
        v1->f0x8_8 = a3;
    }
    v2 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v3 = (struct s_14150efc0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "onLoad", 6, 0);
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if ((uint64_t)a1 != 0xffffffffffffffe0) {
        local_10 = 1;
        local_18 = (uint64_t)&g_1420212a0;
        local_c = v2;
        sub_1414e0de0(a2, (void *)a1 + 32, &shadow_0, &local_18);
    }
    v4 = (struct s_14150efc0_37 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (struct s_14150efc0_32 *)a2->f0x8_64;
    if (v6->f0x0_8 >= 5) {
        sub_1414e77a0(v6);
    }
    a2->f0x8_64 = a2->f0x8_64 - 32;
    if (a2->f0x8_64 < a2->f0x10_64) {
        sub_1415147e0((void *)a2 + 8);
    }
    return;
}
