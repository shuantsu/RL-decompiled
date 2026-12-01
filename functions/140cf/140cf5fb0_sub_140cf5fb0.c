/* sub_140cf5fb0 @ 0x140cf5fb0
 * 129 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5fd8 sub_14038f5c0
 *   0x140cf5fea class_141dfda58::class_141dfda58
 *   0x140cf6000 sub_14038f5c0
 *   0x140cf6014 class_141dff7e8::class_141dff7e8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e8 g_14250b8e8 read|write 8
 *   0x14250ba40 g_14250ba40 read|write 8
 * interface:
 *   signature: i64@rax sub_140cf5fb0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h */

struct class_141dff7e8; /* likely: a class, its layout is in types.h */

// 0x140cf5fb0 sub_140cf5fb0 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_140cf5fb0(void)
{
    struct class_141dff7e8 *v1;
    struct class_141dfda58 *v2;
    struct class_141dfda58 *v3;
    struct class_141dff7e8 *v4;

    v1 = *(ptr_u *)&g_14250ba40;
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        v2 = (struct class_141dfda58 *)sub_14038f5c0(832) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141dfda58 *)class_141dfda58__ctor(v2);
        }
        *(ptr_u *)&g_14250b8e8 = v3;
    }
    v4 = (struct class_141dff7e8 *)sub_14038f5c0(376) /* likely */;
    if (v4 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct class_141dff7e8 *)class_141dff7e8__ctor(v4);
    }
    *(ptr_u *)&g_14250ba40 = v1;
    return (uint64_t)v1;
}
