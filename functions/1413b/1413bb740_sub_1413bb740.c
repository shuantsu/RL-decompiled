/* sub_1413bb740 @ 0x1413bb740
 * 267 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb767 sub_1413c1bb0
 *   0x1413bb772 sub_1413c1cf0
 *   0x1413bb7b4 sub_14135e0c0
 *   0x1413bb81e sub_14135e3e0
 *   0x1413bb827 sub_14135e760
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413bb740(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0xe8_32, f0xf8_64, f0x100_64, f0x108_64 */

struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_32, f0x418_64 */

struct s_1413bb740_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_1413bb740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb740_32) == 56, "");

struct s_1413bb740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb740_33) == 88, "");

// 0x1413bb740 sub_1413bb740 (267 bytes)
// likely: the result (heuristic)
int8_t sub_1413bb740(struct class_14200fc90 *this, struct class_142010360 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1413bb740_32 *v2;
    bool v3;
    struct s_1413bb740_33 *v4;
    void *v5;

    sub_1413c1bb0(a2);
    v1 = 1;
    v2 = (struct s_1413bb740_32 *)sub_1413c1cf0(a2);
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x0_32 = this->f0xe8_32;
        v4 = (struct s_1413bb740_33 *)a2->f0x418_64;
        if (v4 == NULL) {
            v4 = (void *)a2 + 80;
        }
        v2->f0x4_32 = v4->f0x54_32 - v4->f0x50_32 - a2->f0x2c0_32 + v4->f0x4c_32;
    }
    v5 = (void *)(this->f0xf8_64 + 16);
    sub_14135e0c0(v5);
    if (v3) {
        this->f0xe4_32 = 4;
        v1 = 0;
    } else {
        if (this->f0x100_64 != 0) {
            *(ptr_u *)(this->f0x108_64 + 48) = v2;
        } else {
            this->f0x100_64 = (uint64_t)v2;
        }
        this->f0xe8_32 = this->f0xe8_32 + 1;
        this->f0x108_64 = (uint64_t)v2;
        if (a3 == 0) {
            sub_14135e760(v5);
            return v1;
        }
        this->f0xe4_32 = 2;
    }
    if (a3 != 0 || v1 == 0) {
        sub_14135e3e0(this->f0xf8_64 + 56);
    }
    sub_14135e760(v5);
    return v1;
}
