/* sub_140c11f20 @ 0x140c11f20
 * 206 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c11f73 sub_140324c10
 *   0x140c11f94 memcpy (import)
 *   0x140c11fc5 sub_1403963c0
 *   0x140c11fd3 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78860 u"Online thread exception:\r\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0df0 g_1423b0df0 write 2
 *   0x1423b8e34 g_1423b8e34 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140c11f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64, f0xb0_32, f0xb8_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c11f20 sub_140c11f20 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140c11f20(struct class_141e19490 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a1->f0xa0_32 != 0) {
        return;
    }
    *(uint16_u *)&g_1423b0df0 = 0;
    v1 = a1->f0xb0_32;
    local_18 = 0;
    local_10 = v1;
    local_c = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_18 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, a1->f0xa8_64, (int64_t)v1 << 1) /* likely */;
    }
    a1->f0xb8_32 = 1;
    *(uint32_u *)&g_1423b8e34 = 0;
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Online thread exception:\r\n%s", v1 != 0 ? v2 : (uint64_t)&g_141a682c0) /* likely */;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
