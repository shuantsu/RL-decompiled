/* sub_14194ee00 @ 0x14194ee00
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhase.cpp:15
 * 90 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01a30
 * calls:
 *   0x14194ee29 sub_1417dc5f0
 *   0x14194ee46 class_1420a44b8::class_1420a44b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4590 "..\\..\\software\\src\\PxsBroadPhase.cpp"
 * interface:
 *   signature: i64@rax sub_14194ee00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

struct class_1420a44b8; /* likely: a class, its layout is in types.h */

// 0x14194ee00 sub_14194ee00 (90 bytes)
// likely: the result (heuristic)
struct class_1420a44b8 *sub_14194ee00(struct class_1420a3848 *a1)
{
    struct class_1420a44b8 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_1420a44b8 *)sub_1417dc5f0(448, "..\\..\\software\\src\\PxsBroadPhase.cpp", 15) /* likely */;
    if (v1 != NULL) {
        class_1420a44b8__ctor(v1, a1);
    }
    return v1;
}
