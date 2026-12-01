/* class_1420a1ae0::~class_1420a1ae0 (deleting) @ 0x1418fe8d0
 * name: class_1420a1ae0::~class_1420a1ae0 (deleting) (vtable); C name class_1420a1ae0__deleting_dtor
 * 103 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fe907 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418fe910 class_14209a710::~class_14209a710
 *   0x1418fe923 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1ae0 g_1420a1ae0 stored
 * class: class_1420a1ae0 (slot 0 * destructor of class_1420a1ae0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420a1ae0 vtable_1420a1ae0 [code]
 * interface:
 *   signature: i64@rax class_1420a1ae0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1ae0; /* likely: a class, its layout is in types.h */

// 0x1418fe8d0 class_1420a1ae0__deleting_dtor (103 bytes)
// likely: the result (heuristic)
struct class_1420a1ae0 *class_1420a1ae0__deleting_dtor(struct class_1420a1ae0 *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a1ae0;
    eh_vector_destructor_iterator((void *)this + 120, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    class_14209a710__dtor((struct class_14209a710 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
