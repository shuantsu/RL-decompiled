/* sub_1401a1040 @ 0x1401a1040
 * 280 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5a10, unwind sub_1419c5a20
 * calls:
 *   0x1401a1067 sub_14038f5c0
 *   0x1401a10c0 sub_140575430
 *   0x1401a10dd sub_1403a6150
 *   0x1401a10ff sub_14032f580
 * tail calls:
 *   atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf33e0 u"TLightPixelShaderFSphericalHarmonicLightPolicyFSignedDistanc..."
 * globals:
 *   0x141b8bc60 g_141b8bc60 stored
 *   0x1422c5660 g_1422c5660 write|stored 8
 *   0x1422c5668 g_1422c5668 write 4
 *   0x1422c56a8 g_1422c56a8 stored
 *   0x1422c56f8 g_1422c56f8 stored
 *   0x1422c5748 g_1422c5748 write 8
 *   0x1422c5750 g_1422c5750 write 8
 *   0x1424f3544 g_1424f3544 read|write 4
 *   0x1424f7670 g_1424f7670 read|write|stored 8
 * interface:
 *   signature: void sub_1401a1040()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401a1040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1401a1040_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1040_32) == 24, "");

struct s_1401a1040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1040_33) == 24, "");

struct s_14032f580_0; /* likely: accessed elsewhere (types.h) */

struct s_1401a1040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1040_34) == 8, "");

// 0x1401a1040 sub_1401a1040 (280 bytes)
// likely: that there is no result (heuristic)
void sub_1401a1040(void)
{
    struct s_1401a1040_32 *v1;
    struct s_1401a1040_33 *v2;
    struct s_14032f580_0 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)&g_1422c56a8;
    shadow_0 = (uint64_t)&g_1422c56f8;
    v1 = (struct s_1401a1040_32 *)sub_14038f5c0(24) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1422c5660;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
    }
    v2 = *(ptr_u *)&g_1424f7670;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
        v2 = *(ptr_u *)&g_1424f7670;
    }
    v1->f0x8_64 = (uint64_t)v2;
    v1->f0x10_64 = (uint64_t)&g_1424f7670;
    *(ptr_u *)&g_1424f7670 = v1;
    v3 = (struct s_14032f580_0 *)sub_140575430();
    local_28 = *(uint64_u *)sub_1403a6150(shadow_1, u"TLightPixelShaderFSphericalHarmonicLightPolicyFSignedDistanceFieldShadowTexturePolicy", 1);
    local_20 = (uint64_t)&g_1422c5660;
    sub_14032f580(v3, &shadow_0, &local_28, 0);
    v4 = *(uint32_u *)&g_1424f3544;
    *(uint32_u *)&g_1422c5668 = v4;
    *(uint32_u *)&g_1424f3544 = v4 + 1;
    *(ptr_u *)&g_1422c5660 = (void *)&g_141b8bc60;
    *(ptr_u *)&g_1422c5748 = (void *)sub_14056a100;
    *(ptr_u *)&g_1422c5750 = (void *)sub_1405817f0;
    atexit(sub_141a0aa60); return;
}
