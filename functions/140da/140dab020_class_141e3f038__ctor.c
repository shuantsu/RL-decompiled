/* class_141e3f038::class_141e3f038 @ 0x140dab020
 * name: class_141e3f038::class_141e3f038 (vtable); C name class_141e3f038__ctor
 * 595 bytes, 26 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4aa0, unwind sub_1419f4ab0, unwind sub_1419f4ac0, unwind sub_1419f4ad0, unwind sub_1419f4ae0, unwind sub_1419f4af0, unwind sub_1419f4b10
 * calls:
 *   0x140dab0a2 sub_140410b50
 *   0x140dab15a (indirect)
 *   0x140dab182 (indirect)
 *   0x140dab190 (indirect)
 *   0x140dab1ad (indirect)
 *   0x140dab1bb (indirect)
 *   0x140dab1dd (indirect)
 *   0x140dab1eb (indirect)
 *   0x140dab20f (indirect)
 *   0x140dab21d (indirect)
 *   0x140dab240 (indirect)
 *   0x140dab24e (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f038 g_141e3f038 stored
 * constructor candidate of class_141e3f038 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e3f038__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f038; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

// 0x140dab020 class_141e3f038__ctor (595 bytes)
// likely: the result (heuristic)
struct class_141e3f038 *class_141e3f038__ctor(struct class_141e3f038 *this, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v17;
    bool v11;

    v1 = (void *)a9;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    v5 = (void *)a8;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141e3f038;
    this->f0x10_64 = (uint64_t)&g_141b5d378;
    sub_140410b50((void *)this + 24, a2, a3, a4, v2, v3, v4, v5, (void *)this + 16);
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    v6 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 8);
    v7 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
    v8 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 - 8);
    v9 = (void *)(v5 == NULL ? 0 : (uint64_t)v5 - 8);
    v10 = (void *)(a2 == NULL ? 24 : (uint64_t)a2 + 8);
    v11 = a4 == NULL;
    VCALL(v1, 11)(v1, v10, *(uint32_u *)(v10 + 512), *(uint64_u *)(v11 ? 32 : (uint64_t)a4 + 16), (int64_t)*(int32_u *)(v11 ? 40 : (uint64_t)a4 + 24), (void *)this + 96) /* likely */;
    v12 = *(ptr_u *)(v11 ? 24 : (uint64_t)a4 + 8);
    v13 = (void *)this->f0x68_64;
    if (v13 != v12) {
        this->f0x68_64 = (uint64_t)v12;
        if (v12 != NULL) {
            VCALL(v12, 1)(v12) /* likely */;
        }
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
    }
    v14 = (void *)this->f0x70_64;
    if (v14 != v6) {
        this->f0x70_64 = (uint64_t)v6;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        if (v14 != NULL) {
            VCALL(v14, 2)(v14) /* likely */;
        }
    }
    v15 = (void *)this->f0x78_64;
    if (v15 != v7) {
        this->f0x78_64 = (uint64_t)v7;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
        }
        if (v15 != NULL) {
            VCALL(v15, 2)(v15) /* likely */;
        }
    }
    v16 = (void *)this->f0x80_64;
    if (v16 != v8) {
        this->f0x80_64 = (uint64_t)v8;
        if (v8 != NULL) {
            VCALL(v8, 1)(v8) /* likely */;
        }
        if (v16 != NULL) {
            VCALL(v16, 2)(v16) /* likely */;
        }
    }
    v17 = (void *)this->f0x88_64;
    if (v17 == v9) {
        return this;
    }
    this->f0x88_64 = (uint64_t)v9;
    if (v9 != NULL) {
        VCALL(v9, 1)(v9) /* likely */;
    }
    if (v17 != NULL) {
        VCALL(v17, 2)(v17) /* likely */;
    }
    return this;
}
