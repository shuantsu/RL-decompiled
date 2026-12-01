/* sub_141319560 @ 0x141319560
 * 244 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141319570 __chkstk
 *   0x14131958f sub_14028ee20
 *   0x1413195e1 sub_141215320
 *   0x14131960e sub_141215320
 *   0x141319634 (indirect)
 *   0x14131963e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f84888 "potential"
 *   0x141f84898 "iteration"
 * interface:
 *   signature: void sub_141319560(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_141319560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319560_32) == 112, "");

struct s_141319560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319560_33) == 40, "");

struct s_141319560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141319560_34) == 40, "");

// 0x141319560 sub_141319560 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141319560(uint32_t a1, uint32_t a2, struct s_14028ee20_0 *a3)
{
    struct s_141319560_32 *v1;
    struct s_141319560_33 *v2;
    struct s_141319560_34 *v3;
    uint32_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    __chkstk();
    local_d8 = a1;
    local_d0 = a2;
    v1 = (struct s_141319560_32 *)sub_14028ee20(a3);
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    v2 = (struct s_141319560_33 *)sub_141215320(local_c8, "potential", &local_d8);
    *(uint128_u *)local_98 = *(uint128_u *)v2;
    *(uint128_u *)local_88 = *(uint128_u *)((void *)v2 + 16);
    local_78 = v2->f0x20_64;
    v3 = (struct s_141319560_34 *)sub_141215320(local_c8, "iteration", &local_d0);
    *(uint128_u *)local_70 = *(uint128_u *)v3;
    *(uint128_u *)local_60 = *(uint128_u *)((void *)v3 + 16);
    local_50 = v3->f0x20_64;
    ((fn_t)v1->f0x60_64)(local_98, v1->f0x68_64, &local_d0) /* likely */;
    return;
}
