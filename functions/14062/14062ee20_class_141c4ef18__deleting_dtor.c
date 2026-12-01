/* class_141c4ef18::~class_141c4ef18 (deleting) @ 0x14062ee20
 * name: class_141c4ef18::~class_141c4ef18 (deleting) (vtable); C name class_141c4ef18__deleting_dtor
 * 269 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062ee51 (indirect)
 *   0x14062ee61 sub_140547b70
 *   0x14062ee80 sub_14054ace0
 *   0x14062ee91 sub_140a9d980
 *   0x14062eeab (indirect)
 *   0x14062eecb (indirect)
 *   0x14062eed6 sub_140548690
 *   0x14062eef2 (indirect)
 *   0x14062eefc class_141c4b9c0::~class_141c4b9c0
 *   0x14062ef10 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4ef18 g_141c4ef18 stored
 *   0x141c4f090 g_141c4f090 stored
 *   0x1422b1410 g_1422b1410 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141c4ef18 (slot 0 * destructor of class_141c4ef18 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c4ef18 vtable_141c4ef18 [code]
 * interface:
 *   signature: i64@rax class_141c4ef18__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14063ea80 at 0x14063eddc, through class_141c4ef18::vf0 (vf0_deleting_dtor)
 */
struct class_141c4ef18; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x98_64, f0xa4_32, f0xa8_64, f0xb0_64 */

// 0x14062ee20 class_141c4ef18__deleting_dtor (269 bytes)
// likely: the result (heuristic)
struct class_141c4ef18 *class_141c4ef18__deleting_dtor(struct class_141c4ef18 *this, uint8_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    uint8_t local_18[16];

    this->vt = (void *)&g_141c4ef18;
    this->f0x10_64 = (uint64_t)&g_141c4f090;
    ((fn_t)*(uint64_u *)&g_1422b1410)() /* likely */;
    sub_140547b70(local_18, 1);
    this->f0xa8_64 = 0;
    this->f0xa4_32 = this->f0xa4_32 & 0xfffffffe;
    sub_14054ace0(this == NULL ? 0 : (uint64_t)&this->f0x10_64);
    sub_140a9d980(&g_142505eb0, 0, 0) /* likely */;
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 4)(v1, 49, this, 0) /* likely */;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        this->f0x98_64 = 0;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 217)(v3, v2) /* likely */;
    }
    sub_140548690(local_18);
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 225)(v5, v4) /* likely */;
    }
    class_141c4b9c0__dtor((struct class_141c4b9c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
