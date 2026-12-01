/* sub_1413fb0f0 @ 0x1413fb0f0
 * 167 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fb104 EnterCriticalSection (import)
 *   0x1413fb140 sub_14143f410
 *   0x1413fb155 (indirect)
 *   0x1413fb17a sub_141440680
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142014e10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413fb0f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014e10; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x60_64 */

struct s_1413fb0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413fb0f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb0f0_32) == 16, "");

struct s_14143f410_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fb0f0 sub_1413fb0f0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1413fb0f0(struct class_142014e10 *this)
{
    void *v1, *v6;
    struct s_1413fb0f0_32 *v2, *v5;
    uint8_t v3;
    struct s_14143f410_0 *v4;

    v1 = (void *)this + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413fb0f0_32 *)this->f0x50_64;
    if ((void *)v2 == &this->f0x48_64) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = 0;
    do {
        v4 = (struct s_14143f410_0 *)this->f0x60_64;
        v5 = (struct s_1413fb0f0_32 *)v2->f0x8_64;
        if (v4 != NULL) {
            sub_14143f410(v4, v2);
            v3 = 1;
        }
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v2) /* likely */;
        v2 = v5;
    } while ((void *)v2 != &this->f0x48_64);
    this->f0x48_64 = (uint64_t)&this->f0x48_64;
    this->f0x50_64 = (uint64_t)&this->f0x48_64;
    if (v3 != 0) {
        sub_141440680(this->f0x60_64);
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
