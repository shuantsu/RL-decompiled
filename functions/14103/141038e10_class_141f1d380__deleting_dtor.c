/* class_141f1d380::~class_141f1d380 (deleting) @ 0x141038e10
 * name: class_141f1d380::~class_141f1d380 (deleting) (vtable); C name class_141f1d380__deleting_dtor
 * 502 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038e49 sub_14104ac80
 *   0x141038e56 sub_14103b880
 *   0x141038e71 (indirect)
 *   0x141038e85 (indirect)
 *   0x141038e90 void AK::MemoryMgr::Free(int, void*)
 *   0x141038eae sub_14103edb0
 *   0x141038ebf void AK::MemoryMgr::Free(int, void*)
 *   0x141038ee8 sub_14105d150
 *   0x141038f6f sub_141038cb0
 *   0x141038f7c void AK::MemoryMgr::Free(int, void*)
 *   0x141038fc7 sub_14105d150
 *   0x141038fcf class_141f1d238::~class_141f1d238
 *   0x141038ff7 sub_1417096b8
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d380 g_141f1d380 stored
 *   0x141f1d3f8 g_141f1d3f8 stored
 *   0x14238fea0 g_14238fea0 arg
 * class: class_141f1d380 (slot 0 * destructor of class_141f1d380 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i64@rax class_141f1d380__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xc0_64, f0xcc_32, f0x110_64, f0x118_64, f0x120_32, f0x144_8 */

struct s_14105d150_0; /* likely: accessed elsewhere (types.h) */

struct s_141038cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141038e10 class_141f1d380__deleting_dtor (502 bytes)
// likely: the result (heuristic)
struct class_141f1d380 *class_141f1d380__deleting_dtor(struct class_141f1d380 *this, uint8_t a2)
{
    void *v1, *v2;
    struct s_14105d150_0 *v3, *v7;
    uint32_t v4, v9, v12;
    uint64_t v5, v6, v8, v10;
    struct s_141038cb0_0 *v11;

    this->vt = (void *)&g_141f1d380;
    this->class_141f1a150_base.vt = (void *)&g_141f1d3f8;
    sub_14104ac80(this);
    sub_14103b880(this, 1);
    v1 = (void *)this->f0x8_64;
    this->f0x144_8 = this->f0x144_8 & 0xfc;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1, 0) /* likely */;
        v2 = (void *)this->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        this->f0x8_64 = 0;
    }
    if (this->f0xc0_64 != 0) {
        sub_14103edb0((void *)this + 192);
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0xc0_64 = 0;
        this->f0xcc_32 = 0;
    }
    sub_14105d150((void *)this + 208, &g_14238fea0);
    v3 = (void *)this + 264;
    v4 = this->f0x120_32;
    v5 = this->f0x110_64;
    if (v4 != 0) {
        v6 = 0;
        v7 = v3;
        do {
            v8 = *(uint64_u *)(v6 + v5);
            if (v8 == 0) goto continue_b14;
            for (;;) {
                v9 = 63 - (uint32_t)(v8 == 0 ? (uint64_t)v7 : 63 - clz64(v8));
                v10 = ((int64_t)(int32_t)((uint32_t)v6 - (v9 >> 3) + 7) << 4) + this->f0x118_64 + 8;
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    sub_141038cb0(v11, 0);
                    AK__MemoryMgr__Free(14) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v7 = (struct s_14105d150_0 *)((uint64_t)0x8000000000000000 >> ((uint8_t)v9 & 0x3f));
                if (v8 != (uint64_t)v7) {
                    v8 = v8 ^ (uint64_t)v7;
                } else {
                    break;
                }
            }
        continue_b14:
            v12 = (uint32_t)v6 + 8;
            v6 = v12;
        } while (v12 < v4);
    }
    sub_14105d150(v3, &g_14238fea0);
    class_141f1d238__dtor((struct class_141f1d238 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
