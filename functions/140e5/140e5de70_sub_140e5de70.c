/* sub_140e5de70 @ 0x140e5de70
 * 381 bytes, 12 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5dea7 (indirect)
 *   0x140e5dee5 sub_140303d60
 *   0x140e5def8 sub_140e29d00
 *   0x140e5defd sub_140e37070
 *   0x140e5df02 sub_14044c860
 *   0x140e5df27 (indirect)
 *   0x140e5df31 sub_14030ad50
 *   0x140e5df3c sub_140e37070
 *   0x140e5df5b sub_1402d7bd0
 *   0x140e5df7c sub_140324c10
 *   0x140e5dfb2 sub_14030ad50
 *   0x140e5dfbd sub_140303d60
 *   0x140e5dfc9 sub_14030ad50
 *   0x140e5dfd4 sub_14030ad50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5de70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5de70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5de70_1) == 16, "");

struct s_140e5de70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5de70_32) == 120, "");

// 0x140e5de70 sub_140e5de70 (381 bytes)
// likely: that there is no result (heuristic)
void sub_140e5de70(uint64_t a1, struct s_140e5de70_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v11;
    struct s_140e5de70_32 *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if (a2->f0x8_64 == 0) {
        sub_14030ad50(a2);
        return;
    }
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        sub_14030ad50(a2);
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        sub_14030ad50(a2);
        return;
    }
    shadow_3 = (uint64_t)&local_60;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_28 = 0;
    sub_140303d60(local_40, a2);
    sub_140e29d00(a1, local_40, &local_60);
    sub_140e37070();
    if (a3 <= sub_14044c860()) {
        v2 = (void *)a2->f0x0_64;
        shadow_3 = 0;
        VCALL(v2, 69)(v2, 0, a2, 0, 0) /* likely */;
        sub_14030ad50(a2);
        return;
    }
    v3 = (struct s_140e5de70_32 *)sub_140e37070();
    v4 = v3->f0x70_32;
    v5 = v4 + 1;
    v3->f0x70_32 = v5;
    v6 = v3->f0x74_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 40);
        v3->f0x74_32 = v7;
        v8 = v3->f0x68_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v3->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 * 5) << 3, 8) /* likely */;
        }
    }
    v9 = (int64_t)v4 * 40;
    v10 = v3->f0x68_64 + v9;
    *(uint128_u *)v10 = 0;
    *(uint128_u *)(v10 + 16) = 0;
    *(uint64_u *)(v10 + 32) = 0;
    v11 = (void *)(v3->f0x68_64 + v9);
    sub_14030ad50(v11);
    sub_140303d60(v11, a2);
    *(uint64_u *)(v11 + 32) = a3;
    sub_14030ad50(a2);
    return;
}
