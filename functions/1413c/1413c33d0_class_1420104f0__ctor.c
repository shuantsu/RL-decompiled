/* class_1420104f0::class_1420104f0 @ 0x1413c33d0
 * name: class_1420104f0::class_1420104f0 (vtable); C name class_1420104f0__ctor
 * 149 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3411 (indirect)
 *   0x1413c3438 (indirect)
 *   0x1413c3446 sub_1413c3470
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420104f0 g_1420104f0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420104f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420104f0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_1413c33d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c33d0_1) == 8, "");

struct s_1413c3470_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c33d0 class_1420104f0__ctor (149 bytes)
// likely: the result (heuristic)
struct class_1420104f0 *class_1420104f0__ctor(struct class_1420104f0 *this, struct s_1413c33d0_1 *a2)
{
    void *v1;
    struct s_1413c3470_0 *v2;
    struct s_1413c3470_0 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420104f0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ != 0) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v2 = (struct s_1413c3470_0 *)VCALL(v1, 14)(v1, this, 8320, &shadow_0) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_1413c3470_0 *)sub_1413c3470(v2, a2);
        }
        this->f0x10_64 = (uint64_t)v3;
    }
    return this;
}
