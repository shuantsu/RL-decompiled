/* class_14207a490::vf42 @ 0x1417c6a70
 * name: class_14207a490::vf42 (vtable); C name class_14207a490__vf42
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 256 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6aa4 sub_141748260
 *   0x1417c6adf (indirect)
 *   0x1417c6aeb (indirect)
 *   0x1417c6b1e sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b3d0 "Scene::getActorPairFlags: The two actor references must not ..."
 *   0x14207b430 "Scene::getActorPairFlags: Actors must not be in different co..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf42(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c6a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6a70_1) == 80, "");

struct s_1417c6a70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6a70_2) == 80, "");

// 0x1417c6a70 class_14207a490__vf42 (256 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf42(uint64_t a1, struct s_1417c6a70_1 *a2, struct s_1417c6a70_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;

    if ((void *)a2 == a3) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1946, 0, "Scene::getActorPairFlags: The two actor references must not reference the same actor.");
            return 0;
        }
        __trap("bp");
    }
    v1 = (void *)a3->f0x48_64;
    v2 = (void *)a2->f0x48_64;
    if (v2 == NULL || v1 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if (v3 == VCALL(v1, 3)(v1) /* likely */) {
        return VCALL(v3, 55)(v3, v2, v1) /* likely */;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1960, 0, "Scene::getActorPairFlags: Actors must not be in different compartments/scenes.");
        return 0;
    }
    __trap("bp");
}
