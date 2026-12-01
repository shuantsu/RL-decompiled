/* class_14201be08::vf3 @ 0x141740bd0
 * name: class_14201be08::vf3 (vtable); C name class_14201be08__vf3
 * 196 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740bf2 sub_1413743d0
 *   0x141740c18 sub_1413750f0
 *   0x141740c40 sub_141740080
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201be08 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14201be08 vtable_14201be08 [code]
 * interface:
 *   signature: i64@rax class_14201be08__vf3(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201be08::vf2 at 0x141740cea, through class_14201be08::vf3 (vf3__purecall)
 * virtual caller (likely): class_14201be08::vf1 at 0x141740d87, through class_14201be08::vf3 (vf3__purecall)
 */
struct class_14201be08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64 */

struct s_141740bd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740bd0_2) == 8, "");

struct s_141740bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740bd0_32) == 16, "");

// 0x141740bd0 class_14201be08__vf3 (196 bytes)
// likely: the result (heuristic)
uint64_t class_14201be08__vf3(struct class_14201be08 *this, uint32_t a2, struct s_141740bd0_2 *a3)
{
    uint64_t v1, v2, v6;
    struct s_141740bd0_32 *v3;
    int64_t v4;
    void *v5;

    this->f0x10_32 = a2;
    sub_1413743d0((void *)this + 24, a3);
    v1 = a3->f0x0_64 & 0xfffffffffffffffc;
    v2 = sub_1413750f0(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    this->f0x20_64 = (int32_t)this->f0x10_32 + v2;
    v3 = (struct s_141740bd0_32 *)this->f0x8_64;
    if (v3 != NULL) {
        v4 = sub_141740080((void *)this + 8, (void *)this + 16, v3->f0x8_64 & this->f0x20_64);
        if (v4 >= 0) {
            v5 = (void *)v3 + (((v4 << 2) + 3 + v4) << 3);
            v6 = v5 == NULL ? 0 : (uint64_t)v5 + 24;
            if (v6 == 0) {
                return 0;
            }
            return *(uint64_u *)v6;
        }
    }
    v5 = NULL;
    v6 = v5 == NULL ? 0 : (uint64_t)v5 + 24;
    if (v6 == 0) {
        return 0;
    }
    return *(uint64_u *)v6;
}
