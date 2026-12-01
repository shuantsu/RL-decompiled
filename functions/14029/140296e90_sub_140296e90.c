/* sub_140296e90 @ 0x140296e90
 * 431 bytes, 4 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140296f5d class_141a61ba8::class_141a61ba8
 *   0x140296fb9 class_141a620c8::class_141a620c8
 *   0x140296fe1 class_141a620c8::vf1
 *   0x14029700b class_141a60828::class_141a60828
 *   0x140297015 class_141a60c50::class_141a60c50 (3)
 *   0x140297025 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a60df0 g_141a60df0 stored
 *   0x141a60ec0 g_141a60ec0 stored
 *   0x141a61578 g_141a61578 stored
 * interface:
 *   signature: void sub_140296e90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140296e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296e90_0) == 216, "");

// 0x140296e90 sub_140296e90 (431 bytes)
// likely: that there is no result (heuristic)
void sub_140296e90(struct s_140296e90_0 *a1, void *a2)
{
    uint32_t v1;
    float v2;
    uint64_t local_3a8;
    uint32_t local_3a0;
    uint64_t local_398;
    uint128_t local_388;
    uint32_t local_378;
    uint64_t local_374;
    uint32_t local_36c;
    uint32_t local_368;
    uint8_t local_358[32];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint64_t local_278;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1a8[320];
    uint32_t local_68;
    uint16_t local_48;

    local_338 = 0x3f800000;
    local_328 = 0x3f80000000000000;
    local_318 = u128(0x3f800000, 0x0);
    local_308 = 0;
    local_278 = (uint64_t)&g_141a60ec0;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1c8 = a1->f0xd4_32;
    v1 = a1->f0xd0_32;
    local_398 = 0;
    local_388 = u128(0x3f800000, 0x3f8000003f800000);
    local_374 = 0;
    local_36c = 0;
    local_3a8 = (uint64_t)&g_141a60df0;
    local_3a0 = 8;
    local_378 = v1;
    local_368 = v1;
    class_141a61ba8__ctor((struct class_141a61ba8 *)&local_2f8);
    local_2f8 = (uint64_t)&g_141a61578;
    local_2f0 = 1;
    local_2a8 = *(uint128_u *)a2;
    local_298 = *(uint128_u *)(a2 + 16);
    local_288 = *(uint128_u *)(a2 + 32);
    local_68 = 0x38d1b717;
    local_48 = local_48 & 0xfff0;
    class_141a620c8__ctor((struct class_141a620c8 *)local_358, &local_3a8, &local_2f8, local_1a8);
    if ((uint8_t)class_141a620c8__vf1((struct class_141a620c8 *)local_358, (void *)a1 + 16, (void *)a1 + 80, &local_338, &local_338, &local_278) != 0) {
        v2 = as_f32(local_1c8);
        if (a1->f0xd4_f32 > v2) {
            a1->f0xd4_f32 = v2;
        }
    }
    class_141a60828__ctor((struct class_141a60828 *)local_358);
    class_141a60c50__ctor_3((struct class_141a60c50 *)&local_2f8);
    return;
}
