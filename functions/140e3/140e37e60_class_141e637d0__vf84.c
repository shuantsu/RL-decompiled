/* class_141e637d0::vf84 @ 0x140e37e60
 * name: class_141e637d0::vf84 (vtable); C name class_141e637d0__vf84
 * 116 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37e7d sub_140e64750
 * tail calls:
 *   sub_140e365a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e637d0 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x141e637d0 vtable_141e637d0 [code]
 * interface:
 *   signature: i32@rax class_141e637d0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41148::vf82 at 0x140658a4b, through class_141c41148::vf84 (vf84_Bytes)
 */
struct s_140e37e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e37e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37e60_1) == 88, "");

struct class_141e637d0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_140e37e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e37e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37e60_32) == 136, "");

// 0x140e37e60 class_141e637d0__vf84 (116 bytes)
// likely: the result (heuristic)
int32_t class_141e637d0__vf84(struct class_141e637d0 *this, struct s_140e37e60_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    struct s_140e37e60_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_140e64750();
    if (v1 != 0) {
        v2 = (struct s_140e37e60_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            return 0;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140e37e60_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    }
    return sub_140e365a0(a2, this->f0x88_64, a4);
}
