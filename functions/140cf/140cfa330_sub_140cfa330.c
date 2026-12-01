/* sub_140cfa330 @ 0x140cfa330
 * 449 bytes, 24 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f18c0, unwind sub_1419f18f0
 * calls:
 *   0x140cfa3a3 sub_14038e7a0
 *   0x140cfa3cc sub_14038e7a0
 *   0x140cfa40b (indirect)
 *   0x140cfa447 sub_14038f780
 *   0x140cfa477 sub_14038f780
 *   0x140cfa48a sub_140cd8c80
 *   0x140cfa497 sub_1403378d0
 *   0x140cfa4a7 sub_140cfbe10
 *   0x140cfa4c8 (indirect)
 *   0x140cfa4da __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfa330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfa330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfa330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa330_1) == 12, "");

struct s_140cfa330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa330_0) == 136, "");

struct s_140cfa330_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa330_2) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfa330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa330_32) == 136, "");

struct s_140cfa330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa330_33) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfa330 sub_140cfa330 (449 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfa330(struct s_140cfa330_0 *a1, struct s_140cfa330_1 *a2, struct s_140cfa330_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1403378d0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v7, *v9, *v10, *v11, *v14;
    struct s_140cfa330_32 *v5;
    uint64_t v6, v12;
    struct s_140cfa330_33 *v8;
    struct s_1403b9410_1 *v13;
    uint32_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint8_t local_188[4];
    uint64_t local_180;
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    v1 = (struct s_1403378d0_0 *)a5;
    local_1a8 = 0;
    local_190 = 0;
    *(uint32_u *)local_188 = 0;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 10) {
        v2 = 0;
        v3 = 0;
    } else {
        if (a3->f0x8_32 == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)a3->f0x0_64;
        }
        v5 = (struct s_140cfa330_32 *)sub_14038e7a0(local_d8, v4);
        local_1a8 = 1;
        v6 = v5->f0x80_64;
        if (a2->f0x8_32 == 0) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = (void *)a2->f0x0_64;
        }
        v8 = (struct s_140cfa330_33 *)sub_14038e7a0(local_168, v7);
        local_1a8 = 3;
        v9 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v9, 37)(v9, a1->f0x80_64, local_1a0, v8->f0x80_64, v6, a4, 0) /* likely */ == 0) {
            v2 = 3;
            v3 = 0;
        } else {
            v2 = 3;
            v3 = 1;
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        v2 = v2 & 0xfffffffd;
        v10 = (void *)local_e8;
        if (v10 != NULL) {
            *(uint8_t *)v10 = 0;
            if (local_e8 != (uint64_t)local_168) {
                sub_14038f780();
            }
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v11 = (void *)local_58;
        if (v11 != NULL) {
            *(uint8_t *)v11 = 0;
            if (local_58 != (uint64_t)local_d8) {
                sub_14038f780();
            }
        }
    }
    if (v3 == 0) {
        v12 = 0;
    } else {
        v13 = (struct s_1403b9410_1 *)a1->f0x40_64;
        if (v1 == NULL) {
            v1 = (struct s_1403378d0_0 *)sub_140cd8c80();
        }
        v12 = sub_140cfbe10(v13, local_1a0, sub_1403378d0(v1, 0));
    }
    if ((*(uint8_t *)local_188 & 0x40) != 0) {
        v14 = (void *)local_190;
        VCALL(v14, 2)(v14, local_1a0, local_180) /* likely */;
    }
    return v12;
}
