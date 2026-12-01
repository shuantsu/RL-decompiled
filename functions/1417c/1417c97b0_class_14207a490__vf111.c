/* class_14207a490::vf111 @ 0x1417c97b0
 * name: class_14207a490::vf111 (vtable); C name class_14207a490__vf111
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 296 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c980c sub_141748260
 *   0x1417c9876 (indirect)
 *   0x1417c98a4 sub_1418155a0
 *   0x1417c98d0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b9c0 "Scene::raycastClosestBounds: The maximum distance must be gr..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 111, introduced)
 * vtable slots:
 *   slot 111 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf111(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180f700_3; /* likely: accessed elsewhere (types.h) */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c97b0 class_14207a490__vf111 (296 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf111(struct class_14207a490 *this, uint64_t a2, uint64_t a3, struct s_14180f700_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v8;
    float v4;
    void *v5, *v7;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = as_f32(a6);
    if (v4 > 0.0f) {
        v5 = (void *)this->f0x628_64;
        v6 = VCALL(v5, 69)(v5, a2, a3, a4, v3, v4, v1, v2) /* likely */;
        v7 = (void *)sub_1418155a0((void *)this + 168, a2, (uint32_t)a3, a4, v3, v4, v1, v2, v6);
        if (v7 != NULL) {
            v8 = VCALL(v7, 8)(v7) /* likely */;
            return v8;
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 2620, 0, "Scene::raycastClosestBounds: The maximum distance must be greater than zero!");
    }
    return 0;
}
