/* sub_140c2bda0 @ 0x140c2bda0
 * 475 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2bdbf GetCurrentThreadId (import)
 *   0x140c2bde0 (indirect)
 *   0x140c2bdf7 (indirect)
 *   0x140c2be0a TryEnterCriticalSection (import)
 *   0x140c2be18 EnterCriticalSection (import)
 *   0x140c2be31 LeaveCriticalSection (import)
 *   0x140c2be4b (indirect)
 *   0x140c2be54 (indirect)
 *   0x140c2be69 (indirect)
 *   0x140c2be7c TryEnterCriticalSection (import)
 *   0x140c2be8a EnterCriticalSection (import)
 *   0x140c2bea1 LeaveCriticalSection (import)
 *   0x140c2bedc TryEnterCriticalSection (import)
 *   0x140c2beea EnterCriticalSection (import)
 *   0x140c2bf1a memmove (import)
 *   0x140c2bf31 sub_1402d7bd0
 *   0x140c2bf59 sub_140324c10
 *   0x140c2bf65 LeaveCriticalSection (import)
 *   0x140c2bf71 sub_140c0c040
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250acac g_14250acac write 4
 *   0x14250acd0 g_14250acd0 read|write 4
 * class: class_141d8c6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140c2bda0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x88_64, f0x90_32, f0x94_32, f0x9c_32 */

struct s_140c2bda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bda0_32) == 8, "");

// 0x140c2bda0 sub_140c2bda0 (475 bytes)
// likely: the result (heuristic)
int32_t sub_140c2bda0(struct class_141d8c6b8 *this)
{
    void *v1, *v2;
    struct s_140c2bda0_32 *v3;
    uint64_t v4, v5, v8, v9, v10;
    uint32_t v6;
    int32_t v7, v11;

    *(uint32_u *)&g_14250acd0 = *(uint32_u *)&g_14250acd0 + 1;
    *(uint32_u *)&g_14250acac = (uint32_t)GetCurrentThreadId() /* likely */;
    do {
        v1 = (void *)this->f0x88_64;
        VCALL(v1, 5)(v1, this->f0x90_32) /* likely */;
        if (this->f0x9c_32 != 0) continue;
        this->vt->vf5__purecall(this) /* likely */;
        for (;;) {
            v2 = (void *)this + 48;
            if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
                EnterCriticalSection(v2) /* likely */;
            }
            if ((int32_t)this->f0x10_32 < 1) {
                v3 = NULL;
            } else {
                v3 = *(ptr_u *)this->f0x8_64;
            }
            LeaveCriticalSection(v2) /* likely */;
            v4 = 0;
            v5 = 0;
            for (;;) {
                if (v3 == NULL) goto break_b16;
                VCALL(v3, 10)(v3) /* likely */;
                v6 = (uint32_t)VCALL(v3, 8)(v3) /* likely */;
                if (v6 != 0) {
                    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
                        EnterCriticalSection(v2) /* likely */;
                    }
                    v7 = ~(uint32_t)v4 + this->f0x10_32;
                    if (v7 != 0) {
                        v8 = this->f0x8_64;
                        memmove(v8 + ((int64_t)(int32_t)v4 << 3), v8 + ((int64_t)(int32_t)(v4 + 1) << 3), (int64_t)v7 << 3, v8) /* likely */;
                    }
                    this->f0x10_32 = this->f0x10_32 - 1;
                    v9 = sub_1402d7bd0(this->f0x10_32, this->f0x14_32, 8);
                    if ((uint32_t)v9 == this->f0x14_32) break;
                    this->f0x14_32 = v9;
                    v10 = this->f0x8_64;
                    if (v10 == 0 && (int32_t)v9 < 1) break;
                    this->f0x8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                    break;
                }
                if (this->f0x94_32 != v6) {
                    if ((uint32_t)VCALL(v3, 5)(v3) /* likely */ != 0) goto break_b16;
                }
                v11 = (uint32_t)v4 + 1;
                v5 = v5 + 8;
                if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
                    EnterCriticalSection(v2) /* likely */;
                }
                if ((int32_t)this->f0x10_32 <= v11) {
                    v3 = NULL;
                } else {
                    v3 = *(ptr_u *)(v5 + this->f0x8_64);
                }
                LeaveCriticalSection(v2) /* likely */;
                v4 = (uint32_t)v11;
            }
            LeaveCriticalSection(v2) /* likely */;
            sub_140c0c040(this, v3);
        }
    break_b16:;
    } while (this->f0x9c_32 == 0);
    return 0;
}
