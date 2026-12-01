/* class_141d2a258::class_141d2a258 (2) @ 0x140a6f8e0
 * name: class_141d2a258::class_141d2a258 (2) (vtable); C name class_141d2a258__ctor_2
 * 445 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f92a (indirect)
 *   0x140a6f965 (indirect)
 *   0x140a6f984 sub_140a6ec90
 *   0x140a6f994 sub_140a6ec90
 *   0x140a6f9a5 sub_140324820
 *   0x140a6f9c6 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6f9e4 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6f9f0 sub_140a6ef60
 *   0x140a6fa0e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6fa2c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6fa4a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6fa68 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   sub_140a4e130
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2a258 g_141d2a258 stored
 * constructor candidate of class_141d2a258 [likely: installs]
 * interface:
 *   signature: void class_141d2a258__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x608_64, f0x6d8_64, f0x11f8_64, f0x1200_32, f0x1200_64, f0x1408_64, f0x1440_64 */

// 0x140a6f8e0 class_141d2a258__ctor_2 (445 bytes)
// likely: that there is no result (heuristic)
void class_141d2a258__ctor_2(struct class_141d2a258 *this)
{
    uint64_t v1, v5, v9;
    int32_t v2, v4, v6, v8;
    void *v3, *v7;

    this->vt = (void *)&g_141d2a258;
    if ((int32_t)this->f0x1200_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x11f8_64);
            VCALL(v3, 1)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x1200_32);
    }
    if ((int32_t)this->f0x58_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + this->f0x50_64);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)this->f0x58_32);
    }
    this->f0x1440_64 = 0;
    sub_140a6ec90((void *)this + 5160);
    this->f0x1408_64 = 0;
    sub_140a6ec90((void *)this + 5104);
    this->f0x1200_64 = 0;
    v9 = this->f0x11f8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0x11f8_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 4528, 16, 4, sub_140a6f0e0);
    eh_vector_destructor_iterator((void *)this + 2544, 496, 4, sub_140438d50);
    sub_140a6ef60((void *)this + 2528);
    eh_vector_destructor_iterator((void *)this + 2464, 16, 4, sub_1402d3310);
    eh_vector_destructor_iterator((void *)this + 1888, 144, 4, sub_140a6f7e0);
    eh_vector_destructor_iterator((void *)this + 1824, 16, 4, sub_14048ef20);
    eh_vector_destructor_iterator((void *)this + 1760, 16, 4, sub_14048ef20);
    this->f0x6d8_64 = 0;
    this->f0x608_64 = 0;
    sub_140a4e130(this); return;
}
