/* class_14207a490::vf44 @ 0x1417c6d70
 * name: class_14207a490::vf44 (vtable); C name class_14207a490__vf44
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 221 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6da4 sub_141748260
 *   0x1417c6dcd (indirect)
 *   0x1417c6dd9 (indirect)
 *   0x1417c6e0c sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b5f0 "Scene::getShapePairFlags: The two shape references must not ..."
 *   0x14207b650 "Scene::getShapePairFlags: Actors must not be in different co..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 44, introduced)
 * vtable slots:
 *   slot 44 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf44(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c6d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6d70_1) == 24, "");

struct s_1417c6d70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6d70_2) == 24, "");

// 0x1417c6d70 class_14207a490__vf44 (221 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf44(uint64_t a1, struct s_1417c6d70_1 *a2, struct s_1417c6d70_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;

    if ((void *)a2 == a3) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1990, 0, "Scene::getShapePairFlags: The two shape references must not reference the same shape.");
            return 0;
        }
        __trap("bp");
    }
    v1 = (void *)a3->f0x10_64;
    v2 = (void *)a2->f0x10_64;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if (v3 == VCALL(v1, 3)(v1) /* likely */) {
        return VCALL(v3, 55)(v3, v2, v1) /* likely */;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1998, 0, "Scene::getShapePairFlags: Actors must not be in different compartments/scenes.");
        return 0;
    }
    __trap("bp");
}
