/* ExtensionQuickLoad::~ExtensionQuickLoad @ 0x1417282f0
 * name: ExtensionQuickLoad::~ExtensionQuickLoad (vtable); C name ExtensionQuickLoad__dtor
 * 116 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728327 (indirect)
 *   0x141728334 sub_1417281e0
 *   0x141728345 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e738 vtable_NxUserAllocator stored
 *   0x14206e780 vtable_NxExtensionQuickLoad addr|stored
 *   0x14206e848 vtable_ExtensionQuickLoad stored
 *   0x14206e890 vtable_ExtensionQuickLoad_14206e890 stored
 * destructor of ExtensionQuickLoad [likely: installs, called-by-dtor]
 * interface:
 *   signature: void ExtensionQuickLoad__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x70_64 */

struct s_1417281e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417282f0 ExtensionQuickLoad__dtor (116 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void ExtensionQuickLoad__dtor(struct ExtensionQuickLoad *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_1417281e0_0 *v4;

    this->vt = (void *)&vtable_ExtensionQuickLoad;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&vtable_ExtensionQuickLoad_14206e890;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        VCALL(v3, 5)(v3, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    v4 = (struct s_1417281e0_0 *)this->f0x70_64;
    if (v4 != NULL) {
        sub_1417281e0(v4);
        v5 = (void *)this->f0x10_64;
        VCALL(v5, 5)(v5, this->f0x70_64) /* likely */;
    }
    *(ptr_u *)v1 = (void *)&vtable_NxUserAllocator;
    this->vt = (void *)&vtable_NxExtensionQuickLoad;
    return;
}
