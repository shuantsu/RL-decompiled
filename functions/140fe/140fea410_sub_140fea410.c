/* sub_140fea410 @ 0x140fea410
 * 401 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fea449 EnterCriticalSection (import)
 *   0x140fea46b sub_141050da0
 *   0x140fea49b LeaveCriticalSection (import)
 *   0x140fea4fc sub_140fe9690
 *   0x140fea529 sub_141051100
 *   0x140fea537 LeaveCriticalSection (import)
 *   0x140fea56f sub_141050ec0
 *   0x140fea579 sub_140fed180
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: i32@rax sub_140fea410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea410_1) == 12, "");

struct s_140feaeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fea410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea410_32) == 108, "");

struct s_141051100_2; /* likely: accessed elsewhere (types.h) */

struct s_140fed180_0; /* likely: accessed elsewhere (types.h) */

// 0x140fea410 sub_140fea410 (401 bytes)
// likely: the result (heuristic)
int32_t sub_140fea410(struct s_140feaeb0_0 *a1, struct s_140fea410_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v2, v5, v11;
    void *v3;
    struct s_140fea410_32 *v4;
    uint8_t v6;
    uint128_t v7, v8, v9, v10;
    struct s_140fed180_0 *v12;
    struct s_141051100_2 *v13;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    EnterCriticalSection(&g_142518d00) /* likely */;
    local_88 = v1;
    local_80 = 0;
    v3 = (void *)a1 + 160;
    local_84 = v2;
    v4 = (struct s_140fea410_32 *)sub_141050da0(v3, &local_88);
    if (v4 == NULL) {
        v5 = a3;
    } else {
        v4->f0x5c_32 = v4->f0x5c_32 + 1;
        v4->f0x68_32 = v4->f0x68_32 + 1;
        if (a3 == 2 || (v4->f0x60_8 & 4) != 0) {
            LeaveCriticalSection(&g_142518d00) /* likely */;
            return 1;
        }
        v5 = 3;
    }
    LeaveCriticalSection(&g_142518d00) /* likely */;
    v6 = a5;
    v7 = *(uint128_u *)((void *)a2 + 16);
    local_78 = *(uint128_u *)a2;
    v8 = *(uint128_u *)((void *)a2 + 32);
    shadow_0 = 0;
    local_68 = v7;
    v9 = *(uint128_u *)((void *)a2 + 48);
    local_58 = v8;
    v10 = *(uint128_u *)((void *)a2 + 64);
    local_48 = v9;
    local_38 = v10;
    v11 = (uint32_t)sub_140fe9690(a1, &local_78, &shadow_0, v5, a4, v6);
    if (v11 != 1) {
        if (v11 != 69) {
            v12 = (struct s_140fed180_0 *)shadow_0;
            if (v12 != NULL) {
                local_88 = v1;
                local_84 = v2;
                local_80 = 0;
                sub_141050ec0(v3, &local_88);
                sub_140fed180(v12, 0);
            }
        }
    } else {
        v13 = (struct s_141051100_2 *)shadow_0;
        local_88 = v1;
        local_84 = v2;
        local_80 = 0;
        sub_141051100(v3, &local_88, v13);
    }
    return v11;
}
