/* sub_1409b70c0 @ 0x1409b70c0
 * 177 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b70ff sub_1402d86e0
 *   0x1409b715a sub_14032f2c0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409b70c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b70c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b70c0_0) == 44, "");

struct s_14032f2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b70c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b70c0_32) == 28, "");

// 0x1409b70c0 sub_1409b70c0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1409b70c0(struct s_1409b70c0_0 *a1, struct s_14032f2c0_0 *a2)
{
    int32_t v1;
    void *v2;
    uint128_t v3;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint8_t local_14[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_30 = (uint64_t)a1;
    local_28 = 0;
    local_24 = 1;
    local_20 = (uint64_t)a1 + 16;
    local_18 = 0xffffffff;
    *(uint64_u *)local_14 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
    L_b2:
        if (v1 < 0) {
            return;
        }
        if (v1 >= *(int32_u *)(local_20 + 24)) {
            return;
        }
        v2 = *(ptr_u *)(*(uint64_u *)local_30 + (int64_t)v1 * 24 + 8);
        if (v2 != NULL) {
            v3 = *(uint128_u *)(v2 + 144);
            local_38 = (uint64_t)v2;
            local_48 = v3;
            sub_14032f2c0(a2, shadow_0, &local_48, 0);
        }
        local_18 = local_18 & ~local_24;
    }
    sub_1402d86e0(&local_28);
    v1 = *(uint32_u *)local_14;
    goto L_b2;
}
