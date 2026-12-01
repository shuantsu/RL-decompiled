/* class_141dff640::~class_141dff640 (deleting) @ 0x140cdeeb0
 * name: class_141dff640::~class_141dff640 (deleting) (vtable); C name class_141dff640__deleting_dtor
 * 398 bytes, 14 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdeef1 sub_14135e0c0
 *   0x140cdeefe sub_14135e0c0
 *   0x140cdef1c class_141dff640::vf16
 *   0x140cdef23 (indirect)
 *   0x140cdef4c (indirect)
 *   0x140cdef55 sub_14135e760
 *   0x140cdef67 sub_14135e760
 *   0x140cdef74 sub_141361c80
 *   0x140cdef8b (indirect)
 *   0x140cdefa0 (indirect)
 *   0x140cdefb9 sub_1413655e0
 *   0x140cdefe3 (indirect)
 *   0x140cdefea class_142008530::~class_142008530
 *   0x140cdf009 (indirect)
 *   0x140cdf017 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd5f8 g_141dfd5f8 stored
 *   0x141dff640 g_141dff640 stored
 *   0x141dff718 g_141dff718 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff640 (slot 0 * destructor of class_141dff640 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i64@rax class_141dff640__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x88_64, f0xb0_64, f0xe0_64, f0x190_64, f0x1a8_64 */

struct s_140cdeeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdeeb0_32) == 24, "");

// 0x140cdeeb0 class_141dff640__deleting_dtor (398 bytes)
// likely: the result (heuristic)
struct class_141dff640 *class_141dff640__deleting_dtor(struct class_141dff640 *this, uint8_t a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v9, *v10;
    uint64_t v3;
    uint32_t v8;

    this->vt = (void *)&g_141dff640;
    this->class_142008508_base.vt = (void *)&g_141dff718;
    v1 = (void *)(this->f0x48_64 + 64);
    sub_14135e0c0(v1);
    v2 = (void *)(this->f0x48_64 + 64);
    sub_14135e0c0(v2);
    v3 = (uint64_t)this->vt->vf16_DumpTempAllocsToFile;
    if (v3 != (uint64_t)class_141dff640__vf16) {
        ((fn_t)v3)(this) /* likely */;
    } else {
        class_141dff640__vf16(this);
    }
    for (;;) {
        v4 = (void *)this->f0x88_64;
        if ((uint64_t)v4 == ((uint64_t)this == 0xffffffffffffff80 ? 0 : (uint64_t)this + 112)) break;
        VCALL(v4, 9)(v4) /* likely */;
    }
    sub_14135e760(v2);
    *(uint64_u *)(this->f0x48_64 + 16) = 0;
    sub_14135e760(v1);
    sub_141361c80((void *)this + 448);
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, this->f0x1a8_64) /* likely */;
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x190_64) /* likely */;
    this->f0xb0_64 = (uint64_t)&g_141dfd5f8;
    sub_1413655e0((void *)this + 200);
    v7 = (void *)this->f0xe0_64;
    if (v7 != NULL) {
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */;
        }
    }
    class_142008530__dtor((struct class_142008530 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, this) /* likely */;
        }
    }
    return this;
}
