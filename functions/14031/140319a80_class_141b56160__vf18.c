/* class_141b56160::vf18 @ 0x140319a80
 * name: class_141b56160::vf18 (vtable); C name class_141b56160__vf18
 * 365 bytes, 23 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140319a97 class_141b55e78::vf18
 *   0x140319b04 sub_140ddc960
 *   0x140319b16 (indirect)
 *   0x140319b65 sub_140ddc960
 *   0x140319b80 (indirect)
 *   0x140319b94 Sleep (import)
 * structure: 12 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b56160 (slot 18, overrides class_141b55e78::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: void class_141b56160__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b55e78::vf22 at 0x1403175ac, through class_141b55e78::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b56160::vf20 at 0x140317dd5, through class_141b56160::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55e78::vf19 at 0x140322fcc, through class_141b55e78::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b56160::vf19 at 0x14032326a, through class_141b56160::vf18 (vf18_DumpTempAllocsToFile)
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_140319a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319a80_32) == 16, "");

// 0x140319a80 class_141b56160__vf18 (365 bytes)
// likely: that there is no result (heuristic)
void class_141b56160__vf18(struct class_141b56160 *this)
{
    int32_t v1, v2, v7, v10, v11, v12, v13, v15, v18;
    uint64_t v3, v4, v6, v14, v17, v20;
    uint32_t v5, v9, v19;
    struct s_140319a80_32 *v8;
    void *v16, *v21;

    class_141b55e78__vf18((struct class_141b55e78 *)this);
    v1 = this->f0x110_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(this->f0x108_64 + v3 + 24);
            if (v5 == 0) goto continue_140319ac3;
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
                    v9 = *(uint32_u *)(this->f0x108_64 + v3 + 24);
                    if (v9 != 0) {
                        v6 = v9;
                        break;
                    }
                    v10 = this->f0x110_32;
                    v11 = (uint32_t)v4 + 1;
                    if (v11 >= v10) {
                        v2 = v10;
                        v8 = (void *)this + 264;
                        goto L_b5;
                    }
                    v3 = v3 + 32;
                    v4 = (uint32_t)v11;
                }
            }
        continue_140319ac3:
            v12 = this->f0x110_32;
            v13 = (uint32_t)v4 + 1;
            v3 = v3 + 32;
            v4 = (uint32_t)v13;
        } while (v13 < v12);
        v2 = v12;
    }
    v8 = (void *)this + 264;
L_b5:
    if (v2 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)&g_1423b8e90;
            v17 = *(uint64_u *)(v14 + v8->f0x0_64 + 16);
            if (v16 == NULL) {
                sub_140ddc960();
                v16 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v16, 4)(v16, v17) /* likely */;
            v18 = v15 + 1;
            v14 = v14 + 32;
            v15 = v18;
        } while (v15 < (int32_t)this->f0x110_32);
        v8 = (void *)this + 264;
    }
    v19 = v8->f0xc_32;
    v8->f0x8_32 = 0;
    if (v19 == 0) {
        return;
    }
    v8->f0xc_32 = 0;
    v20 = v8->f0x0_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1423b8e90;
        if (v21 == NULL) {
            sub_140ddc960();
            v21 = *(ptr_u *)&g_1423b8e90;
        }
        v8->f0x0_64 = VCALL(v21, 3)(v21, v20, 0, 8) /* likely */;
    }
    return;
}
