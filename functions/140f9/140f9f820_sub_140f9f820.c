/* sub_140f9f820 @ 0x140f9f820
 * 278 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9f850 (indirect)
 *   0x140f9f8fd (indirect)
 *   0x140f9f91a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_140f9f820(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f9f820 sub_140f9f820 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_140f9f820(uint32_t a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3, v4, v9;
    uint128_t v5, v8;
    struct class_141f1a6b8 *v6;
    void *v7;
    struct class_141f1a6b8 *v10;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_142517c40;
    v2 = v1->vt->vf4(v1, local_b8) /* likely */;
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = *(uint64_u *)&g_142517be0;
    if (a2 - 1 < 29 || a2 > 31) {
        v4 = 100;
    } else {
        v5 = *(uint128_u *)a3;
        *(uint64_u *)local_88 = v3;
        v6 = *(ptr_u *)&g_142517c40;
        *(ptr_u *)&local_88[8] = local_b8;
        local_48 = v5;
        *(uint32_u *)local_a8 = 1;
        v7 = (void *)(uint64_t)v6->vt;
        *(uint32_u *)&local_a8[4] = a2;
        *(uint32_u *)&local_a8[8] = a1;
        local_58 = *(uint128_u *)local_a8;
        local_38 = *(uint128_u *)local_88;
        *(uint64_u *)&local_78[8] = a4;
        *(uint32_u *)local_68 = 0;
        v8 = *(uint128_u *)local_68;
        *(uint32_u *)local_78 = 2;
        local_28 = *(uint128_u *)local_78;
        local_18 = v8;
        ((struct class_141f1a6b8_vtbl *)v7)->vf3(v6, &local_58, /*out rax*/ &v9) /* likely */;
        v4 = (uint32_t)v9;
    }
    v10 = *(ptr_u *)&g_142517c40;
    v2 = v10->vt->vf5(v10, local_b8, v4) /* likely */;
    return v2;
}
