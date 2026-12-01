/* sub_140db4200 @ 0x140db4200
 * 91 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5480
 * calls:
 *   0x140db4212 sub_140dbda30
 *   0x140db421c sub_14038f5c0
 *   0x140db4239 class_141e3f268::class_141e3f268
 *   0x140db424e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140db4200()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140db4200 sub_140db4200 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_140db4200(void)
{
    struct class_141e3f268 *v1;
    struct class_141e3f268 *v2;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    sub_140dbda30(&shadow_0) /* likely */;
    v1 = (struct class_141e3f268 *)sub_14038f5c0(9688) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141e3f268 *)class_141e3f268__ctor(v1, shadow_0, 0xb000);
    }
    v3 = (void *)shadow_0;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    return (uint64_t)v2;
}
