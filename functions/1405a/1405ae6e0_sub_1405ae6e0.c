/* sub_1405ae6e0 @ 0x1405ae6e0
 * 476 bytes, 3 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ae74d (indirect)
 *   0x1405ae7bd sub_1405ba550
 *   0x1405ae7de sub_1405ba550
 *   0x1405ae80f sub_1405ba550
 *   0x1405ae833 sub_1405ba550
 *   0x1405ae876 sub_1405c3f60
 *   0x1405ae886 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422c8da8 g_1422c8da8 read|write 4
 *   0x1422c8dc0 g_1422c8dc0 write 8
 *   0x1422c8de0 g_1422c8de0 write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1405ae6e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h */

struct s_1405ae6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae6e0_32) == 448, "");

// 0x1405ae6e0 sub_1405ae6e0 (476 bytes)
// likely: that there is no result (heuristic)
void sub_1405ae6e0(uint64_t a1, struct class_141d2a258 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint32_t v1, v9;
    void *v2;
    float v3, v4, v5, v6, v7, v8;
    uint8_t local_f8[12];
    uint64_t local_ec;
    uint8_t local_d8[12];
    uint64_t local_cc;
    uint8_t local_b8[12];
    uint64_t local_ac;
    uint8_t local_98[12];
    uint64_t local_8c;

    v1 = a12;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        a3 = (void *)VCALL(v2, 97)(v2, 0, 0) /* likely */;
    }
    v3 = as_f32(a8) + as_f32(a10);
    v4 = as_f32(a5);
    v5 = as_f32(a9);
    v6 = as_f32((uint32_t)a4) + as_f32(a6);
    local_ec = 0;
    local_cc = 0;
    local_ac = 0;
    local_8c = 0;
    sub_1405ba550(local_f8, v6, v4, v3, v5);
    sub_1405ba550(local_d8, a4, v4, a8, v5);
    v7 = v4 + as_f32(a7);
    v8 = v5 + as_f32(a11);
    sub_1405ba550(local_b8, v6, v7, v3, v8);
    sub_1405ba550(local_98, a4, v7, a8, v8);
    *(uint32_u *)&g_1422c8da8 = *(uint32_u *)&g_1422c8da8 | 1;
    *(ptr_u *)&g_1422c8dc0 = local_f8;
    v9 = a13;
    *(ptr_u *)&g_1422c8de0 = a3;
    sub_1405c3f60(__noarg, a2, a3, &g_1422b4bf0, 0, v1, v9);
    return;
}
