/* sub_140da8110 @ 0x140da8110
 * 124 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da8133 sub_14030ad50
 *   0x140da813f sub_14030ad50
 *   0x140da814b sub_14030ad50
 *   0x140da816b (indirect)
 * tail calls:
 *   sub_140da8190
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da8110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da8110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8110_0) == 188, "");

struct s_140da8110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da8110_32) == 1888, "");

struct s_140da8190_0; /* likely: accessed elsewhere (types.h) */

// 0x140da8110 sub_140da8110 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140da8110(struct s_140da8110_0 *a1)
{
    uint32_t v1;
    struct s_140da8110_32 *v2;
    void *v3;
    struct s_140da8190_0 *v4;

    v1 = a1->f0xb8_32;
    if (((uint8_t)v1 & 2) == 0) {
        return;
    }
    a1->f0xb8_32 = v1 & 0xfffffffd;
    sub_14030ad50((void *)a1 + 336);
    sub_14030ad50((void *)a1 + 400);
    sub_14030ad50((void *)a1 + 368);
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x758_64;
        if (v3 != NULL) {
            v4 = (struct s_140da8190_0 *)VCALL(v3, 86)(v3) /* likely */;
            if (v4 != NULL) {
                sub_140da8190(v4, a1); return;
            }
        }
    }
    return;
}
