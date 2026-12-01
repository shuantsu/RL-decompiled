/* class_141c09a00::~class_141c09a00 (deleting) @ 0x140588bf0
 * name: class_141c09a00::~class_141c09a00 (deleting) (vtable); C name class_141c09a00__deleting_dtor
 * 231 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140588c3e sub_140324820
 *   0x140588c78 (indirect)
 *   0x140588c92 (indirect)
 *   0x140588c9c class_141b7b258::~class_141b7b258
 *   0x140588cb0 sub_1417096b8
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141c09a00 g_141c09a00 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c09a00 (slot 0 * destructor of class_141c09a00 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c09a00 vtable_141c09a00 [code]
 * interface:
 *   signature: i64@rax class_141c09a00__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09a00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x140588bf0 class_141c09a00__deleting_dtor (231 bytes)
// likely: the result (heuristic)
struct class_141c09a00 *class_141c09a00__deleting_dtor(struct class_141c09a00 *this, uint8_t a2)
{
    void *v1, *v3, *v8, *v10;
    uint64_t v2, v5, v7, v9;
    uint32_t v4, v6;

    this->vt = (void *)&g_141c09a00;
    v1 = (void *)this + 104;
    v2 = 6;
    do {
        v3 = v1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)v3;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < 14);
        v1 = v1 + 112;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->vt = (void *)&g_141b7b2c0;
    v7 = this->f0x30_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 242)(v8, v7) /* likely */;
    }
    v9 = this->f0x28_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 226)(v10, v9) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
