/* sub_1402ad7d0 @ 0x1402ad7d0
 * 323 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ad898 (indirect)
 *   0x1402ad905 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423afe80 g_1423afe80 write|arg 16
 *   0x1423afe90 g_1423afe90 write 16
 *   0x1423afea0 g_1423afea0 write 16
 *   0x1423afeb0 g_1423afeb0 write 16
 *   0x1423afec0 g_1423afec0 write 16
 *   0x1423afed0 g_1423afed0 write 16
 *   0x1423afee0 g_1423afee0 read|write 4
 * interface:
 *   signature: f32@xmm0 sub_1402ad7d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61ca0; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32, f0x70_8 */

// 0x1402ad7d0 sub_1402ad7d0 (323 bytes)
// likely: the result (heuristic)
float sub_1402ad7d0(struct class_141a61ca0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_1423afee0;
    a1->f0x70_8 = 1;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint64_u *)&g_1423afe80 = 0x3f800000;
        *(uint64_u *)((void *)&g_1423afe80 + 8) = 0;
        *(uint64_u *)&g_1423afe90 = 0x3f80000000000000;
        *(uint64_u *)((void *)&g_1423afe90 + 8) = 0;
        *(uint64_u *)&g_1423afea0 = 0;
        *(uint64_u *)((void *)&g_1423afea0 + 8) = 0x3f800000;
        *(uint64_u *)&g_1423afeb0 = 0xbf800000;
        *(uint64_u *)((void *)&g_1423afeb0 + 8) = 0;
        *(uint64_u *)&g_1423afec0 = 0xbf80000000000000;
        *(uint64_u *)((void *)&g_1423afec0 + 8) = 0;
        *(uint64_u *)&g_1423afed0 = 0;
        *(uint64_u *)((void *)&g_1423afed0 + 8) = 0xbf800000;
        *(uint32_u *)&g_1423afee0 = v1 | 1;
    }
    v2 = (void *)(uint64_t)a1->vt;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    ((struct class_141a61ca0_vtbl *)v2)->vf19__purecall(a1, &g_1423afe80, local_78, 6) /* likely */;
    v3 = a1->f0x40_f32;
    v4 = *(float_u *)local_48 - v3;
    a1->f0x60_f32 = v3 + *(float_u *)local_78;
    v5 = v3 + *(float_u *)&local_68[4];
    a1->f0x50_f32 = v4;
    v6 = *(float_u *)&local_38[4] - v3;
    a1->f0x64_f32 = v5;
    v7 = v3 + *(float_u *)&local_58[8];
    a1->f0x54_f32 = v6;
    v8 = *(float_u *)&local_28[8] - v3;
    a1->f0x68_f32 = v7;
    a1->f0x58_f32 = v8;
    return v7;
}
