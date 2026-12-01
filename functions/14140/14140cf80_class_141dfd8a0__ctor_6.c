/* class_141dfd8a0::class_141dfd8a0 (6) @ 0x14140cf80
 * name: class_141dfd8a0::class_141dfd8a0 (6) (vtable); C name class_141dfd8a0__ctor_6
 * 152 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140cfbb sub_14144dfc0
 *   0x14140cfd8 (indirect)
 *   0x14140cfe4 sub_14135f720
 *   0x14140cff7 (indirect)
 *   0x14140cffe sub_1413b8890
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x142013c48 g_142013c48 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor_6(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x50_64, f0x58_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14140cf80 class_141dfd8a0__ctor_6 (152 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor_6(struct class_141dfd8a0 *this)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v5;
    struct s_14135f720_0 *v4;

    this->vt = (void *)&g_142013c48;
    if (this->f0x40_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14144dfc0((v1 << 4) + this->f0x38_64);
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < this->f0x40_64);
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x50_64) /* likely */;
    v4 = (struct s_14135f720_0 *)this->f0x58_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, this->f0x38_64) /* likely */;
    sub_1413b8890((void *)this + 40);
    this->vt = (void *)&g_141dfd8a0;
    return;
}
