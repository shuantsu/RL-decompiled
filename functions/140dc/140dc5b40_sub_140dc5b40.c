/* sub_140dc5b40 @ 0x140dc5b40
 * 303 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5b75 GetKeyState (import)
 *   0x140dc5b85 GetKeyState (import)
 *   0x140dc5b95 GetKeyState (import)
 *   0x140dc5ba5 GetKeyState (import)
 *   0x140dc5bb5 GetKeyState (import)
 *   0x140dc5be0 sub_1402d7bd0
 *   0x140dc5c07 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc5b40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc5b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5b40_0) == 716, "");

// 0x140dc5b40 sub_140dc5b40 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140dc5b40(struct s_140dc5b40_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v7, v9;
    int32_t v3, v4, v5;
    uint128_t v8, v10;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a5;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_28[8] = v1;
    *(ptr_u *)local_38 = a2;
    *(uint64_u *)local_28 = a4;
    *(uint16_u *)local_18 = (uint16_t)GetKeyState(162) /* likely */;
    *(uint16_u *)&local_18[2] = (uint16_t)GetKeyState(163) /* likely */;
    *(uint16_u *)&local_18[4] = (uint16_t)GetKeyState(160) /* likely */;
    *(uint16_u *)&local_18[6] = (uint16_t)GetKeyState(161) /* likely */;
    v2 = GetKeyState(18) /* likely */;
    v3 = a1->f0x2c0_32;
    v4 = a1->f0x2c4_32;
    *(uint16_u *)&local_18[8] = v2;
    v5 = v3 + 1;
    a1->f0x2c0_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 48);
        a1->f0x2c4_32 = v6;
        v7 = a1->f0x2b8_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x2b8_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 4, 8) /* likely */;
        }
    }
    v8 = *(uint128_u *)local_28;
    v9 = a1->f0x2b8_64 + (int64_t)v3 * 48;
    *(uint128_u *)v9 = *(uint128_u *)local_38;
    v10 = *(uint128_u *)local_18;
    *(uint128_u *)(v9 + 16) = v8;
    *(uint128_u *)(v9 + 32) = v10;
    if (a3 == 513 || a3 == 516 || a3 == 519 || a3 == 523) {
        a1->f0x2c8_32 = 1;
    }
    return;
}
