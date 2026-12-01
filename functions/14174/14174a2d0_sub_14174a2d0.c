/* sub_14174a2d0 @ 0x14174a2d0
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 148 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb300
 * calls:
 *   0x14174a30c class_1420730a8::class_1420730a8
 *   0x14174a31c class_1420730a8::vf1
 *   0x14174a343 sub_141748260
 *   0x14174a353 class_1420730a8::class_1420730a8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071ab8 "createHull: convex hull computation failed!"
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 * interface:
 *   signature: i8@rax sub_14174a2d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174a2d0 sub_14174a2d0 (148 bytes)
// likely: the result (heuristic)
int8_t sub_14174a2d0(void *a1, uint32_t a2, uint64_t a3, float a4)
{
    uint8_t v1;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[48];

    local_58 = 0xfffffffffffffffe;
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)local_50 = a2;
    local_48 = a3;
    *(float_u *)local_40 = a4;
    *(uint16_u *)&local_40[4] = 257;
    class_1420730a8__ctor((struct class_1420730a8 *)local_38, a1);
    if ((uint8_t)class_1420730a8__vf1((struct class_1420730a8 *)local_38, local_50) != 0) {
        v1 = 1;
    } else {
        sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 53, 0, "createHull: convex hull computation failed!");
        v1 = 0;
    }
    class_1420730a8__ctor_2((struct class_1420730a8 *)local_38);
    return v1;
}
