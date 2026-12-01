/* class_142071540::vf0 @ 0x141747300
 * name: class_142071540::vf0 (vtable); C name class_142071540__vf0
 * 79 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141747320 sub_141748050
 *   0x141747329 sub_141762ad0
 *   0x141747345 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071490 g_142071490 stored
 *   0x142071540 g_142071540 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142071540 (slot 0, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 0 of 0x142071118 vtable_142071118 [code]
 *   slot 0 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: void class_142071540__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h */

// 0x141747300 class_142071540__vf0 (79 bytes)
// likely: that there is no result (heuristic)
void class_142071540__vf0(struct class_142071540 *this)
{
    void *v1;
    uint64_t local_18;

    if (this != NULL) {
        local_18 = 0xfffffffffffffffe;
        this->vt = (void *)&g_142071540;
        sub_141748050(this);
        sub_141762ad0((void *)this + 8);
        this->vt = (void *)&g_142071490;
        v1 = *(ptr_u *)&g_1425578d0;
        VCALL(v1, 5)(v1, this) /* likely */;
    }
    return;
}
