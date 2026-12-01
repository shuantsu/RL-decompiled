/* class_141d522a8::~class_141d522a8 (deleting) @ 0x140b44b70
 * name: class_141d522a8::~class_141d522a8 (deleting) (vtable); C name class_141d522a8__deleting_dtor
 * 166 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b44bb7 (indirect)
 *   0x140b44bcb class_141d52290::~class_141d52290 (deleting)
 *   0x140b44be2 class_141be70b0::class_141be70b0 (2)
 *   0x140b44bea class_141be4af0::~class_141be4af0
 *   0x140b44bfe sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d522a8 g_141d522a8 stored
 *   0x141d523a0 g_141d523a0 stored
 * class: class_141d522a8 (slot 0 * destructor of class_141d522a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d522a8 vtable_141d522a8 [code]
 * interface:
 *   signature: i64@rax class_141d522a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64 */

struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

struct class_141d519c8; /* likely: a class, its layout is in types.h */

// 0x140b44b70 class_141d522a8__deleting_dtor (166 bytes)
// likely: the result (heuristic)
struct class_141d522a8 *class_141d522a8__deleting_dtor(struct class_141d522a8 *this, uint8_t a2)
{
    void *v1;
    struct class_141d52290 *v2, *v4;
    struct class_141d519c8 *v3;

    this->vt = (void *)&g_141d522a8;
    v1 = (void *)this + 232;
    *(ptr_u *)v1 = (void *)&g_141d523a0;
    v2 = (struct class_141d52290 *)this->f0x1b0_64;
    if (v2 != NULL) {
        v3 = (struct class_141d519c8 *)v2->f0x1e0_64;
        if (v3 != NULL) {
            v3->vt->vf7(v3) /* likely */;
        }
    }
    v4 = (struct class_141d52290 *)this->f0x1b0_64;
    if (v4 != NULL) {
        class_141d52290__deleting_dtor(v4, 1);
    }
    this->f0x1b0_64 = 0;
    class_141be70b0__ctor_2((struct class_141be70b0 *)v1);
    class_141be4af0__dtor((struct class_141be4af0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
