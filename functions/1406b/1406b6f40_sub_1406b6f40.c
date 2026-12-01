/* sub_1406b6f40 @ 0x1406b6f40
 * 212 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b6f5e sub_14038f5c0
 *   0x1406b6fa8 (indirect)
 *   0x1406b6fc0 (indirect)
 *   0x1406b7006 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c65f18 u"ScreenSaverInhibitor"
 * globals:
 *   0x141c752e0 g_141c752e0 stored
 *   0x1424f2858 g_1424f2858 read 8
 * interface:
 *   signature: void sub_1406b6f40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b6f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2264];
    uint32_t f0x8d8_32;
    uint8_t _pad_0x8dc[4];
    uint64_t f0x8e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6f40_0) == 2280, "");

struct class_141c752e0; /* likely: a class, its layout is in types.h */

// 0x1406b6f40 sub_1406b6f40 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1406b6f40(struct s_1406b6f40_0 *a1, uint32_t a2)
{
    struct class_141c752e0 *v1;
    void *v2, *v3, *v6;
    int32_t v4;
    uint64_t v5;

    if (a1->f0x8e0_64 == 0) {
        v1 = (struct class_141c752e0 *)sub_14038f5c0(8) /* likely */;
        if (v1 != NULL) {
            v1->vt = (void *)&g_141c752e0;
        }
        v2 = *(ptr_u *)&g_1424f2858;
        v3 = (void *)VCALL(v2, 0)(v2, v1, u"ScreenSaverInhibitor", 1, 1, 0, 0) /* likely */;
        a1->f0x8e0_64 = (uint64_t)v3;
        VCALL(v3, 3)(v3, 1) /* likely */;
        a1->f0x8d8_32 = 0;
    }
    v4 = a1->f0x8d8_32;
    if (a2 == 0) {
        a1->f0x8d8_32 = v4 + 1;
        if (v4 != 0) {
            return;
        }
        v5 = 0;
    } else {
        if (v4 < 1) {
            return;
        }
        a1->f0x8d8_32 = v4 - 1;
        if (v4 != 1) {
            return;
        }
        v5 = 1;
    }
    v6 = (void *)a1->f0x8e0_64;
    VCALL(v6, 3)(v6, v5) /* likely */;
    return;
}
