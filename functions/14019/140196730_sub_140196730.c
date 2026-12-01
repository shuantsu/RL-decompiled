/* sub_140196730 @ 0x140196730
 * 276 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c14d0, unwind sub_1419c14e0
 * calls:
 *   0x140196757 sub_14038f5c0
 *   0x140196787 sub_140576860
 *   0x1401967ac sub_140575430
 *   0x1401967c9 sub_1403a6150
 *   0x1401967eb sub_14032f580
 * tail calls:
 *   atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba2d90 u"FImageReflectionVertexShader"
 * globals:
 *   0x141b83d88 g_141b83d88 stored
 *   0x1422bc390 g_1422bc390 write|stored 8
 *   0x1422bc398 g_1422bc398 write 4
 *   0x1422bc3d8 g_1422bc3d8 stored
 *   0x1422bc428 g_1422bc428 stored
 *   0x1422bc478 g_1422bc478 write 8
 *   0x1422bc480 g_1422bc480 write 8
 *   0x1424f3544 g_1424f3544 read|write 4
 * interface:
 *   signature: void sub_140196730()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140196730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196730_32) == 24, "");

struct s_14032f580_0; /* likely: accessed elsewhere (types.h) */

struct s_140196730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196730_33) == 8, "");

// 0x140196730 sub_140196730 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140196730(void)
{
    struct s_140196730_32 *v1, *v3;
    uint64_t v2;
    struct s_14032f580_0 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)&g_1422bc3d8;
    shadow_0 = (uint64_t)&g_1422bc428;
    v1 = (struct s_140196730_32 *)sub_14038f5c0(24) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1422bc390;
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
    local_28 = *(uint64_u *)sub_1403a6150(shadow_1, u"FImageReflectionVertexShader", 1);
    local_20 = (uint64_t)&g_1422bc390;
    sub_14032f580(v4, &shadow_0, &local_28, 0);
    v5 = *(uint32_u *)&g_1424f3544;
    *(uint32_u *)&g_1422bc398 = v5;
    *(uint32_u *)&g_1424f3544 = v5 + 1;
    *(ptr_u *)&g_1422bc390 = (void *)&g_141b83d88;
    *(ptr_u *)&g_1422bc478 = (void *)sub_140495e10;
    *(ptr_u *)&g_1422bc480 = (void *)sub_1404a27c0;
    atexit(sub_141a05f90); return;
}
