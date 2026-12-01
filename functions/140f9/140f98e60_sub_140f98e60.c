/* sub_140f98e60 @ 0x140f98e60
 * 202 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f98f12 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_140f98e60(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f98e60 sub_140f98e60 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_140f98e60(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v5, v6;
    struct class_141f1a6b8 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_a8[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint32_t)(a3 - 1) >= 29) {
        if ((uint32_t)a3 <= 31) {
            v1 = *(uint128_u *)a4;
            *(uint32_u *)local_78 = 0;
            *(uint32_u *)local_a8 = (uint32_t)((a1 & 0xfffffffd) != 0) + 6;
            v2 = *(ptr_u *)&g_142517c40;
            *(uint64_u *)local_88 = a5;
            *(uint64_u *)&local_88[8] = a6;
            *(uint8_t *)&local_78[12] = a1 == 2;
            v3 = a7;
            *(uint32_u *)&local_a8[8] = a2;
            *(uint32_u *)&local_78[8] = v3;
            v4 = (void *)(uint64_t)v2->vt;
            *(uint32_u *)&local_a8[4] = a3;
            local_58 = *(uint128_u *)local_a8;
            local_38 = *(uint128_u *)local_88;
            v5 = local_68;
            local_48 = v1;
            v6 = *(uint128_u *)local_78;
            local_18 = v5;
            local_28 = v6;
            return ((struct class_141f1a6b8_vtbl *)v4)->vf3(v2, &local_58) /* likely */;
        }
    }
    return 100;
}
