/* class_142012828::vf8 @ 0x1413f8150
 * name: class_142012828::vf8 (vtable); C name class_142012828__vf8
 * 128 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8183 sub_141470fb0
 *   0x1413f819b class_1420125d0::vf24
 *   0x1413f81b6 sub_1413f8480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1a48 g_1423a1a48 arg
 * class: class_142012828 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x142012828 vtable_142012828 [code]
 * interface:
 *   signature: i8@rax class_142012828__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012828; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64, f0x38_64 */

struct s_1413f8480_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f75f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1413f75f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413f8150 class_142012828__vf8 (128 bytes)
// likely: the result (heuristic)
int8_t class_142012828__vf8(struct class_142012828 *this, struct s_1413f8480_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1413f75f0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1413f75f0_16 *)this->f0x38_64;
    if (v1 == NULL) {
        v1 = (struct s_1413f75f0_16 *)sub_141470fb0(this);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
        }
        v1 = (struct s_1413f75f0_16 *)class_1420125d0__vf24((struct class_1420125d0 *)(uint64_t)72, this->f0x20_64);
        if (v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
        }
    } else {
        this->f0x38_64 = 0;
    }
    v2 = sub_1413f8480(this->f0x10_32, v1, a2, a3, a4);
    return v2;
}
