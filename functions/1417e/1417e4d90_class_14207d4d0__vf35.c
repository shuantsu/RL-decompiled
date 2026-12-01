/* class_14207d4d0::vf35 @ 0x1417e4d90
 * name: class_14207d4d0::vf35 (vtable); C name class_14207d4d0__vf35
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 142 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e4dff sub_141748260
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x14207fef8 "Scene::removeEffector: effector is not in the scene."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x2b0_32 */

struct s_1417e4d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4d90_1) == 56, "");

struct s_1417e4d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1417e4d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4d90_32) == 56, "");

// 0x1417e4d90 class_14207d4d0__vf35 (142 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf35(struct class_14207d4d0 *this, struct s_1417e4d90_1 *a2)
{
    struct s_1417e4d90_32 *v1, *v2;

    this->f0x2b0_32 = this->f0x2b0_32 - 1;
    v1 = (struct s_1417e4d90_32 *)this->f0x100_64;
    if ((void *)a2 == v1) {
        this->f0x100_64 = a2->f0x30_64;
        a2->f0x30_64 = 0;
        return;
    }
    while (v1 != NULL) {
        v2 = v1;
        v1 = (struct s_1417e4d90_32 *)v2->f0x30_64;
        if ((void *)v1 == a2) {
            v2->f0x30_64 = a2->f0x30_64;
            a2->f0x30_64 = 0;
            return;
        }
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(2, "..\\..\\Core\\Common\\src\\Scene.cpp", 1702, 0, "Scene::removeEffector: effector is not in the scene.");
        return;
    }
    __trap("bp");
}
