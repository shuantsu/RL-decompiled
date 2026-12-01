/* sub_140319bf0 @ 0x140319bf0
 * 391 bytes, 21 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140319c1d TryEnterCriticalSection (import)
 *   0x140319c2a EnterCriticalSection (import)
 *   0x140319c6b sub_1402d86e0
 *   0x140319cae (indirect)
 *   0x140319cc0 sub_1402d86e0
 *   0x140319d43 sub_140320880
 *   0x140319d4e sub_140318940
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140319bf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140319bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319bf0_0) == 84, "");

struct s_140319bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319bf0_32) == 28, "");

struct s_140319bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319bf0_33) == 76, "");

// 0x140319bf0 sub_140319bf0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140319bf0(struct s_140319bf0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    int32_t v4, v7, v9;
    struct s_140319bf0_33 *v5;
    uint32_t v6, v8;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_64;
    shadow_0 = v1;
    v2 = v1 + 8;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    v3 = (void *)a1 + 40;
    local_58 = (uint64_t)v3;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 56;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x50_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v4 = local_3c;
    }
    local_30 = (uint64_t)v3;
    local_28 = (uint64_t)v3;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v4 < 0 || v4 >= *(int32_u *)(local_48 + 24)) break;
        local_68 = *(uint128_u *)(*(uint64_u *)local_58 + (int64_t)v4 * 40 + 16);
        VCALL(a1, 17)(a1, &local_68) /* likely */;
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v4 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        sub_140318940(v3, 0);
        LeaveCriticalSection(v2) /* likely */; return;
    }
    v5 = (struct s_140319bf0_33 *)local_28;
    v6 = v5->f0x8_32 - v5->f0x34_32;
    if (v6 < 4) {
        v7 = 1;
    } else {
        v8 = v6 >> 1;
        v7 = (uint32_t)1 << ((uint8_t)((32 - clz32(v8 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v8 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v6 < 1) {
        sub_140318940(v3, 0);
        LeaveCriticalSection(v2) /* likely */; return;
    }
    v9 = v5->f0x48_32;
    if (v9 != 0) {
        if (v9 >= v7 && v9 <= v7) {
            sub_140318940(v3, 0);
            LeaveCriticalSection(v2) /* likely */; return;
        }
    }
    v5->f0x48_32 = v7;
    sub_140320880(v5);
    sub_140318940(v3, 0);
    LeaveCriticalSection(v2) /* likely */; return;
}
