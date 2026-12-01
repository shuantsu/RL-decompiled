/* class_141e3f268::vf20 @ 0x140db4260
 * name: class_141e3f268::vf20 (vtable); C name class_141e3f268__vf20
 * 378 bytes, 10 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db42a2 (indirect)
 *   0x140db4348 (indirect)
 *   0x140db437a (indirect)
 *   0x140db43a3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf20(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x598_64 */

struct s_140db4260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140db4260_33 * */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4260_32) == 104, "");

struct s_140db4260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4260_33) == 176, "");

// 0x140db4260 class_141e3f268__vf20 (378 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141e3f268__vf20(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v14, *v15, *v17, *v19, *v20;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v12, v13, v18;
    struct s_140db4260_32 *v3;
    uint64_t v9, v16;
    struct s_140db4260_33 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0xa8_64;
    VCALL(v1, 69)(v1, a2 == 0 ? 0 : a2 - 8, 0, 0) /* likely */;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x598_64 + ((int64_t)(int32_t)v2 << 3));
        if (v3 == NULL) goto continue_b8;
        if (v3->f0x4c_32 == 0) goto continue_b8;
        v4 = v3->f0x60_32;
        v5 = v3->f0x48_32 >> 1;
        v3->f0x64_32 = v4;
        if (v5 < v4) {
            v6 = 1;
            v7 = v5;
        } else {
            v8 = v3->f0x5c_32;
            v9 = 2;
            v7 = v5;
            v6 = 1;
            while ((uint32_t)(v9 - 1) < v8) {
                v6 = v9;
                v10 = v7 >> 1;
                if (v10 < v4) {
                    v7 = v10;
                    break;
                }
                v9 = (uint32_t)v9 + 1;
                v7 = v10;
            }
        }
        v11 = (struct s_140db4260_33 *)v3->f0x38_64;
        v12 = v6 - 1;
        v3->f0x58_32 = v12;
        v13 = v7 << 1;
        v14 = (void *)v11->f0xa8_64;
        VCALL(v14, 48)(v14, *(uint64_u *)(v3->f0x40_64 + ((uint64_t)v12 << 3)), 0, 0, v3->f0x50_64, v13, v13) /* likely */;
        v15 = (void *)v3->f0x40_64;
        v16 = v3->f0x58_32;
        v3->f0x4c_32 = 0;
        v3->f0x60_32 = 0;
        shadow_0 = *(uint64_u *)(v15 + (v16 << 3));
        v17 = (void *)this->f0xa8_64;
        VCALL(v17, 71)(v17, v2, 1, &shadow_0) /* likely */;
    continue_b8:
        v18 = v2 + 1;
        v2 = v18;
    } while (v2 < 8);
    v19 = (void *)this->f0xa8_64;
    VCALL(v19, 41)(v19, a3, a4, a5) /* likely */;
    v20 = (void *)this->f0xa8_64;
    VCALL(v20, 69)(v20, 0, 0, 0) /* likely */; return;
}
