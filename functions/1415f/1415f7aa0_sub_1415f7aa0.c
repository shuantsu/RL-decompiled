/* sub_1415f7aa0 @ 0x1415f7aa0
 * 186 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7ae2 (indirect)
 *   0x1415f7b00 sub_141381390
 *   0x1415f7b12 sub_14135f700
 *   0x1415f7b29 sub_141381390
 *   0x1415f7b3c sub_14150d790
 *   0x1415f7b4b sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022620 "No user event handler interface is installed; Mouse.hide fai..."
 * interface:
 *   signature: void sub_1415f7aa0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7aa0_0) == 48, "");

struct s_1415f7aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7aa0_32) == 136, "");

struct s_1415f7aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f7aa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7aa0_33) == 736, "");

struct s_1415f7aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f7aa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7aa0_34) == 24, "");

struct s_1415f7aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7aa0_35) == 560, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f7aa0 sub_1415f7aa0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7aa0(struct s_1415f7aa0_0 *a1)
{
    struct s_1415f7aa0_35 *v1;
    void *v2, *v3;
    uint64_t v4, v6;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v7;
    uint32_t local_18;
    uint8_t local_14;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v2 = (void *)v1->f0x228_64;
    if (v2 != NULL) {
        local_14 = 0;
        local_10 = 0;
        local_18 = 21;
        VCALL(v2, 1)(v2, v1, &local_18) /* likely */;
        return;
    }
    v3 = (void *)v1 + 16;
    v4 = sub_141381390(v3, &shadow_0);
    v5 = (struct s_14135f700_0 *)shadow_0;
    v6 = *(uint64_u *)v4;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    if (v6 != 0) {
        sub_14150d790(*(uint64_u *)sub_141381390(v3, &shadow_0) + 24, "No user event handler interface is installed; Mouse.hide failed.") /* likely */;
        v7 = (struct s_14135f700_0 *)shadow_0;
        if (v7 != NULL) {
            sub_14135f700(v7);
        }
    }
    return;
}
