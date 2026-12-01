/* sub_1411f2f70 @ 0x1411f2f70
 * 85 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2f75 __chkstk
 * tail calls:
 *   memcmp
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f68a24 g_141f68a24 read|addr|indexed 4
 *   0x141f68a28 g_141f68a28 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1411f2f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2f70_32) == 32, "");

// 0x1411f2f70 sub_1411f2f70 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f2f70(void *a1, void *a2)
{
    struct s_1411f2f70_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v4;

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = (uint64_t)*(uint32_u *)a2 * 40;
    v3 = v1->f0x14_32;
    v4 = *(uint32_u *)(g_141f68a24 + v2);
    v5 = v3 - v4;
    if ((uint32_t)v3 != v4) {
        return v5;
    }
    if (v3 != 0) {
        return memcmp(v1->f0x18_64, *(uint64_u *)(g_141f68a28 + v2), (int64_t)v3, v1) /* likely */;
    }
    return v5;
}
