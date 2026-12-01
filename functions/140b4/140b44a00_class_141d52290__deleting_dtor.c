/* class_141d52290::~class_141d52290 (deleting) @ 0x140b44a00
 * name: class_141d52290::~class_141d52290 (deleting) (vtable); C name class_141d52290__deleting_dtor
 * 359 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b44a30 sub_14038f780
 *   0x140b44a49 (indirect)
 *   0x140b44a7a sub_140b44390
 *   0x140b44ab7 sub_140324c10
 *   0x140b44ad6 sub_140324820
 *   0x140b44afb sub_140b44390
 *   0x140b44b20 sub_140324820
 *   0x140b44b30 sub_140b44390
 *   0x140b44b44 sub_1417096b8
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d52290 g_141d52290 stored
 * destructor of class_141d52290 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141d52290__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_32, f0x1d8_64, f0x1dc_32, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_64 */

struct class_141d519c8; /* likely: a class, its layout is in types.h */

// 0x140b44a00 class_141d52290__deleting_dtor (359 bytes)
// likely: the result (heuristic)
struct class_141d52290 *class_141d52290__deleting_dtor(struct class_141d52290 *this, uint8_t a2)
{
    struct class_141d519c8 *v1;
    int32_t v2, v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10;

    this->vt = (void *)&g_141d52290;
    sub_14038f780();
    v1 = (struct class_141d519c8 *)this->f0x1e0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    this->f0x1e0_64 = 0;
    v2 = this->f0x1d8_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = (uint32_t)v2;
        do {
            sub_140b44390(this->f0x1d0_64 + v3);
            v3 = v3 + 456;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != 0) {
        this->f0x1dc_32 = 0;
        v5 = this->f0x1d0_64;
        if (v5 != 0) {
            this->f0x1d0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x1f8_64 = 0;
    v6 = this->f0x1f0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1f0_64 = 0;
    }
    v7 = this->f0x1d8_32;
    if (v7 >= 1) {
        v8 = 0;
        v9 = (uint32_t)v7;
        do {
            sub_140b44390(this->f0x1d0_64 + v8);
            v8 = v8 + 456;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    this->f0x1d8_64 = 0;
    v10 = this->f0x1d0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x1d0_64 = 0;
    }
    sub_140b44390((void *)this + 8);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
