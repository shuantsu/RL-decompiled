/* enum AKRESULT AK::SoundEngine::LoadBank(unsigned int, unsigned int) @ 0x140f95ba0
 * name: ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@II@Z (symbol); C name AK__SoundEngine__LoadBank_unsigned_int_unsigned_int
 * 242 bytes, 9 blocks, 62 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f95bdc (indirect)
 *   0x140f95c5e (indirect)
 *   0x140f95c7a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBank_unsigned_int_unsigned_int(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f95ba0 AK__SoundEngine__LoadBank_unsigned_int_unsigned_int (242 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBank_unsigned_int_unsigned_int(uint32_t a1, uint32_t a2)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3, v9;
    uint128_t v4, v7, v8;
    struct class_141f1a6b8 *v5;
    void *v6;
    struct class_141f1a6b8 *v10;
    uint8_t local_c8[16];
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

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = *(ptr_u *)&g_142517c40;
        v2 = v1->vt->vf4(v1, local_b8) /* likely */;
        if ((uint32_t)v2 != 1) {
            return v2;
        }
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        if (a2 - 1 < 29 || a2 > 31) {
            v3 = 100;
        } else {
            v4 = *(uint128_u *)local_c8;
            *(uint64_u *)local_88 = *(uint64_u *)&g_142517be0;
            *(uint32_u *)local_a8 = 0;
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)local_68 = 0;
            v5 = *(ptr_u *)&g_142517c40;
            *(ptr_u *)&local_88[8] = local_b8;
            local_48 = v4;
            *(uint32_u *)&local_a8[4] = a2;
            v6 = (void *)(uint64_t)v5->vt;
            *(uint32_u *)&local_a8[8] = a1;
            local_58 = *(uint128_u *)local_a8;
            local_38 = *(uint128_u *)local_88;
            v7 = *(uint128_u *)local_68;
            *(uint32_u *)local_78 = 1;
            v8 = *(uint128_u *)local_78;
            local_18 = v7;
            local_28 = v8;
            ((struct class_141f1a6b8_vtbl *)v6)->vf3(v5, &local_58, /*out rax*/ &v9) /* likely */;
            v3 = (uint32_t)v9;
        }
        v10 = *(ptr_u *)&g_142517c40;
        v2 = v10->vt->vf5(v10, local_b8, v3) /* likely */;
    } else {
        v2 = 102;
    }
    return v2;
}
