/* class_141e2da18::vf2 @ 0x140d863b0
 * name: class_141e2da18::vf2 (vtable); C name class_141e2da18__vf2
 * 123 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d863da sub_140467610
 *   0x140d863ee sub_140c46840
 *   0x140d86420 sub_140d8cee0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f700 g_14250f700 read 8
 * class: class_141e2da18 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2da18 vtable_141e2da18 [code]
 * interface:
 *   signature: void class_141e2da18__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2da18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d863b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140d8cee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d863b0_32) == 80, "");

struct s_140d8cee0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d863b0 class_141e2da18__vf2 (123 bytes)
// likely: that there is no result (heuristic)
void class_141e2da18__vf2(struct class_141e2da18 *this, void *a2)
{
    struct s_140467610_0 *v1;
    struct s_140d863b0_32 *v2;
    struct s_140d8cee0_0 *v3;
    uint64_t v4;
    uint8_t local_58[16];
    uint8_t local_48[56];
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint32_u *)*(uint64_u *)a2 == 0;
    v1 = (struct s_140467610_0 *)sub_140467610(local_58, this->f0x8_64 + 352);
    sub_140c46840(this->f0x8_64, v1, &shadow_0) /* likely */;
    v2 = *(ptr_u *)&g_14250f700;
    if (v2 != NULL) {
        v3 = (struct s_140d8cee0_0 *)v2->f0x48_64;
        if (v3 != NULL && this->f0x18_32 == 0) {
            v4 = this->f0x10_64;
            local_10 = 0;
            sub_140d8cee0(v3, v4, local_48);
        }
    }
    return;
}
