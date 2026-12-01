/* sub_1409af650 @ 0x1409af650
 * 200 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409af68b sub_140324c10
 *   0x1409af6c6 sub_140324c10
 *   0x1409af701 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1409af650()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409af650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af650_32) == 568, "");

struct s_1409af650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af650_33) == 552, "");

struct s_1409af650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af650_34) == 584, "");

// 0x1409af650 sub_1409af650 (200 bytes)
// likely: that there is no result (heuristic)
void sub_1409af650(void)
{
    struct s_1409af650_32 *v1;
    uint64_t v2, v4, v6;
    struct s_1409af650_33 *v3;
    struct s_1409af650_34 *v5;

    v1 = *(ptr_u *)&g_1424ffc98;
    v1->f0x230_32 = 0;
    if (v1->f0x234_32 != 0) {
        v1->f0x234_32 = 0;
        v2 = v1->f0x228_64;
        if (v2 != 0) {
            v1->f0x228_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1424ffc98;
    v3->f0x220_32 = 0;
    if (v3->f0x224_32 != 0) {
        v3->f0x224_32 = 0;
        v4 = v3->f0x218_64;
        if (v4 != 0) {
            v3->f0x218_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = *(ptr_u *)&g_1424ffc98;
    v5->f0x240_32 = 0;
    if (v5->f0x244_32 != 0) {
        v5->f0x244_32 = 0;
        v6 = v5->f0x238_64;
        if (v6 != 0) {
            v5->f0x238_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}
