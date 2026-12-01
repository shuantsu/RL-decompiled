/* sub_140eeaeb0 @ 0x140eeaeb0
 * 551 bytes, 6 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeaefc (indirect)
 *   0x140eeaf16 (indirect)
 *   0x140eeaf60 (indirect)
 *   0x140eeaf8d (indirect)
 *   0x140eeafc3 (indirect)
 *   0x140eeaff0 (indirect)
 *   0x140eeb025 (indirect)
 *   0x140eeb052 (indirect)
 *   0x140eeb090 (indirect)
 *   0x140eeb0b2 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 * interface:
 *   signature: void sub_140eeaeb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeaeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140eeaeb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeaeb0_0) == 152, "");

struct s_140eeaeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeaeb0_32) == 112, "");

// 0x140eeaeb0 sub_140eeaeb0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_140eeaeb0(struct s_140eeaeb0_0 *a1)
{
    struct s_140eeaeb0_32 *v1;
    uint64_t v2, v5, v8, v15;
    void *v3, *v4, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140eeaeb0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1424f69b0 != 0) {
        shadow_0 = 0;
        v2 = VCALL(&v1->f0x68_64, 1)((void *)v1 + 104) /* likely */;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 153)(v3, *(uint64_u *)v2, 0) /* likely */;
        v4 = (void *)a1 + 32;
        v5 = 0;
        do {
            local_68 = *(uint128_u *)(v4 - 32);
            v6 = v5 + 1;
            v7 = *(ptr_u *)&g_1424f43b0;
            v8 = (uint32_t)v5;
            VCALL(v7, 93)(v7, 0, v8, 0.0, 1, v6, 0x3f800000) /* likely */;
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 176)(v9, 1, &local_68, 0, 0, 0, 0) /* likely */;
            local_68 = *(uint128_u *)(v4 - 16);
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 93)(v10, 1, v8, 0.0, 2, v6, 0x3f800000) /* likely */;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 176)(v11, 1, &local_68, 0, 0, 0, 0) /* likely */;
            local_68 = *(uint128_u *)v4;
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 93)(v12, 2, v8, 0.0, 3, v6, 0x3f800000) /* likely */;
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 176)(v13, 1, &local_68, 0, 0, 0, 0) /* likely */;
            v4 = v4 + 48;
            v5 = v6;
        } while (v6 < 3);
        local_58 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_48 = 0xffffffff;
        local_40 = 0;
        v14 = (void *)(a1->f0x90_64 + 104);
        v15 = VCALL(v14, 1)(v14) /* likely */;
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 63)(v16, *(uint64_u *)v15, 1, &local_58) /* likely */;
    }
    return;
}
