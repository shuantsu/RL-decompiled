/* class_141b56560::~class_141b56560 (deleting) @ 0x1403152d0
 * name: class_141b56560::~class_141b56560 (deleting) (vtable); C name class_141b56560__deleting_dtor
 * 201 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315304 sub_140ddc960
 *   0x140315316 (indirect)
 *   0x140315336 sub_140ddc960
 *   0x140315348 (indirect)
 *   0x140315368 sub_140398b30
 *   0x14031537c sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b564c8 g_141b564c8 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423efa18 g_1423efa18 read 8
 * class: class_141b56560 (slot 0 * destructor of class_141b56560 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b56560 vtable_141b56560 [code]
 * interface:
 *   signature: i64@rax class_141b56560__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56560; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x40_64 */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x1403152d0 class_141b56560__deleting_dtor (201 bytes)
// likely: the result (heuristic)
struct class_141b56560 *class_141b56560__deleting_dtor(struct class_141b56560 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_140398b30_0 *v5;

    this->f0x40_64 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x10_64 = 0;
    v3 = this->f0x8_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141b564c8;
    v5 = *(ptr_u *)&g_1423efa18;
    if (v5 != NULL) {
        sub_140398b30(v5, this);
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
