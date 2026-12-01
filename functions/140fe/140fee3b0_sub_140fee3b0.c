/* sub_140fee3b0 @ 0x140fee3b0
 * 380 bytes, 24 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee3b9 sub_140fe8250
 *   0x140fee3c1 sub_140fee1d0
 *   0x140fee46c sub_140fed3b0
 *   0x140fee478 EnterCriticalSection (import)
 *   0x140fee4a6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fee4b9 sub_140fee590
 *   0x140fee4cc LeaveCriticalSection (import)
 *   0x140fee4de void AK::MemoryMgr::Free(int, void*)
 *   0x140fee4f0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fee4fe LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 *   0x142518d00 g_142518d00 arg
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fee3b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_32 */

struct s_140fee3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fee3b0_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee3b0_32) == 97, "");

// 0x140fee3b0 sub_140fee3b0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140fee3b0(struct class_141f1a6b8 *this)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v12;
    void *v2;
    struct s_140fee3b0_32 *v3, *v7;
    uint64_t v8;
    int32_t v13;

    sub_140fe8250(this);
    sub_140fee1d0(this);
    v1 = this->f0xa8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0xa0_64;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (v6 >= v1) break;
            v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
            if (v3 != NULL) {
                v4 = v6;
                goto L_b6;
            }
            v5 = v6;
        }
        if (v3 == NULL) {
            return;
        }
        v4 = v6;
    }
L_b6:
    do {
        v7 = (struct s_140fee3b0_32 *)v3->f0x10_64;
        v8 = v4;
        if (v7 != NULL) {
            v9 = v8;
        } else {
            v10 = this->f0xa8_32;
            v11 = v8;
            for (;;) {
                v12 = v11 + 1;
                if (v12 >= v10) {
                    v9 = v12;
                    break;
                }
                v7 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)v12 << 3));
                if (v7 != NULL) {
                    v9 = v12;
                    break;
                }
                v11 = v12;
            }
        }
        *(uint64_u *)(this->f0xa0_64 + (v8 << 3)) = v3->f0x10_64;
        this->f0xb0_32 = this->f0xb0_32 - 1;
        sub_140fed3b0(v3);
        EnterCriticalSection(&g_142518d00) /* likely */;
        v13 = v3->f0x58_32;
        v3->f0x58_32 = v13 - 1;
        if (v13 <= 1) {
            if (v3->f0x18_64 != 0) {
                AK__MemoryMgr__Free((((uint32_t)v3->f0x60_8 & 8) << 27) | 0x20000003) /* likely */;
                v3->f0x18_64 = 0;
            }
            sub_140fee590(*(uint64_u *)&g_142517c40, v3);
            if ((int32_t)v3->f0x5c_32 <= 0) {
                LeaveCriticalSection(&g_142518d00) /* likely */;
                if ((v3->f0x60_8 & 2) != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                    v3->f0x60_8 = v3->f0x60_8 & 0xfd;
                }
                v3->f0x20_64 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                goto continue_b19;
            }
        }
        LeaveCriticalSection(&g_142518d00) /* likely */;
    continue_b19:
        v3 = v7;
        v4 = v9;
    } while (v3 != NULL);
    return;
}
