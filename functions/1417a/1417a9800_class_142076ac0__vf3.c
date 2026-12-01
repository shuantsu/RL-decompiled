/* class_142076ac0::vf3 @ 0x1417a9800
 * name: class_142076ac0::vf3 (vtable); C name class_142076ac0__vf3
 * source (likely, from 1 reporter call): ..\..\Core\Software\src\PhysicsSDK.cpp
 * 85 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a9848 sub_141748260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142076ba0 "..\\..\\Core\\Software\\src\\PhysicsSDK.cpp"
 *   0x142076bc8 "getParameter: param is not an enum."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255aba0 g_14255aba0 read|addr|indexed 4
 * class: class_142076ac0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i32@rax class_142076ac0__vf3(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a9800 class_142076ac0__vf3 (85 bytes)
// likely: the result (heuristic)
int32_t class_142076ac0__vf3(uint64_t a1, int32_t a2)
{
    if (a2 <= 102) {
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        return sub_141748260(1, "..\\..\\Core\\Software\\src\\PhysicsSDK.cpp", 379, 0, "getParameter: param is not an enum.");
    }
    __trap("bp");
}
