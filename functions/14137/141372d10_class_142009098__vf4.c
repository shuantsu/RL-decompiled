/* class_142009098::vf4 @ 0x141372d10
 * name: class_142009098::vf4 (vtable); C name class_142009098__vf4
 * 189 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372d3b EnterCriticalSection (import)
 *   0x141372d51 sub_1413aa7f0
 *   0x141372d68 LeaveCriticalSection (import)
 *   0x141372d7a EnterCriticalSection (import)
 *   0x141372daf LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * class: class_142009098 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x88_64 */

struct s_1413aa7f0_3; /* likely: accessed elsewhere (types.h) */

struct s_1413aa7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141372d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141372d10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372d10_32) == 24, "");

// 0x141372d10 class_142009098__vf4 (189 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf4(struct class_142009098 *this, void *a2, struct s_1413aa7f0_3 *a3)
{
    uint64_t v1;
    struct s_141372d10_32 *v2;
    bool v3;
    void *v4;

    v1 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_141372d10_32 *)sub_1413aa7f0(*(uint64_u *)&g_142530528, a2, this, a3);
    v3 = v2 == NULL;
    if (!v3) {
        this->f0x20_32 = this->f0x20_32 + 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    if (!v3) {
        v4 = (void *)this + 152;
        EnterCriticalSection(v4) /* likely */;
        v2->f0x8_64 = this->f0x88_64;
        v2->f0x10_64 = (uint64_t)this + 128;
        *(ptr_u *)(this->f0x88_64 + 16) = v2;
        this->f0x88_64 = (uint64_t)v2;
        LeaveCriticalSection(v4) /* likely */;
    }
    return;
}
