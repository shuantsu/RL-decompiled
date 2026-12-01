/* class_14209ad88::vf3 @ 0x1418caad0
 * name: class_14209ad88::vf3 (vtable); C name class_14209ad88__vf3
 * 333 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004ad
 * calls:
 *   0x1418cab08 GetCurrentThreadId (import)
 *   0x1418cab81 (indirect)
 *   0x1418cab8d (indirect)
 *   0x1418caba2 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209ad88 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i8@rax class_14209ad88__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64, f0xf0_32, f0xf4_32, f0xf8_32 */

// 0x1418caad0 class_14209ad88__vf3 (333 bytes)
// likely: the result (heuristic)
int8_t class_14209ad88__vf3(struct class_14209ad88 *this, void *a2)
{
    uint64_t v1, v10;
    uint32_t v2, v5, v11, v12;
    bool v3;
    uint8_t v4;
    void *v6, *v7, *v8, *v9;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_38 = (uint64_t)&this->f0xf0_32;
    v1 = GetCurrentThreadId() /* likely */;
    for (;;) {
        v2 = this->f0xf0_32;
        v3 = v2 == -1;
        this->f0xf0_32 = v3 ? 0 : v2;
        if (v3) {
            this->f0xf4_32 = v1;
            this->f0xf8_32 = 1;
            break;
        }
        if (this->f0xf4_32 == (uint32_t)v1) {
            this->f0xf8_32 = this->f0xf8_32 + 1;
            break;
        }
    }
    if ((uint32_t)((this->f0xd8_64 - this->f0xd0_64) >> 3) == 0) {
        v4 = 0;
    } else {
        v4 = 1;
        v5 = 0;
        do {
            v6 = *(ptr_u *)this->f0xd0_64;
            v7 = (void *)VCALL(a2, 2)(a2) /* likely */;
            VCALL(v7, 137)(v7, *(uint64_u *)v6) /* likely */;
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v6) /* likely */;
            v9 = (void *)this->f0xd8_64;
            v10 = this->f0xd0_64;
            if ((uint32_t)(((uint64_t)v9 - v10) >> 3) != 1) {
                *(uint64_u *)v10 = *(uint64_u *)(v9 - 8);
            }
            this->f0xd8_64 = this->f0xd8_64 - 8;
            v11 = v5 + 1;
            v5 = v11;
        } while (v5 <= 99 && (uint32_t)((this->f0xd8_64 - this->f0xd0_64) >> 3) != 0);
    }
    v12 = this->f0xf8_32;
    this->f0xf8_32 = v12 - 1;
    if (v12 == 1) {
        this->f0xf4_32 = 0;
        this->f0xf0_32 = 0xffffffff;
    }
    return v4;
}
