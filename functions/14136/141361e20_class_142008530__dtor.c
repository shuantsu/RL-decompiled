/* class_142008530::~class_142008530 @ 0x141361e20
 * name: class_142008530::~class_142008530 (vtable); C name class_142008530__dtor
 * 304 bytes, 21 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361e68 (indirect)
 *   0x141361e97 (indirect)
 *   0x141361ec2 (indirect)
 *   0x141361ee4 (indirect)
 *   0x141361ee9 sub_14135f700
 *   0x141361f06 (indirect)
 *   0x141361f12 sub_14135f700
 *   0x141361f20 sub_14135f700
 *   0x141361f29 class_141dfa7f0::~class_141dfa7f0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008508 g_142008508 stored
 *   0x142008530 g_142008530 stored
 *   0x1420085f8 g_1420085f8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142008530 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008530__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141361e20 class_142008530__dtor (304 bytes)
// likely: that there is no result (heuristic)
void class_142008530__dtor(struct class_142008530 *this)
{
    void *v1, *v4, *v6, *v7, *v11, *v12;
    uint64_t v2, v5, v8;
    uint32_t v3, v9;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v13;
    struct s_14135f700_0 *v14;

    this->vt = (void *)&g_142008530;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_1420085f8;
    if (this->f0x70_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x68_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
            v2 = v3 + 1;
            v3 = v2;
        } while (v2 < this->f0x70_64);
    }
    if (this->f0x70_64 != 0) {
        if ((this->f0x78_64 & 0xfffffffffffffffe) != 0) {
            v5 = this->f0x68_64;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
                this->f0x68_64 = 0;
            }
            this->f0x78_64 = 0;
        }
    }
    this->f0x70_64 = 0;
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, this->f0x68_64) /* likely */;
    if (this->f0x58_64 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(this->f0x50_64 + (v8 << 3));
            if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                sub_14135f700(v10);
            } else {
                v11 = (void *)((uint64_t)v10 & 0xfffffffffffffffe);
                VCALL(v11, 2)(v11) /* likely */;
            }
            v8 = v9 + 1;
            v9 = v8;
        } while (v8 < this->f0x58_64);
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, this->f0x50_64) /* likely */;
    v13 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    v14 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)this + 24));
    *(ptr_u *)v1 = (void *)&g_142008508;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
