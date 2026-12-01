/* class_14207a490::vf50 @ 0x1417c73a0
 * name: class_14207a490::vf50 (vtable); C name class_14207a490__vf50
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 118 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c73c1 (indirect)
 *   0x1417c73fb sub_141748260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c0c0 "Scene::getDominanceGroupPair: invalid params! Groups must be..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 50, introduced)
 * vtable slots:
 *   slot 50 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf50(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c73a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c73a0_1) == 8, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c73a0 class_14207a490__vf50 (118 bytes)
// likely: the result (heuristic)
struct s_1417c73a0_1 *class_14207a490__vf50(struct class_14207a490 *this, struct s_1417c73a0_1 *a2, uint16_t a3, uint16_t a4)
{
    void *v1;

    if (a3 <= 31 && a4 <= 31) {
        v1 = (void *)this->f0x628_64;
        VCALL(v1, 91)(v1) /* likely */;
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 4291, 0, "Scene::getDominanceGroupPair: invalid params! Groups must be <= 31!");
        a2->f0x0_32 = 0x3f800000;
        a2->f0x4_32 = 0x3f800000;
        return a2;
    }
    __trap("bp");
}
