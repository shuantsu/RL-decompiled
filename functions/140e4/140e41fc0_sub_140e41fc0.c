/* sub_140e41fc0 @ 0x140e41fc0
 * 124 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e41fdd sub_1406b8ac0
 *   0x140e41fe9 sub_1406bc770
 *   0x140e4200f sub_140828b70
 *   0x140e4201b sub_1408290b0
 * tail calls:
 *   sub_14033a060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1424fec08 g_1424fec08 read|write 8
 *   0x1425127f0 g_1425127f0 read 8
 * interface:
 *   signature: void sub_140e41fc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140e41fc0 sub_140e41fc0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140e41fc0(void)
{
    uint64_t v1;
    void *v2;
    struct s_14033a060_1 *v3;

    v1 = *(uint64_u *)&g_1424fb828;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
        sub_1406bc770();
        v1 = *(uint64_u *)&g_1424fb828;
    }
    v2 = *(ptr_u *)&g_1424fec08;
    v3 = *(ptr_u *)&g_1425127f0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fec08 = sub_140828b70(u"Engine");
        sub_1408290b0();
        v2 = *(ptr_u *)&g_1424fec08;
    }
    sub_14033a060(v2, v3, v1); return;
}
