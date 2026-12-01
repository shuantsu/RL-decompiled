/* sub_141093ed0 @ 0x141093ed0
 * 162 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093eef void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141093f02 sub_14108ea30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141093ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64 */

struct s_14108ea30_2; /* likely: accessed elsewhere (types.h) */

struct s_14108ea30_0; /* likely: accessed elsewhere (types.h) */

struct s_141093ed0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141093ed0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093ed0_16) == 8, "");

// 0x141093ed0 sub_141093ed0 (162 bytes)
// likely: the result (heuristic)
void *sub_141093ed0(struct class_141f22348 *this, uint64_t a2, struct s_14108ea30_2 *a3)
{
    struct s_14108ea30_0 *v1;

    v1 = (struct s_14108ea30_0 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
    if (v1 == NULL) {
        return (void *)v1;
    }
    v1 = (struct s_14108ea30_0 *)sub_14108ea30(v1, a2, a3);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        if (this->f0x88_64 != 0) {
            *(ptr_u *)this->f0x80_64 = v1;
            this->f0x80_64 = (uint64_t)v1;
            return (void *)v1;
        }
        this->f0x88_64 = (uint64_t)v1;
        this->f0x80_64 = (uint64_t)v1;
        return (void *)v1;
    }
    return (void *)v1;
}
