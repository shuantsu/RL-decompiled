/* sub_141622350 @ 0x141622350
 * 83 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142051ee0 "public"
 *   0x142051ee8 "protected"
 *   0x142051ef8 "static protected"
 *   0x142051f10 "private"
 *   0x142051f18 "explicit"
 *   0x142051f28 "package internal"
 *   0x142051f40 "Invalid Namespace type"
 * interface:
 *   signature: i64@rax sub_141622350(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141622350 sub_141622350 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_141622350(uint32_t a1)
{
    if (a1 > 5) {
        return (uint64_t)"Invalid Namespace type";
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return (uint64_t)"public";
    case 1:
        return (uint64_t)"protected";
    case 2:
        return (uint64_t)"static protected";
    case 3:
        return (uint64_t)"private";
    case 4:
        return (uint64_t)"explicit";
    case 5:
        return (uint64_t)"package internal";
    default:
        __unreachable();
    }
}
