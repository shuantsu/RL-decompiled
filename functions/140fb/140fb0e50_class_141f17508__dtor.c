/* class_141f17508::~class_141f17508 @ 0x140fb0e50
 * name: class_141f17508::~class_141f17508 (vtable); C name class_141f17508__dtor
 * 137 bytes, 15 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0e9e sub_14100bb40
 *   0x140fb0eb1 (indirect)
 *   0x140fb0ebb void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0ec9 sub_140f9a400
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17508 g_141f17508 addr|stored
 * destructor of class_141f17508 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f17508__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x1c_64, f0x40_64 */

struct s_140fb0e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0e50_32) == 101, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb0e50 class_141f17508__dtor (137 bytes)
// likely: that there is no result (heuristic)
void class_141f17508__dtor(struct class_141f17508 *this)
{
    struct s_140fb0e50_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_140f9a400_0 *v5;

    v1 = (struct s_140fb0e50_32 *)this->f0x40_64;
    this->vt = (void *)&g_141f17508;
    if (v1 != NULL) {
        v2 = v1->f0x60_32;
        if (v2 > 1) {
            v3 = 1;
        } else if (v1->f0x64_8 == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v2 - 1;
        v1->f0x60_32 = v4;
        if (v2 == 1) {
            sub_14100bb40(v1);
        } else if (v3 != 0 && v4 <= 1 && v1->f0x64_8 != 0) {
            sub_14100bb40(v1);
        }
        if (v1->f0x60_32 == 0) {
            VCALL(v1, 0)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    v5 = (struct s_140f9a400_0 *)this->f0x1c_64;
    if (v5 != NULL) {
        sub_140f9a400(v5);
    }
    return;
}
