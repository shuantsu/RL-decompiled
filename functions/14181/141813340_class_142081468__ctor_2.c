/* class_142081468::class_142081468 (2) @ 0x141813340
 * name: class_142081468::class_142081468 (2) (vtable); C name class_142081468__ctor_2
 * 206 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813371 sub_14180be50
 *   0x14181337b SetEvent (import)
 *   0x141813385 sub_14180be60
 *   0x14181339a (indirect)
 *   0x1418133b0 class_142081368::class_142081368 (2)
 *   0x1418133c3 (indirect)
 *   0x1418133cb sub_1417c0040
 *   0x1418133d5 sub_1417c0040
 *   0x1418133ee (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081468 g_142081468 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142081468 [likely: installs]
 * interface:
 *   signature: void class_142081468__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x78_64, f0x88_64 */

struct class_142081450; /* likely: a class, its layout is in types.h */

struct class_142081368; /* likely: a class, its layout is in types.h */

// 0x141813340 class_142081468__ctor_2 (206 bytes)
// likely: that there is no result (heuristic)
void class_142081468__ctor_2(struct class_142081468 *this)
{
    struct class_142081450 *v1, *v2;
    struct class_142081368 *v3;
    void *v4, *v6;
    uint64_t v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142081468;
    v1 = (struct class_142081450 *)this->f0x78_64;
    if (v1 != NULL) {
        sub_14180be50(v1);
        SetEvent((void *)this + 104) /* likely */;
        sub_14180be60(this->f0x78_64);
        v2 = (struct class_142081450 *)this->f0x78_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
            this->f0x78_64 = 0;
        }
    }
    v3 = (struct class_142081368 *)this->f0x88_64;
    if (v3 != NULL) {
        class_142081368__ctor_2(v3);
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
    }
    sub_1417c0040((void *)this + 104);
    sub_1417c0040((void *)this + 88);
    v5 = this->f0x8_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
    }
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    return;
}
