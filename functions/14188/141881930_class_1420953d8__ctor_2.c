/* class_1420953d8::class_1420953d8 (2) @ 0x141881930
 * name: class_1420953d8::class_1420953d8 (2) (vtable); C name class_1420953d8__ctor_2
 * 171 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881970 sub_1417e4ea0
 *   0x14188198a sub_1418604e0
 * tail calls:
 *   class_142091f08::class_142091f08
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14207a2e8 g_14207a2e8 stored
 *   0x1420953d8 g_1420953d8 stored
 *   0x142095850 g_142095850 stored
 * constructor candidate of class_1420953d8 [likely: installs]
 * interface:
 *   signature: void class_1420953d8__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x180_64, f0x2b8_64, f0x358_64, f0x378_64 */

struct s_1417e4ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x141881930 class_1420953d8__ctor_2 (171 bytes)
// likely: that there is no result (heuristic)
void class_1420953d8__ctor_2(struct class_1420953d8 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420953d8;
    this->f0x8_64 = (uint64_t)&g_142095850;
    sub_1417e4ea0(this->f0x180_64, this);
    v1 = (void *)this + 984;
    v2 = 4;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            sub_1418604e0(v3);
            *(uint32_u *)v1 = 0;
        }
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x378_64 = (uint64_t)&g_14207a2e8;
    this->f0x358_64 = (uint64_t)&g_14207a2e8;
    this->f0x2b8_64 = (uint64_t)&vtable_NxShapeDesc;
    class_142091f08__ctor((struct class_142091f08 *)this); return;
}
