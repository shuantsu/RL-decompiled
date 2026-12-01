/* sub_1401d2f30 @ 0x1401d2f30
 * 276 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d6270, unwind sub_1419d6280
 * calls:
 *   0x1401d2f57 sub_14038f5c0
 *   0x1401d2f87 sub_140576860
 *   0x1401d2fac sub_140575430
 *   0x1401d2fc9 sub_1403a6150
 *   0x1401d2feb sub_14032f580
 * tail calls:
 *   atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d20fd0 u"TBasePassVertexShaderFShadowedDynamicLightDirectionalVertexL..."
 * globals:
 *   0x141b8bc60 g_141b8bc60 stored
 *   0x1422eeea0 g_1422eeea0 write|stored 8
 *   0x1422eeea8 g_1422eeea8 write 4
 *   0x1422eeee8 g_1422eeee8 stored
 *   0x1422eef38 g_1422eef38 stored
 *   0x1422eef88 g_1422eef88 write 8
 *   0x1422eef90 g_1422eef90 write 8
 *   0x1424f3544 g_1424f3544 read|write 4
 * interface:
 *   signature: void sub_1401d2f30()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401d2f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d2f30_32) == 24, "");

struct s_14032f580_0; /* likely: accessed elsewhere (types.h) */

struct s_1401d2f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d2f30_33) == 8, "");

// 0x1401d2f30 sub_1401d2f30 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1401d2f30(void)
{
    struct s_1401d2f30_32 *v1, *v3;
    uint64_t v2;
    struct s_14032f580_0 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)&g_1422eeee8;
    shadow_0 = (uint64_t)&g_1422eef38;
    v1 = (struct s_1401d2f30_32 *)sub_14038f5c0(24) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1422eeea0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
    }
    v2 = sub_140576860();
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&v1->f0x8_64;
    }
    v1->f0x8_64 = *(uint64_u *)v2;
    v1->f0x10_64 = v2;
    *(ptr_u *)v2 = v1;
    v4 = (struct s_14032f580_0 *)sub_140575430();
    local_28 = *(uint64_u *)sub_1403a6150(shadow_1, u"TBasePassVertexShaderFShadowedDynamicLightDirectionalVertexLightMapPolicyFSphereDensityPolicyNoPixelVelocity", 1);
    local_20 = (uint64_t)&g_1422eeea0;
    sub_14032f580(v4, &shadow_0, &local_28, 0);
    v5 = *(uint32_u *)&g_1424f3544;
    *(uint32_u *)&g_1422eeea8 = v5;
    *(uint32_u *)&g_1424f3544 = v5 + 1;
    *(ptr_u *)&g_1422eeea0 = (void *)&g_141b8bc60;
    *(ptr_u *)&g_1422eef88 = (void *)sub_140a14ac0;
    *(ptr_u *)&g_1422eef90 = (void *)sub_140a44a60;
    atexit(sub_141a19ac0); return;
}
