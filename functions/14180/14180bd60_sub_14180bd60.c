/* sub_14180bd60 @ 0x14180bd60
 * 109 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bdba CreateThread (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab978 g_1423ab978 read|write 4
 *   0x1423ab980 g_1423ab980 read 1
 * class: class_142080e98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14180bd60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180bd60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bd60_32) == 16, "");

// 0x14180bd60 sub_14180bd60 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14180bd60(struct class_142080e98 *this, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = this->f0x8_64 + 12;
    if (*(uint32_u *)v1 != 0) {
        return;
    }
    *(uint32_u *)v1 = 1;
    v2 = a2 == 0 ? 0x100000 : a2;
    if (*(uint8_t *)&g_1423ab980 != 0) {
        if (v2 < *(uint32_u *)&g_1423ab978 << 1) {
            *(uint32_u *)&g_1423ab978 = v2 >> 1;
        }
    }
    v3 = CreateThread(0, v2, sub_14180bf90, this, 0, 0) /* likely */;
    *(uint64_u *)this->f0x8_64 = v3;
    return;
}
