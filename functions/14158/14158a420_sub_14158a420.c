/* sub_14158a420 @ 0x14158a420
 * 332 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158a46b sub_141625540
 *   0x14158a497 sub_141626760
 *   0x14158a4c3 sub_141626760
 *   0x14158a4ef sub_141626760
 *   0x14158a50e sub_1416253e0
 *   0x14158a54d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531990 g_142531990 read 8
 *   0x142531998 g_142531998 read 4
 * interface:
 *   signature: void sub_14158a420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158a420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158a420_1) == 177, "");

struct s_14158a420_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158a420_2) == 24, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x14158a420 sub_14158a420 (332 bytes)
// likely: that there is no result (heuristic)
void sub_14158a420(uint64_t a1, struct s_14158a420_1 *a2, struct s_14158a420_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4, v8;
    struct s_141625540_0 *v3;
    uint8_t v5, v6, v7;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;
    uint8_t local_18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a5;
    v2 = a3->f0x10_64;
    v3 = (struct s_141625540_0 *)a6;
    local_48 = (uint64_t)a2;
    local_40 = a4;
    local_38 = 0;
    if (v1 == 0) {
        v4 = (uint64_t)ret_addr;
    } else {
        sub_141625540(v3, &a5, &local_38, /*out rax*/ &v4);
    }
    v5 = a2->f0xb0_8;
    local_30 = 0;
    if (v5 == 0 && v1 >= 2) {
        sub_141626760((void *)v3 + 32, &a5, &local_30, /*out rax*/ &v4);
    }
    v6 = a2->f0xb0_8;
    local_28 = 255;
    if (v6 == 0 && v1 >= 3) {
        sub_141626760((void *)v3 + 64, &a5, &local_28, /*out rax*/ &v4);
    }
    v7 = a2->f0xb0_8;
    local_20 = 7;
    if (v7 == 0 && v1 >= 4) {
        sub_141626760((void *)v3 + 96, &a5, &local_20, /*out rax*/ &v4);
    }
    v8 = (v4 & 0xffffffffffffff00) | 0;
    local_18 = 0;
    if (a2->f0xb0_8 == 0 && v1 >= 5) {
        v8 = sub_1416253e0((void *)v3 + 128);
        local_18 = v8;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531990)(*(int32_u *)&g_142531998 + v2, local_40, local_38, local_30, local_28, local_20, (uint8_t)v8) /* likely */;
    }
    return;
}
