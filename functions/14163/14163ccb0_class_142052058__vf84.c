/* class_142052058::vf84 @ 0x14163ccb0
 * name: class_142052058::vf84 (vtable); C name class_142052058__vf84
 * 203 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ccd1 sub_1413cbcf0
 *   0x14163cce6 sub_1413ce6e0
 *   0x14163ccf3 sub_141386a70
 *   0x14163cd07 sub_14135f720
 *   0x14163cd16 sub_1413caa60
 *   0x14163cd27 sub_1413c7750
 *   0x14163cd3a sub_141384840
 *   0x14163cd4f sub_1413ce6e0
 *   0x14163cd57 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052058 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i64@rax class_142052058__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xd0_64 */

struct s_14163ccb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ccb0_32) == 12, "");

struct s_14163ccb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ccb0_33) == 24, "");

struct s_141386a70_0; /* likely: accessed elsewhere (types.h) */

struct class_142011a08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

// 0x14163ccb0 class_142052058__vf84 (203 bytes)
// likely: the result (heuristic)
struct class_142011a08 *class_142052058__vf84(struct class_142052058 *this)
{
    struct s_14163ccb0_32 *v1;
    bool v2;
    struct class_142011a08 *v3, *v4;
    struct s_1413c6f80_0 *v5;

    if (this->f0xd0_64 != 0) {
        return (struct class_142011a08 *)this->f0xd0_64;
    }
    v1 = (struct s_14163ccb0_32 *)sub_1413cbcf0(this);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        sub_1413ce6e0(this, 0);
    }
    v3 = (struct class_142011a08 *)sub_141386a70(*(uint64_u *)(this->f0x20_64 + 16));
    v4 = (struct class_142011a08 *)this->f0xd0_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    this->f0xd0_64 = (uint64_t)v3;
    v5 = (struct s_1413c6f80_0 *)sub_1413caa60(this);
    sub_1413c7750(v5, 0, 1);
    sub_141384840(v5, *(uint64_u *)(this->f0xd0_64 + 32));
    if (!v2) {
        sub_1413ce6e0(this, v1);
        sub_14135f720(v1);
    }
    return (struct class_142011a08 *)this->f0xd0_64;
}
