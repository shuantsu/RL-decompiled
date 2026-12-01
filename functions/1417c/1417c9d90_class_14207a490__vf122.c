/* class_14207a490::vf122 @ 0x1417c9d90
 * name: class_14207a490::vf122 (vtable); C name class_14207a490__vf122
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 260 bytes, 3 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c9de3 sub_141748260
 *   0x1417c9e38 (indirect)
 *   0x1417c9e71 sub_141815660
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207ba60 "NxScene::cullShapes: Results are undefined for more than 32 ..."
 * class: class_14207a490 (slot 122, introduced)
 * vtable slots:
 *   slot 122 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf122(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9d90 class_14207a490__vf122 (260 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf122(struct class_14207a490 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v7;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    if (a2 >= 33) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpScene.cpp", 2701, 0, "NxScene::cullShapes: Results are undefined for more than 32 planes.");
    }
    v6 = (void *)this->f0x628_64;
    v7 = a2;
    v8 = (uint32_t)VCALL(v6, 76)(v6, v7, a3, a4, v1, v2, v3, v4, v5) /* likely */;
    sub_141815660((void *)this + 168, v7, a3, (uint8_t)a4, v1, v2, v3, v4, v5, v8);
    return;
}
