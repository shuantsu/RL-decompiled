/* class_14207a490::vf107 @ 0x1417c9380
 * name: class_14207a490::vf107 (vtable); C name class_14207a490__vf107
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 211 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c93de sub_141748260
 *   0x1417c9406 (indirect)
 *   0x1417c942f sub_141815520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b880 "Scene::raycastAnyBounds: The maximum distance must be greate..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf107(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9380 class_14207a490__vf107 (211 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf107(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6;
    float v2;
    void *v3;

    v1 = a6;
    v2 = as_f32(a5);
    if (v2 > 0.0f) {
        v3 = (void *)this->f0x628_64;
        v4 = VCALL(v3, 65)(v3, a2, a3, a4, v2, v1) /* likely */;
        if ((uint8_t)v4 == 0) {
            v5 = sub_141815520((void *)this + 168, a2, (uint32_t)a3, (uint32_t)a4, v2, v1);
        } else {
            v5 = (v4 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 2570, 0, "Scene::raycastAnyBounds: The maximum distance must be greater than zero!", /*out rax*/ &v6);
        v5 = (v6 & 0xffffffffffffff00) | 0;
    }
    return v5;
}
