/* class_142076ac0::vf2 @ 0x1417a9750
 * name: class_142076ac0::vf2 (vtable); C name class_142076ac0__vf2
 * source (likely, from 1 reporter call): ..\..\Core\Software\src\PhysicsSDK.cpp
 * 157 bytes, 13 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a97e1 sub_141748260
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142076b70 "setParameter: parameter value out of range."
 *   0x142076ba0 "..\\..\\Core\\Software\\src\\PhysicsSDK.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255aba0 g_14255aba0 write|addr|indexed 4
 *   0x14255ad3c g_14255ad3c read|write 4
 *   0x14255ad40 g_14255ad40 read|addr|indexed 4
 *   0x14255aee0 g_14255aee0 read|addr|indexed 4
 * class: class_142076ac0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i8@rax class_142076ac0__vf2(i64 a0@rcx (unused), i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a9750 class_142076ac0__vf2 (157 bytes)
// likely: the result (heuristic)
int8_t class_142076ac0__vf2(uint64_t a1, int32_t a2, float a3)
{
    uint64_t v1, v3;
    float v2;

    *(uint32_u *)&g_14255ad3c = *(uint32_u *)&g_14255ad3c + 1;
    if (a2 < 103) {
        v1 = (int64_t)a2 << 2;
        v2 = *(float_u *)(g_14255ad40 + v1);
        if (!f32_lessgreater(v2, 0.0f) && !f32_lessgreater(0.0f, *(float_u *)(g_14255aee0 + v1))) {
            *(float_u *)(g_14255aba0 + v1) = a3;
            return 1;
        }
        if (!(v2 > a3) && !(a3 > *(float_u *)(g_14255aee0 + v1))) {
            *(float_u *)(g_14255aba0 + v1) = a3;
            return 1;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v3 = 365;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v3 = 345;
    }
    sub_141748260(1, "..\\..\\Core\\Software\\src\\PhysicsSDK.cpp", v3, 0, "setParameter: parameter value out of range.");
    return 0;
}
