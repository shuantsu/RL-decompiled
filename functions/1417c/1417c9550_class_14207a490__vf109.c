/* class_14207a490::vf109 @ 0x1417c9550
 * name: class_14207a490::vf109 (vtable); C name class_14207a490__vf109
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 291 bytes, 5 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c95a9 sub_141748260
 *   0x1417c9612 (indirect)
 *   0x1417c963d sub_141815560
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b920 "Scene::raycastAllBounds: The maximum distance must be greate..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf109(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9550 class_14207a490__vf109 (291 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf109(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v6;
    float v4;
    void *v5;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = as_f32(a6);
    if (v4 > 0.0f) {
        v5 = (void *)this->f0x628_64;
        v6 = VCALL(v5, 67)(v5, a2, a3, a4, v1, v4, v2, v3) /* likely */;
        v7 = (uint32_t)sub_141815560((void *)this + 168, a2, a3, (uint32_t)a4, v1, v4, v2, v3) + (uint32_t)v6;
        return v7;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 2594, 0, "Scene::raycastAllBounds: The maximum distance must be greater than zero!");
        return 0;
    }
    __trap("bp");
}
