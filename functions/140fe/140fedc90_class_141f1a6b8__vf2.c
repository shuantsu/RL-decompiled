/* class_141f1a6b8::vf2 @ 0x140fedc90
 * name: class_141f1a6b8::vf2 (vtable); C name class_141f1a6b8__vf2
 * 652 bytes, 54 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fedcb4 sub_140fee3b0
 *   0x140fedcc0 sub_141020fa0
 *   0x140fedd6c void AK::MemoryMgr::Free(int, void*)
 *   0x140fedd79 void AK::MemoryMgr::Free(int, void*)
 *   0x140fedd92 void AK::MemoryMgr::Free(int, void*)
 *   0x140fedde4 void AK::MemoryMgr::Free(int, void*)
 *   0x140fede39 void AK::MemoryMgr::Free(int, void*)
 *   0x140fede95 void AK::MemoryMgr::Free(int, void*)
 *   0x140feded1 void AK::MemoryMgr::Free(int, void*)
 *   0x140fedee1 sub_140fe4300
 *   0x140fedf00 void AK::MemoryMgr::Free(int, void*)
 * structure: 25 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: void class_141f1a6b8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0x98_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xd0_64, f0xd8_32, f0xdc_32 */

struct s_140fedc90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedc90_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fedc90_33 * */
    uint64_t f0x18_64; /* struct s_140fedc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedc90_32) == 32, "");

struct s_140fedc90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedc90_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedc90_33) == 28, "");

struct s_140fedc90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedc90_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedc90_34) == 24, "");

// 0x140fedc90 class_141f1a6b8__vf2 (652 bytes)
// likely: that there is no result (heuristic)
void class_141f1a6b8__vf2(struct class_141f1a6b8 *this)
{
    uint32_t v1, v10, v11, v14, v15, v16, v17, v18, v19, v22;
    uint64_t v2, v20;
    struct s_140fedc90_32 *v3, *v5;
    struct s_140fedc90_33 *v4, *v6, *v8;
    uint8_t v7, v9;
    void *v12, *v21;
    struct s_140fedc90_34 *v13;

    sub_140fee3b0(this);
    sub_141020fa0((void *)this + 160);
    if (this->f0x90_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(this->f0x88_64 + v2);
            if (v3 == NULL) goto continue_b24;
            do {
                v4 = (struct s_140fedc90_33 *)v3->f0x18_64;
                v5 = (struct s_140fedc90_32 *)v3->f0x0_64;
                if (v4 == NULL) goto continue_b23;
                v6 = NULL;
                do {
                    v7 = v4->f0x16_8;
                    if (v7 == 1 || v7 == 4) {
                        v8 = (struct s_140fedc90_33 *)v4->f0x0_64;
                        if ((uint64_t)v4 != v3->f0x18_64) {
                            v6->f0x0_64 = (uint64_t)v8;
                        } else {
                            v3->f0x18_64 = (uint64_t)v8;
                        }
                        if ((uint64_t)v4 == v3->f0x10_64) {
                            v3->f0x10_64 = (uint64_t)v6;
                        }
                        v9 = v4->f0x16_8;
                        if (v9 != 0 && (v9 == 1 || (v9 != 2 && v9 != 3 && v9 == 4))) {
                            AK__MemoryMgr__Free(v4->f0x18_32) /* likely */;
                        }
                        AK__MemoryMgr__Free(16) /* likely */;
                        v4 = v8;
                    } else {
                        v6 = v4;
                        v4 = (struct s_140fedc90_33 *)v4->f0x0_64;
                    }
                } while (v4 != NULL);
            continue_b23:
                v3->f0x18_64 = 0;
                v3->f0x10_64 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v3 = v5;
            } while (v3 != NULL);
        continue_b24:
            v10 = v1 + 1;
            *(uint64_u *)(this->f0x88_64 + v2) = 0;
            v1 = v10;
        } while (v1 < this->f0x90_32);
    }
    this->f0x98_32 = 0;
    if (this->f0x88_64 != 0) {
        this->f0x90_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x88_64 = 0;
        this->f0x94_32 = 0;
    }
    v11 = this->f0xc0_32;
    if (v11 != 0) {
        v12 = (void *)this->f0xb8_64;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v14 = 0;
        } else {
            v15 = 0;
            for (;;) {
                v16 = v15 + 1;
                if (v16 >= v11) break;
                v13 = *(ptr_u *)(v12 + ((uint64_t)v16 << 3));
                if (v13 != NULL) {
                    v14 = v16;
                    goto L_b34;
                }
                v15 = v16;
            }
            if (v13 == NULL) goto L_b40;
            v14 = v16;
        }
        for (;;) {
        L_b34:
            AK__MemoryMgr__Free(0) /* likely */;
            v13 = (struct s_140fedc90_34 *)v13->f0x0_64;
            if (v13 != NULL) continue;
            v17 = this->f0xc0_32;
            do {
                v18 = v14 + 1;
                if (v18 >= v17) goto L_b40;
                v13 = *(ptr_u *)(this->f0xb8_64 + ((uint64_t)v18 << 3));
                v14 = v18;
            } while (v13 == NULL);
            v14 = v18;
        }
    L_b40:;
    }
    if (this->f0xc0_32 != 0) {
        v19 = 0;
        do {
            v20 = (uint64_t)v19 << 3;
            v21 = *(ptr_u *)(this->f0xb8_64 + v20);
            if (v21 == NULL) goto continue_b46;
            do {
                v21 = *(ptr_u *)v21;
                AK__MemoryMgr__Free(0) /* likely */;
            } while (v21 != NULL);
        continue_b46:
            v22 = v19 + 1;
            *(uint64_u *)(this->f0xb8_64 + v20) = 0;
            v19 = v22;
        } while (v19 < this->f0xc0_32);
    }
    this->f0xc8_32 = 0;
    if (this->f0xb8_64 != 0) {
        this->f0xc0_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xb8_64 = 0;
        this->f0xc4_32 = 0;
    }
    sub_140fe4300((void *)this + 8);
    if (this->f0xd0_64 != 0) {
        this->f0xd8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xd0_64 = 0;
        this->f0xdc_32 = 0;
    }
    return;
}
