/* sub_1419358c0 @ 0x1419358c0
 * source (likely, from 1 reporter call): ..\..\software\src\PxsContext.cpp:53
 * 155 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01620
 * calls:
 *   0x141935902 sub_1417dc5f0
 *   0x141935937 class_1420a3848::class_1420a3848
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3998 "..\\..\\software\\src\\PxsContext.cpp"
 * interface:
 *   signature: i64@rax sub_1419358c0(i32 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

// 0x1419358c0 sub_1419358c0 (155 bytes)
// likely: the result (heuristic)
struct class_1420a3848 *sub_1419358c0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1420a3848 *v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a5;
    local_28 = 0xfffffffffffffffe;
    v2 = (struct class_1420a3848 *)sub_1417dc5f0(8944, "..\\..\\software\\src\\PxsContext.cpp", 53) /* likely */;
    local_20 = (uint64_t)v2;
    if (v2 != NULL) {
        local_18 = (uint64_t)v2;
        class_1420a3848__ctor(v2, a1, a2, a3, a4, v1);
    }
    return v2;
}
