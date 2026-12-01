/* sub_141728730 @ 0x141728730
 * 190 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172874a (indirect)
 *   0x141728756 (indirect)
 *   0x14172877a (indirect)
 *   0x1417287b4 (indirect)
 *   0x1417287b9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206e9e8 "Attempting to reallocate temp space while in use."
 * class: ExtensionQuickLoad (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141728730(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x141728730 sub_141728730 (190 bytes)
// likely: the result (heuristic)
int8_t sub_141728730(struct ExtensionQuickLoad *this, uint32_t a2)
{
    uint64_t v1, v6, v7, v9, v10, v11;
    void *v2, *v3, *v4, *v5, *v8;

    v1 = this->f0x40_64;
    if (this->f0x48_64 > v1) {
        v2 = (void *)this->f0x18_64;
        v3 = (void *)VCALL(v2, 34)(v2) /* likely */;
        v4 = (void *)VCALL(v3, 2)(v3) /* likely */;
        VCALL(v4, 0)(v4, 4, "Attempting to reallocate temp space while in use.", "..\\..\\src\\ExtensionQuickLoad.cpp", 197) /* likely */;
        return 0;
    }
    if (a2 + v1 <= this->f0x50_64) {
        return 1;
    }
    v5 = (void *)this->f0x10_64;
    v6 = this->f0x20_32 + (a2 - 1);
    v7 = this->f0x38_64;
    v8 = *(ptr_u *)v5;
    if (v7 != 0) {
        v9 = VTCALL(v8, 4)(v5, v7, v6) /* likely */;
    } else {
        v9 = VTCALL(v8, 3)(v5, v6) /* likely */;
    }
    v10 = this->f0x20_32 - 1;
    this->f0x38_64 = v9;
    v11 = (v9 + v10) & ~v10;
    this->f0x40_64 = v11;
    this->f0x48_64 = v11;
    this->f0x50_64 = v11 + v6;
    return 1;
}
