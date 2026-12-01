/* class_141b56160::~class_141b56160 @ 0x1403131f0
 * name: class_141b56160::~class_141b56160 (vtable); C name class_141b56160__dtor
 * 429 bytes, 26 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313215 class_141b55e78::vf18
 *   0x140313284 sub_140ddc960
 *   0x140313296 (indirect)
 *   0x1403132d0 sub_140ddc960
 *   0x1403132eb (indirect)
 *   0x140313309 sub_140ddc960
 *   0x14031331b (indirect)
 *   0x140313344 Sleep (import)
 * tail calls:
 *   class_141b55e78::~class_141b55e78
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b56160 g_141b56160 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * destructor of class_141b56160 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b56160__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_1403131f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403131f0_32) == 16, "");

// 0x1403131f0 class_141b56160__dtor (429 bytes)
// likely: that there is no result (heuristic)
void class_141b56160__dtor(struct class_141b56160 *this)
{
    int32_t v1, v2, v7, v10, v11, v12, v13, v15, v18;
    uint64_t v3, v4, v6, v14, v16, v19, v21;
    uint32_t v5, v9;
    struct s_1403131f0_32 *v8;
    void *v17, *v20, *v22;

    this->vt = (void *)&g_141b56160;
    class_141b55e78__vf18((struct class_141b55e78 *)this);
    v1 = this->f0x110_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + this->f0x108_64 + 24);
            if (v5 == 0) goto continue_140313243;
            v6 = v5;
            for (;;) {
                Sleep(v6, v3, v4) /* likely */;
                v7 = this->f0x110_32;
                if (v7 < 1) {
                    v2 = v7;
                    v8 = (void *)this + 264;
                    goto L_b5;
                }
                v3 = 0;
                v4 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v3 + this->f0x108_64 + 24);
                    if (v9 != 0) {
                        v6 = v9;
                        break;
                    }
                    v10 = (uint32_t)v4 + 1;
                    v11 = this->f0x110_32;
                    if (v10 >= v11) {
                        v2 = v11;
                        v8 = (void *)this + 264;
                        goto L_b5;
                    }
                    v3 = v3 + 32;
                    v4 = (uint32_t)v10;
                }
            }
        continue_140313243:
            v12 = (uint32_t)v4 + 1;
            v13 = this->f0x110_32;
            v3 = v3 + 32;
            v4 = (uint32_t)v12;
        } while (v12 < v13);
        v2 = v13;
    }
    v8 = (void *)this + 264;
L_b5:
    if (v2 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(v14 + v8->f0x0_64 + 16);
            v17 = *(ptr_u *)&g_1423b8e90;
            if (v17 == NULL) {
                sub_140ddc960();
                v17 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v17, 4)(v17, v16) /* likely */;
            v18 = v15 + 1;
            v14 = v14 + 32;
            v15 = v18;
        } while (v15 < (int32_t)this->f0x110_32);
        v8 = (void *)this + 264;
    }
    v8->f0x8_32 = 0;
    if (v8->f0xc_32 != 0) {
        v8->f0xc_32 = 0;
        v19 = v8->f0x0_64;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1423b8e90;
            if (v20 == NULL) {
                sub_140ddc960();
                v20 = *(ptr_u *)&g_1423b8e90;
            }
            v8->f0x0_64 = VCALL(v20, 3)(v20, v19, 0, 8) /* likely */;
        }
    }
    v8->f0x8_64 = 0;
    v21 = v8->f0x0_64;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1423b8e90;
        if (v22 == NULL) {
            sub_140ddc960();
            v22 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v22, 4)(v22, v21) /* likely */;
        v8->f0x0_64 = 0;
    }
    class_141b55e78__dtor((struct class_141b55e78 *)this); return;
}
