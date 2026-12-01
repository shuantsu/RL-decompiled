/* class_141f23a68::~class_141f23a68 (deleting) @ 0x1410a0880
 * name: class_141f23a68::~class_141f23a68 (deleting) (vtable); C name class_141f23a68__deleting_dtor
 * 249 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a08e4 sub_1410a3ad0
 *   0x1410a0903 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a0921 sub_1410a37f0
 *   0x1410a094d (indirect)
 *   0x1410a0953 class_141f21da8::~class_141f21da8
 *   0x1410a096b sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f23a68 g_141f23a68 stored
 *   0x141f23b58 g_141f23b58 stored
 * class: class_141f23a68 (slot 10 * destructor of class_141f23a68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_64, f0xb8_64, f0xc0_32, f0xc4_32 */

struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

// 0x1410a0880 class_141f23a68__deleting_dtor (249 bytes)
// likely: the result (heuristic)
struct class_141f23a68 *class_141f23a68__deleting_dtor(struct class_141f23a68 *this, uint8_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_141f22fc0 *v3;
    uint32_t v5;

    this->vt = (void *)&g_141f23a68;
    this->class_141f1c4a0_base.vt = (void *)&g_141f23b58;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)this->f0xc0_32 << 5) + (uint64_t)v1;
        while ((uint64_t)v1 != v2) {
            sub_1410a3ad0(v1 + 8);
            v1 = v1 + 32;
        }
        this->f0xc0_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xb8_64 = 0;
        this->f0xc4_32 = 0;
    }
    sub_1410a37f0((void *)this + 136);
    v3 = (struct class_141f22fc0 *)this->f0x80_64;
    if (v3 != NULL) {
        v4 = (void *)v3 + 16;
        v5 = v3->f0x24_32;
        v3->f0x24_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 3)(v4) /* likely */;
        }
    }
    class_141f21da8__dtor((struct class_141f21da8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
