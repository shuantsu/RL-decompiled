/* class_141edfcd0::class_141edfcd0 @ 0x140ea0bc0
 * name: class_141edfcd0::class_141edfcd0 (vtable); C name class_141edfcd0__ctor
 * 198 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea0c1e sub_140324c10
 *   0x140ea0c3a memcpy (import)
 *   0x140ea0c44 QueryPerformanceCounter (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfcd0 g_141edfcd0 stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * constructor candidate of class_141edfcd0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141edfcd0__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f64 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

struct s_140ea0bc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0bc0_2) == 12, "");

// 0x140ea0bc0 class_141edfcd0__ctor (198 bytes)
// likely: the result (heuristic)
struct class_141edfcd0 *class_141edfcd0__ctor(struct class_141edfcd0 *this, uint32_t a2, struct s_140ea0bc0_2 *a3, double a4)
{
    int32_t v1, v4;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141edfcd0;
    this->f0x8_32 = a2;
    shadow_0 = (uint64_t)&this->f0x10_64;
    v1 = a3->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    v2 = this->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    this->f0x20_f64 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    this->f0x28_64 = as_u64(a4);
    return this;
}
