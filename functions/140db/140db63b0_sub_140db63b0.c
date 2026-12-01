/* sub_140db63b0 @ 0x140db63b0
 * 448 bytes, 11 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db644f (indirect)
 *   0x140db647e (indirect)
 *   0x140db64ce (indirect)
 *   0x140db6522 (indirect)
 *   0x140db6533 memcpy (import)
 *   0x140db654c (indirect)
 *   0x140db655a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140db63b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64 */

// 0x140db63b0 sub_140db63b0 (448 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140db63b0(struct class_141e3f268 *this, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v7, v8, v9, v10, v11, v19;
    void *v2, *v5, *v6, *v12, *v13, *v15, *v16, *v18, *v21, *v22;
    uint64_t v4, v14, v17, v20;
    uint64_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_5c;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a2 * (uint32_t)a3;
    v4 = (uint64_t)(v1 & 1) ^ 1;
    v5 = (void *)this + (v4 << 2);
    v6 = v5 + 1016;
    v7 = *(uint32_u *)v6;
    v8 = v7 + v3;
    if (v8 < 0x400000) {
        v9 = v7;
        v10 = v8;
        v11 = 5;
    } else {
        v9 = 0;
        v10 = v3;
        v11 = 4;
    }
    *(uint32_u *)v2 = v9;
    *(uint32_u *)v6 = v10;
    v12 = v5 + 1008;
    v13 = *(ptr_u *)((void *)this + ((*(uint32_u *)v12 + v4) << 3) + 992);
    if (v13 != NULL) {
        VCALL(v13, 10)(v13, &local_68, a3, v5) /* likely */;
        if (local_68 >= v3) goto L_b8;
        v14 = (uint64_t)this + ((*(uint32_u *)v12 + v4) << 3) + 992;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            *(uint64_u *)v14 = 0;
            VCALL(v15, 2)(v15) /* likely */;
        }
    }
    v16 = (void *)this->f0xa0_64;
    local_60 = v1;
    local_64 = 2;
    local_5c = 0x10000;
    local_68 = v3 > 0x3fffff ? v3 : 0x400000;
    v17 = *(uint64_u *)(*(uint64_u *)v16 + 24);
    v18 = (void *)this + (((uint64_t)*(uint32_u *)v12 + 124 + v4) << 3);
    *(uint64_u *)v18 = 0;
    ((fn_t)v17)(v16, &local_68, 0, v18) /* likely */;
L_b8:
    v19 = *(uint32_u *)v12;
    v20 = *(uint64_u *)((void *)this + ((v4 + v19) << 3) + 992);
    *(uint32_u *)v12 = v19 + 1;
    if (v19 != -1) {
        *(uint32_u *)v12 = 0;
    }
    v21 = (void *)this->f0xa8_64;
    VCALL(v21, 14)(v21, v20, 0, v11, 0, &local_78) /* likely */;
    memcpy(*(uint32_u *)v2 + local_78, a4, v3) /* likely */;
    v22 = (void *)this->f0xa8_64;
    VCALL(v22, 15)(v22, v20, 0) /* likely */;
    return v20;
}
