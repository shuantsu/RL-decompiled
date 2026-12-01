/* class_14200c410::class_14200c410 @ 0x141376790
 * name: class_14200c410::class_14200c410 (vtable); C name class_14200c410__ctor
 * 141 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413767c3 sub_14135f680
 *   0x1413767ec (indirect)
 *   0x141376800 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c370 g_14200c370 stored
 *   0x14200c410 g_14200c410 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200c410 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c410__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141376790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141376790_1) == 8, "");

struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x30_64 */

// 0x141376790 class_14200c410__ctor (141 bytes)
// likely: the result (heuristic)
struct class_14200c410 *class_14200c410__ctor(struct class_14200c410 *this, struct s_141376790_1 *a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c370;
    this->f0x8_32 = 1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200c410;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 9)(v1, 8184, 1, 0) /* likely */;
    this->f0x20_32 = 0;
    this->f0x18_64 = v2;
    this->f0x30_64 = VCALL(a2, 5)(a2) /* likely */;
    this->f0x24_64 = 0;
    return this;
}
