/* sub_1415db1e0 @ 0x1415db1e0
 * 194 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db20d sub_1413c4ca0
 *   0x1415db225 sub_1415b28d0
 *   0x1415db243 sub_1415b03a0
 *   0x1415db254 sub_14157ac90
 *   0x1415db264 sub_1415b17a0
 *   0x1415db287 sub_141543270
 *   0x1415db297 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420373a8 "connect"
 * interface:
 *   signature: i64@rax sub_1415db1e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415db1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415db1e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_0) == 48, "");

struct s_1415db1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415db1e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_32) == 136, "");

struct s_1415db1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415db1e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_33) == 24, "");

struct s_1415db1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415db1e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_35) == 28, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415db1e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_36) == 36, "");

struct s_1415db1e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db1e0_37) == 28, "");

// 0x1415db1e0 sub_1415db1e0 (194 bytes)
// likely: the result (heuristic)
uint64_t sub_1415db1e0(struct s_1415db1e0_0 *a1)
{
    struct s_1415db1e0_35 *v1;
    uint64_t v2;
    struct s_1415db1e0_36 *v3;
    uint32_t v4, v6;
    struct s_1415db1e0_37 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1415db1e0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "connect", 7, 0);
    shadow_1 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = sub_1415b28d0(a1, &shadow_1, 0);
    if ((uint8_t)v2 != 0) {
        sub_1415b03a0(a1, &shadow_0, &shadow_1, 0, 0);
        sub_14157ac90(shadow_0 + 80, a1);
        v2 = sub_1415b17a0(a1, shadow_0, 0);
        v3 = (struct s_1415db1e0_36 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) == 0) {
                v2 = v4;
            } else {
                v3->f0x20_32 = v4 - 1;
                v2 = sub_141543270(v3);
            }
        }
    }
    v5 = (struct s_1415db1e0_37 *)shadow_1;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        v2 = sub_1413c5580(v5);
    }
    return v2;
}
