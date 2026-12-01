/* class_141f3e6c0::vf1 @ 0x1410c8930
 * name: class_141f3e6c0::vf1 (vtable); C name class_141f3e6c0__vf1
 * 350 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8957 sub_1410ca110
 *   0x1410c8966 sub_1410ca110
 *   0x1410c8975 sub_1410ca110
 *   0x1410c8984 sub_1410ca110
 *   0x1410c89a4 sub_1410ca110
 *   0x1410c89bb (indirect)
 *   0x1410c89d7 (indirect)
 *   0x1410c89e7 sub_1410c8af0
 *   0x1410c89fb sub_1410ca110
 *   0x1410c8a31 sub_1410ca110
 *   0x1410c8a4a (indirect)
 *   0x1410c8a60 (indirect)
 *   0x1410c8a6b (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3e6c0 vtable_141f3e6c0 [code]
 * interface:
 *   signature: i32@rax class_141f3e6c0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x12c_32, f0x138_8, f0x148_64, f0x150_64 */

struct s_1410ca110_0; /* likely: accessed elsewhere (types.h) */

// 0x1410c8930 class_141f3e6c0__vf1 (350 bytes)
// likely: the result (heuristic)
int32_t class_141f3e6c0__vf1(struct class_141f3e6c0 *this, void *a2)
{
    struct s_1410ca110_0 *v1;
    uint64_t v2, v3, v5;
    struct s_1410ca110_0 *v4;
    uint32_t v6, v7;

    sub_1410ca110((void *)this + 184, a2);
    sub_1410ca110((void *)this + 208, a2);
    sub_1410ca110((void *)this + 232, a2);
    sub_1410ca110((void *)this + 256, a2);
    if (this->f0x138_8 != 0) {
        v1 = (struct s_1410ca110_0 *)this->f0x150_64;
        if (v1 != NULL) {
            sub_1410ca110(v1, a2);
            v2 = this->f0x150_64;
            if (v2 != 0) {
                VCALL(a2, 2)(a2, v2) /* likely */;
            }
            this->f0x150_64 = 0;
        }
    }
    v3 = this->f0x148_64;
    if (v3 != 0) {
        VCALL(a2, 2)(a2, v3) /* likely */;
        this->f0x148_64 = 0;
    }
    sub_1410c8af0(this, a2);
    v4 = (void *)this + 8;
    v5 = 4;
    do {
        sub_1410ca110(v4, a2);
        v4 = (void *)v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    if (this->f0x68_64 != 0) {
        if (this->f0x12c_32 != 0) {
            v6 = 0;
            do {
                sub_1410ca110(this->f0x68_64 + (uint64_t)v6 * 24, a2);
                v7 = v6 + 1;
                v6 = v7;
            } while (v6 < this->f0x12c_32);
        }
        VCALL(a2, 2)(a2, this->f0x68_64) /* likely */;
        this->f0x68_64 = 0;
        this->f0x12c_32 = 0;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
