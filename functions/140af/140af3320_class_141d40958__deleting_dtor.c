/* class_141d40958::~class_141d40958 (deleting) @ 0x140af3320
 * name: class_141d40958::~class_141d40958 (deleting) (vtable); C name class_141d40958__deleting_dtor
 * 229 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af336e (indirect)
 *   0x140af337c (indirect)
 *   0x140af33b1 sub_140324c10
 *   0x140af33c7 sub_140324820
 *   0x140af33de sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d40958 g_141d40958 stored
 * class: class_141d40958 (slot 0 * destructor of class_141d40958 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d40958 vtable_141d40958 [code]
 * interface:
 *   signature: i64@rax class_141d40958__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40958; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32 */

// 0x140af3320 class_141d40958__deleting_dtor (229 bytes)
// likely: the result (heuristic)
struct class_141d40958 *class_141d40958__deleting_dtor(struct class_141d40958 *this, uint8_t a2)
{
    uint64_t v1, v6, v7;
    int32_t v2, v4, v5;
    void *v3;

    this->vt = (void *)&g_141d40958;
    if ((int32_t)this->f0x10_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x8_64);
            VCALL(v3, 1)(v3) /* likely */;
            VCALL(v3, 0)(v3, 1) /* likely */;
            *(uint64_u *)(v1 + this->f0x8_64) = 0;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x10_32);
    }
    v5 = this->f0x14_32;
    this->f0x10_32 = 0;
    if (v5 <= -1) {
        this->f0x14_32 = 0;
        v6 = this->f0x8_64;
        if (v6 != 0) {
            this->f0x8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x10_64 = 0;
    v7 = this->f0x8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x8_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
