/* enum AKRESULT AK::SoundEngine::UnloadBank(unsigned int, void const*, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int) @ 0x140f9f390
 * name: ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@IPEBXP6AXI0W43@PEAX@Z2I@Z (symbol); C name AK__SoundEngine__UnloadBank_h19639ead
 * 229 bytes, 6 blocks, 46 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9f45d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__UnloadBank_h19639ead(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f9f390 AK__SoundEngine__UnloadBank_h19639ead (229 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__UnloadBank_h19639ead(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v5, v6;
    struct class_141f1a6b8 *v3;
    void *v4;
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

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = a5;
    *(uint64_u *)local_b8 = 0;
    *(uint8_t *)&local_b8[8] = 0;
    if (v1 - 1 < 29 || v1 > 31) {
        return 100;
    }
    v2 = *(uint128_u *)local_b8;
    *(uint64_u *)&local_78[8] = a2;
    *(uint32_u *)&local_a8[4] = v1;
    v3 = *(ptr_u *)&g_142517c40;
    *(uint32_u *)&local_a8[8] = a1;
    *(uint32_u *)local_78 = (uint32_t)-(int32_t)(a2 != 0) & 2;
    *(uint64_u *)local_88 = a3;
    v4 = (void *)(uint64_t)v3->vt;
    *(uint64_u *)&local_88[8] = a4;
    *(uint32_u *)local_68 = 0;
    local_48 = v2;
    v5 = *(uint128_u *)local_78;
    *(uint32_u *)local_a8 = 1;
    local_58 = *(uint128_u *)local_a8;
    local_38 = *(uint128_u *)local_88;
    v6 = *(uint128_u *)local_68;
    local_28 = v5;
    local_18 = v6;
    return ((struct class_141f1a6b8_vtbl *)v4)->vf3(v3, &local_58) /* likely */;
}
