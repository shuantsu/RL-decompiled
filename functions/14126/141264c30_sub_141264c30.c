/* sub_141264c30 @ 0x141264c30
 * 154 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264c45 __chkstk
 *   0x141264c71 ossl_policy_data_new
 *   0x141264c9a ossl_policy_level_add_node
 *   0x141264ca7 sub_1412998e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141264c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ba750_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264c30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141264c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264c30_3) == 8, "");

struct s_1412ba750_0; /* likely: accessed elsewhere (types.h) */

struct s_141264c30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412376e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264c30_32) == 16, "");

struct s_141264c30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264c30_33) == 24, "");

struct s_141264c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264c30_34) == 24, "");

struct s_1412ba750_3; /* likely: accessed elsewhere (types.h) */

// 0x141264c30 sub_141264c30 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141264c30(struct s_1412ba750_0 *a1, void *a2, struct s_1412376e0_0 *a3, struct s_141264c30_3 *a4, uint64_t a5)
{
    struct s_1412ba750_3 *v1;
    struct s_141264c30_32 *v2;
    struct s_141264c30_33 *v3;
    uint64_t v4;

    v1 = (struct s_1412ba750_3 *)a5;
    __chkstk();
    v2 = (struct s_141264c30_32 *)a4->f0x0_64;
    if (a3 == NULL) {
        a3 = (struct s_1412376e0_0 *)v2->f0x8_64;
    }
    v3 = (struct s_141264c30_33 *)ossl_policy_data_new(0, a3, v2->f0x0_32 & 0x10);
    if (v3 != NULL) {
        v4 = *(uint64_u *)(*(uint64_u *)a2 + 16);
        v3->f0x0_32 = v3->f0x0_32 | 4;
        v3->f0x10_64 = v4;
        if (ossl_policy_level_add_node(a1, v3, a4, v1) != 0) {
            return 1;
        }
        sub_1412998e0(v3);
    }
    return 0;
}
