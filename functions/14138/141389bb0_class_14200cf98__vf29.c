/* class_14200cf98::vf29 @ 0x141389bb0
 * name: class_14200cf98::vf29 (vtable); C name class_14200cf98__vf29
 * 71 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141389bc0 sub_1413783e0
 *   0x141389bde sub_1413783e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf29(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x44b8_64 */

struct s_141389bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413783e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389bb0_32) == 56, "");

struct s_1413783e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141389bb0 class_14200cf98__vf29 (71 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf29(struct class_14200cf98 *this)
{
    struct s_141389bb0_32 *v1;
    struct s_1413783e0_0 *v2;

    if ((uint8_t)sub_1413783e0((void *)this + 0x43a0) == 0) {
        return 0;
    }
    v1 = (struct s_141389bb0_32 *)this->f0x44b8_64;
    if (v1 != NULL) {
        v2 = (struct s_1413783e0_0 *)v1->f0x30_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1413783e0(v2) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
