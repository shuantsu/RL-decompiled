/* sub_14195de20 @ 0x14195de20
 * source (likely, from 1 reporter call): ..\..\software\src\PxsDynamics.cpp:28
 * 125 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01d40
 * calls:
 *   0x14195de5a sub_1417dc5f0
 *   0x14195de7f sub_14195f540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4fe0 "..\\..\\software\\src\\PxsDynamics.cpp"
 * interface:
 *   signature: i64@rax sub_14195de20(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

struct s_14195f540_0; /* likely: accessed elsewhere (types.h) */

// 0x14195de20 sub_14195de20 (125 bytes)
// likely: the result (heuristic)
struct s_14195f540_0 *sub_14195de20(struct class_1420a3848 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14195f540_0 *v1;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_14195f540_0 *)sub_1417dc5f0(376, "..\\..\\software\\src\\PxsDynamics.cpp", 28) /* likely */;
    if (v1 != NULL) {
        local_10 = (uint64_t)v1;
        sub_14195f540(v1, a1, a2, a3);
    }
    return v1;
}
