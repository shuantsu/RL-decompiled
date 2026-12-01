/* class_141b6a340::~class_141b6a340 (deleting) @ 0x14038fd90
 * name: class_141b6a340::~class_141b6a340 (deleting) (vtable); C name class_141b6a340__deleting_dtor
 * 215 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038fde5 (indirect)
 *   0x14038fe12 sub_140324c10
 *   0x14038fe2f sub_140324820
 *   0x14038fe46 sub_1417096b8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b6a340 g_141b6a340 stored
 *   0x1423c1740 g_1423c1740 write 8
 * class: class_141b6a340 (slot 0 * destructor of class_141b6a340 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b6a340 vtable_141b6a340 [code]
 * interface:
 *   signature: i64@rax class_141b6a340__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32 */

// 0x14038fd90 class_141b6a340__deleting_dtor (215 bytes)
// likely: the result (heuristic)
struct class_141b6a340 *class_141b6a340__deleting_dtor(struct class_141b6a340 *this, uint8_t a2)
{
    uint64_t v1, v5, v6;
    int32_t v2, v4;
    void *v3;

    this->vt = (void *)&g_141b6a340;
    if ((int32_t)this->f0x10_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x8_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x10_32);
    }
    this->f0x10_32 = 0;
    if (this->f0x14_32 != 0) {
        this->f0x14_32 = 0;
        v5 = this->f0x8_64;
        if (v5 != 0) {
            this->f0x8_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)&g_1423c1740 = 0;
    this->f0x10_64 = 0;
    v6 = this->f0x8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x8_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
