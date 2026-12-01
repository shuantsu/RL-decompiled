/* sub_1401db810 @ 0x1401db810
 * 276 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9910, unwind sub_1419d9920
 * calls:
 *   0x1401db837 sub_14038f5c0
 *   0x1401db867 sub_140576860
 *   0x1401db88c sub_140575430
 *   0x1401db8a9 sub_1403a6150
 *   0x1401db8cb sub_14032f580
 * tail calls:
 *   atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d29408 u"TFilterVertexShader<10>"
 * globals:
 *   0x141b83d88 g_141b83d88 stored
 *   0x1422f82c0 g_1422f82c0 write|stored 8
 *   0x1422f82c8 g_1422f82c8 write 4
 *   0x1422f8308 g_1422f8308 stored
 *   0x1422f8358 g_1422f8358 stored
 *   0x1422f83a8 g_1422f83a8 write 8
 *   0x1422f83b0 g_1422f83b0 write 8
 *   0x1424f3544 g_1424f3544 read|write 4
 * interface:
 *   signature: void sub_1401db810()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401db810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401db810_32) == 24, "");

struct s_14032f580_0; /* likely: accessed elsewhere (types.h) */

struct s_1401db810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401db810_33) == 8, "");

// 0x1401db810 sub_1401db810 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1401db810(void)
{
    struct s_1401db810_32 *v1, *v3;
    uint64_t v2;
    struct s_14032f580_0 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)&g_1422f8308;
    shadow_0 = (uint64_t)&g_1422f8358;
    v1 = (struct s_1401db810_32 *)sub_14038f5c0(24) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)&g_1422f82c0;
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
    local_28 = *(uint64_u *)sub_1403a6150(shadow_1, u"TFilterVertexShader<10>", 1);
    local_20 = (uint64_t)&g_1422f82c0;
    sub_14032f580(v4, &shadow_0, &local_28, 0);
    v5 = *(uint32_u *)&g_1424f3544;
    *(uint32_u *)&g_1422f82c8 = v5;
    *(uint32_u *)&g_1424f3544 = v5 + 1;
    *(ptr_u *)&g_1422f82c0 = (void *)&g_141b83d88;
    *(ptr_u *)&g_1422f83a8 = (void *)sub_140a73640;
    *(ptr_u *)&g_1422f83b0 = (void *)sub_14028edf0;
    atexit(sub_141a1d7b0); return;
}
