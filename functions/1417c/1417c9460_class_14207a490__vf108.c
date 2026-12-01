/* class_14207a490::vf108 @ 0x1417c9460
 * name: class_14207a490::vf108 (vtable); C name class_14207a490__vf108
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 231 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c94c1 sub_141748260
 *   0x1417c94f9 (indirect)
 *   0x1417c9523 sub_141815540
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b8d0 "Scene::raycastAnyShape: The maximum distance must be greater..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf108(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9460 class_14207a490__vf108 (231 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf108(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v5, v6, v7;
    float v3;
    void *v4;

    v1 = a6;
    v2 = a7;
    v3 = as_f32(a5);
    if (v3 > 0.0f) {
        v4 = (void *)this->f0x628_64;
        v5 = VCALL(v4, 66)(v4, a2, a3, a4, v3, v1, v2) /* likely */;
        if ((uint8_t)v5 == 0) {
            v6 = sub_141815540((void *)this + 168, a2, (uint32_t)a3, (uint32_t)a4, v3, v1);
        } else {
            v6 = (v5 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 2582, 0, "Scene::raycastAnyShape: The maximum distance must be greater than zero!", /*out rax*/ &v7);
        v6 = (v7 & 0xffffffffffffff00) | 0;
    }
    return v6;
}
