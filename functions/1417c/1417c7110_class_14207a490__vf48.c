/* class_14207a490::vf48 @ 0x1417c7110
 * name: class_14207a490::vf48 (vtable); C name class_14207a490__vf48
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 93 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7161 sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bf30 "Scene::getGroupCollisionFlag: invalid params! Groups must be..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf48(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c7110 class_14207a490__vf48 (93 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf48(struct class_14207a490 *this, uint64_t a2, uint64_t a3)
{
    void *v1;

    if ((uint16_t)a2 <= 31 && (uint16_t)a3 <= 31) {
        v1 = (void *)this->f0x628_64;
        return VCALL(v1, 89)(v1, a2, a3) /* likely */;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        return (sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4264, 0, "Scene::getGroupCollisionFlag: invalid params! Groups must be <= 31!") & 0xffffffffffffff00) | 0;
    }
    __trap("bp");
}
