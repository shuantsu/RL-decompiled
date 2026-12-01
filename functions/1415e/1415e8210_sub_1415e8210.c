/* sub_1415e8210 @ 0x1415e8210
 * 218 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e8253 sub_141625540
 *   0x1415e8281 sub_141625540
 *   0x1415e82a2 sub_1416253e0
 *   0x1415e82d1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142535470 g_142535470 read 8
 *   0x142535478 g_142535478 read 4
 * interface:
 *   signature: void sub_1415e8210(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e8210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e8210_1) == 177, "");

struct s_1415e8210_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e8210_2) == 24, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x1415e8210 sub_1415e8210 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1415e8210(uint64_t a1, struct s_1415e8210_1 *a2, struct s_1415e8210_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    struct s_141625540_0 *v3;
    uint8_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_20;
    uint8_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a3->f0x10_64;
    v3 = (struct s_141625540_0 *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    if (v1 == 0) {
        v4 = (uint64_t)ret_addr;
    } else {
        sub_141625540(v3, shadow_1, &local_28, /*out rax*/ &v4);
    }
    v5 = a2->f0xb0_8;
    local_20 = 0;
    if (v5 == 0 && a5 >= 2) {
        sub_141625540((void *)v3 + 32, shadow_1, &local_20, /*out rax*/ &v4);
    }
    v6 = (v4 & 0xffffffffffffff00) | 0;
    local_18 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 3) {
        v6 = sub_1416253e0((void *)v3 + 64);
        local_18 = v6;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535470)(*(int32_u *)&g_142535478 + v2, local_30, local_28, local_20, (uint8_t)v6) /* likely */;
    }
    return;
}
