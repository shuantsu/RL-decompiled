/* sub_140a55150 @ 0x140a55150
 * 267 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8a80, unwind sub_1419d8aa0
 * calls:
 *   0x140a5516e sub_14038f5c0
 *   0x140a5518a class_141ba3ad8::class_141ba3ad8
 *   0x140a551bd sub_140437a00
 *   0x140a551eb sub_1405674f0
 *   0x140a551fb sub_1409ae9a0
 *   0x140a55218 sub_140567530
 *   0x140a55235 sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d26c60 u"MaxIntegral"
 *   0x141d26c80 u"AccumulatedFrontfacesLineIntegralTexture"
 *   0x141d26ce0 u"AccumulatedBackfacesLineIntegralTexture"
 * globals:
 *   0x141d26be8 g_141d26be8 stored
 *   0x141d26c50 g_141d26c50 stored
 * interface:
 *   signature: i64@rax sub_140a55150(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a55150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a55150_0) == 32, "");

struct class_141d26be8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x39a_16, f0x3a0_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a55150 sub_140a55150 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_140a55150(struct s_140a55150_0 *a1)
{
    struct class_141d26be8 *v1;
    void *v2;

    v1 = (struct class_141d26be8 *)sub_14038f5c0(936) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d26be8;
        v1->f0x28_64 = (uint64_t)&g_141d26c50;
        v1->f0x118_32 = 0;
        v1->f0x11c_16 = 0;
        v2 = (void *)v1 + 288;
        sub_140437a00(v2);
        v1->f0x39a_16 = 0;
        v1->f0x3a0_16 = 0;
        sub_1405674f0((void *)v1 + 280, a1->f0x18_64, u"MaxIntegral");
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_140567530((void *)v1 + 920, a1->f0x18_64, u"AccumulatedFrontfacesLineIntegralTexture");
        sub_140567530((void *)v1 + 926, a1->f0x18_64, u"AccumulatedBackfacesLineIntegralTexture");
    }
    return (uint64_t)v1;
}
