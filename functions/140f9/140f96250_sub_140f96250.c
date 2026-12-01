/* sub_140f96250 @ 0x140f96250
 * 189 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f962f5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_140f96250(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f96250 sub_140f96250 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_140f96250(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t v1, v5, v6;
    uint64_t v2;
    struct class_141f1a6b8 *v3;
    void *v4;
    uint8_t local_a8[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint32_t)(a2 - 1) >= 29) {
        if ((uint32_t)a2 <= 31) {
            v1 = *(uint128_u *)a3;
            *(uint32_u *)local_a8 = a5;
            *(uint64_u *)local_88 = a6;
            v2 = a7;
            *(uint32_u *)&local_a8[4] = a2;
            *(uint32_u *)&local_a8[8] = a1;
            v3 = *(ptr_u *)&g_142517c40;
            *(uint64_u *)&local_88[8] = v2;
            *(uint64_u *)&local_78[8] = a8;
            *(uint32_u *)local_68 = a9;
            v4 = (void *)(uint64_t)v3->vt;
            *(uint32_u *)local_78 = a4;
            local_58 = *(uint128_u *)local_a8;
            local_38 = *(uint128_u *)local_88;
            v5 = *(uint128_u *)local_68;
            local_48 = v1;
            v6 = *(uint128_u *)local_78;
            local_18 = v5;
            local_28 = v6;
            return ((struct class_141f1a6b8_vtbl *)v4)->vf3(v3, &local_58) /* likely */;
        }
    }
    return 100;
}
