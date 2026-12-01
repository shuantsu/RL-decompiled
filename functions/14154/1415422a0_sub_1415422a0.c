/* sub_1415422a0 @ 0x1415422a0
 * 376 bytes, 11 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415422cf sub_1414fee50
 *   0x1415422e9 sub_1413c4ca0
 *   0x141542322 (indirect)
 *   0x141542333 sub_1413c5580
 *   0x14154233d sub_1414d8660
 *   0x141542355 sub_141517940
 *   0x141542388 sub_1414fee50
 *   0x1415423a2 sub_1413c4ca0
 *   0x1415423cb sub_1414e0ce0
 *   0x1415423de sub_1413c5580
 *   0x1415423e7 sub_1414d8660
 *   0x1415423ff sub_1415147e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019f90 "onLoad"
 *   0x1420224b4 "loaded"
 * interface:
 *   signature: i64@rax sub_1415422a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415422a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_0) == 40, "");

struct s_1415422a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415422a0_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_1) == 240, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_1415422a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_32) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415422a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_33) == 28, "");

struct s_1415422a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_34) == 28, "");

struct s_1415422a0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_35) == 9, "");

struct s_1415422a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_36) == 1256, "");

struct s_1415422a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_37) == 28, "");

struct s_1415422a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415422a0_38) == 28, "");

// 0x1415422a0 sub_1415422a0 (376 bytes)
// likely: the result (heuristic)
uint64_t sub_1415422a0(struct s_1415422a0_0 *a1, struct s_1415422a0_1 *a2, uint8_t a3)
{
    struct s_1414fee50_0 *v1;
    struct s_1415422a0_33 *v2;
    struct s_1415422a0_34 *v3;
    uint32_t v4, v6, v9;
    struct s_1415422a0_35 *v5;
    struct s_1415422a0_37 *v7;
    struct s_1415422a0_38 *v8;
    uint64_t v10;
    uint8_t local_48;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 2;
    v1 = (struct s_1414fee50_0 *)a2->f0xe8_64;
    local_48 = 2;
    local_40 = a3;
    v2 = (struct s_1415422a0_33 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v1) + 1248), "loaded", 6, 0);
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, (void *)a2 + 232, &shadow_0, &local_48, &shadow_2) /* likely */;
    v3 = (struct s_1415422a0_34 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    sub_1414d8660(&local_48);
    a2->f0x8_64 = a2->f0x8_64 + 32;
    if (a2->f0x8_64 >= a2->f0x18_64) {
        sub_141517940((void *)a2 + 8);
    }
    v5 = (struct s_1415422a0_35 *)a2->f0x8_64;
    if (v5 != NULL) {
        v5->f0x0_8 = 2;
        v5->f0x8_8 = a3;
    }
    v6 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    v7 = (struct s_1415422a0_37 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(a2->f0xe8_64) + 1248), "onLoad", 6, 0);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_1414e0ce0(a2, (void *)a1 + 32, &shadow_0, 1, v6);
    v8 = (struct s_1415422a0_38 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    sub_1414d8660(a2->f0x8_64);
    a2->f0x8_64 = a2->f0x8_64 - 32;
    v10 = a2->f0x8_64;
    if (v10 < a2->f0x10_64) {
        v10 = sub_1415147e0((void *)a2 + 8);
    }
    return v10;
}
