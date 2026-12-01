/* sub_140c0c040 @ 0x140c0c040
 * 207 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0c067 TryEnterCriticalSection (import)
 *   0x140c0c075 EnterCriticalSection (import)
 *   0x140c0c093 sub_1402d7bd0
 *   0x140c0c0b5 sub_140324c10
 *   0x140c0c0cb QueryPerformanceCounter (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141d8c6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c0c040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c0c040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c040_1) == 16, "");

struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32 */

// 0x140c0c040 sub_140c0c040 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140c0c040(struct class_141d8c6b8 *this, struct s_140c0c040_1 *a2)
{
    void *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this + 88;
    v1 = (void *)this + 96;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = this->f0x20_32;
    v3 = v2 + 1;
    this->f0x20_32 = v3;
    v4 = this->f0x24_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        this->f0x24_32 = v5;
        v6 = this->f0x18_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x18_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x18_64 + ((int64_t)v2 << 3)) = a2;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    a2->f0x8_f64 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    LeaveCriticalSection(v1) /* likely */; return;
}
