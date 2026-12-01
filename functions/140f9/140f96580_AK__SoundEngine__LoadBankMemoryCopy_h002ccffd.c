/* enum AKRESULT AK::SoundEngine::LoadBankMemoryCopy(void const*, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int&, unsigned int&) @ 0x140f96580
 * name: ?LoadBankMemoryCopy@SoundEngine@AK@@YA?AW4AKRESULT@@PEBXIP6AXI0W43@PEAX@Z2AEAI4@Z (symbol); C name AK__SoundEngine__LoadBankMemoryCopy_h002ccffd
 * 312 bytes, 9 blocks, 65 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f965da sub_140fe90a0
 *   0x140f96690 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBankMemoryCopy_h002ccffd(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f96580 AK__SoundEngine__LoadBankMemoryCopy_h002ccffd (312 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBankMemoryCopy_h002ccffd(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8;
    uint64_t v3;
    uint32_t v4, v5;
    uint128_t v6, v9;
    struct class_141f1a6b8 *v7;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = (void *)a6;
        v2 = (void *)a5;
        v3 = sub_140fe90a0(a1, a2, 0, v2, v1);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        v4 = *(uint32_u *)v1;
        v5 = *(uint32_u *)v2;
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        if (v4 == 0 || v4 - 30 < 2) {
            v6 = *(uint128_u *)local_c8;
            *(uint32_u *)&local_b8[4] = v4;
            v7 = *(ptr_u *)&g_142517c40;
            *(uint32_u *)&local_b8[8] = v5;
            *(uint32_u *)local_b8 = 0;
            v8 = (void *)(uint64_t)v7->vt;
            local_68 = *(uint128_u *)local_b8;
            local_58 = v6;
            *(uint64_u *)local_98 = a3;
            *(uint64_u *)&local_98[8] = a4;
            local_48 = *(uint128_u *)local_98;
            *(ptr_u *)&local_88[8] = a1;
            *(uint32_u *)local_78 = a2;
            v9 = *(uint128_u *)local_78;
            *(uint32_u *)local_88 = 3;
            local_38 = *(uint128_u *)local_88;
            local_28 = v9;
            v3 = ((struct class_141f1a6b8_vtbl *)v8)->vf3(v7, &local_68, 0) /* likely */;
        } else {
            v3 = 100;
        }
    } else {
        v3 = 102;
    }
    return v3;
}
