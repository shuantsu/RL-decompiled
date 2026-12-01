/* sub_1415da650 @ 0x1415da650
 * 158 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415da67e (indirect)
 *   0x1415da69d (indirect)
 *   0x1415da6d7 sub_141543270
 * tail calls:
 *   class_142037010::class_142037010 (2)
 *   class_142037010::class_142037010 (2)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415da650(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037010; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64 */

struct s_1415da650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da650_32) == 36, "");

// 0x1415da650 sub_1415da650 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1415da650(struct class_142037010 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v8;
    uint32_t v3, v7, v10;
    struct s_1415da650_32 *v9;

    v1 = (void *)(a1->f0x68_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (void *)(a1->f0x60_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (struct s_1415da650_32 *)a1->f0x58_64;
    if (v9 == NULL) {
        class_142037010__ctor_2(a1); return;
    }
    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
        a1->f0x58_64 = (uint64_t)v9 - 1;
        class_142037010__ctor_2(a1); return;
    }
    v10 = v9->f0x20_32;
    if ((v10 & 0x3fffff) != 0) {
        v9->f0x20_32 = v10 - 1;
        sub_141543270(v9);
    }
    class_142037010__ctor_2(a1); return;
}
