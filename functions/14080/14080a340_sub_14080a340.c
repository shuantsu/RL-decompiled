/* sub_14080a340 @ 0x14080a340
 * 180 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080a398 sub_1405b7a40
 *   0x14080a3a4 sub_1405bb5d0
 *   0x14080a3c3 sub_1403c3700
 *   0x14080a3d7 sub_1403378d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1424f7e20 g_1424f7e20 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feb90 g_1424feb90 read|write 8
 * interface:
 *   signature: i64@rax sub_14080a340()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080a340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2024];
    uint64_t f0x7e8_64; /* pointer */
    uint32_t f0x7f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a340_32) == 2036, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14080a340 sub_14080a340 (180 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_14080a340(void)
{
    void *v1, *v3, *v6;
    struct s_14080a340_32 *v2;
    struct s_1403ab3f0_0 *v4;
    struct s_1403378d0_0 *v5;

    v1 = *(ptr_u *)&g_1424feb90;
    if (v1 != NULL || *(uint32_u *)&g_1423b8e40 != (uint32_t)(uint64_t)v1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2->f0x7f0_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)v2->f0x7e8_64;
    }
    v4 = *(ptr_u *)&g_1424f7e20;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
        sub_1405bb5d0();
        v4 = *(ptr_u *)&g_1424f7e20;
    }
    v5 = (struct s_1403378d0_0 *)sub_1403c3700(v4, 0, v3, 0, 0, 0);
    if (v5 != NULL) {
        v6 = (void *)sub_1403378d0(v5, 0);
        *(ptr_u *)&g_1424feb90 = v6;
        return v6;
    }
    return *(ptr_u *)&g_1424feb90;
}
